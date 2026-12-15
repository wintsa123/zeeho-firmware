// 功能：析构 Redirect 对象。
// 名称：~Redirect
// 地址：0x2b4214
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Redirect::~Redirect() */

Redirect * __thiscall Aws::S3::Model::Redirect::~Redirect(Redirect *this)

{
  std::__cxx11::string::~string((string *)(this + 0x5c));
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
