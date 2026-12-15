// 功能：构造 Redirect 对象。
// 名称：Redirect
// 地址：0x2f16a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Redirect::Redirect(Aws::S3::Model::Redirect&&) */

Redirect * __thiscall Aws::S3::Model::Redirect::Redirect(Redirect *this,Redirect *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  this[0x3c] = param_1[0x3c];
  std::__cxx11::string::string((string *)(this + 0x40),(string *)(param_1 + 0x40));
  this[0x58] = param_1[0x58];
  std::__cxx11::string::string((string *)(this + 0x5c),(string *)(param_1 + 0x5c));
  this[0x74] = param_1[0x74];
  return this;
}
