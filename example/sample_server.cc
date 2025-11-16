#include <httplib.h>

int main() {
  httplib::Server svr;

  svr.Get("/", [](const httplib::Request &, httplib::Response &res) {
    res.set_content("<h1>欢迎来到我的网站!</h1>", "text/html");
  });

  svr.listen("localhost", 8080);
  return 0;
}