// 功能：析构 Owner 对象。
// 名称：~Owner
// 地址：0x2b27f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Owner::~Owner() */

Owner * __thiscall Aws::S3::Model::Owner::~Owner(Owner *this)

{
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
