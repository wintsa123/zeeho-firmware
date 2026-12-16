// 功能：析构 Rule 对象。
// 名称：~Rule
// 地址：0x2b49fa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Rule::~Rule() */

Rule * __thiscall Aws::S3::Model::Rule::~Rule(Rule *this)

{
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x24));
  return this;
}
