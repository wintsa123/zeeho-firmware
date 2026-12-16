// 功能：构造 FilterRule 对象。
// 名称：FilterRule
// 地址：0x2f0834
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::FilterRule::FilterRule(Aws::S3::Model::FilterRule&&) */

FilterRule * __thiscall Aws::S3::Model::FilterRule::FilterRule(FilterRule *this,FilterRule *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = param_1[4];
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
  this[0x20] = param_1[0x20];
  return this;
}
