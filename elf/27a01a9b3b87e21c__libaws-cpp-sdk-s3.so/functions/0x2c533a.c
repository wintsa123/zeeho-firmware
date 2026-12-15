// 功能：构造 Owner 对象。
// 名称：Owner
// 地址：0x2c533a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Owner::Owner(Aws::S3::Model::Owner&&) */

Owner * __thiscall Aws::S3::Model::Owner::Owner(Owner *this,Owner *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  return this;
}
