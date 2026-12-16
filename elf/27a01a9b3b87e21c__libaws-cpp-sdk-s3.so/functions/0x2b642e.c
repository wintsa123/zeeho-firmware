// 功能：析构 FilterRule 对象。
// 名称：~FilterRule
// 地址：0x2b642e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::FilterRule::~FilterRule() */

FilterRule * __thiscall Aws::S3::Model::FilterRule::~FilterRule(FilterRule *this)

{
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
