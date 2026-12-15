// 功能：S3ExpressIdentity：执行赋值操作。
// 名称：operator=
// 地址：0x2d6a82
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressIdentity::TEMPNAMEPLACEHOLDERVALUE(Aws::S3::S3ExpressIdentity const&) */

S3ExpressIdentity * __thiscall
Aws::S3::S3ExpressIdentity::operator=(S3ExpressIdentity *this,S3ExpressIdentity *param_1)

{
  undefined4 uVar1;

  std::__cxx11::string::operator=((string *)this,(string *)param_1);
  std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::operator=((string *)(this + 0x30),(string *)(param_1 + 0x30));
  uVar1 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x4c) = uVar1;
  this[0x50] = param_1[0x50];
  return this;
}
