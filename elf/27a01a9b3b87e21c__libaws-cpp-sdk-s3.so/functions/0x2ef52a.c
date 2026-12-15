// 功能：构造 Grantee 对象。
// 名称：Grantee
// 地址：0x2ef52a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Grantee::Grantee(Aws::S3::Model::Grantee&&) */

Grantee * __thiscall Aws::S3::Model::Grantee::Grantee(Grantee *this,Grantee *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  this[0x50] = param_1[0x50];
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  this[0x58] = param_1[0x58];
  std::__cxx11::string::string((string *)(this + 0x5c),(string *)(param_1 + 0x5c));
  this[0x74] = param_1[0x74];
  return this;
}
