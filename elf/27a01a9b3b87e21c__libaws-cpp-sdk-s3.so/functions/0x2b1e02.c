// 功能：构造 SessionCredentials 对象。
// 名称：SessionCredentials
// 地址：0x2b1e02
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SessionCredentials::SessionCredentials(Aws::S3::Model::SessionCredentials const&)
    */

SessionCredentials * __thiscall
Aws::S3::Model::SessionCredentials::SessionCredentials
          (SessionCredentials *this,SessionCredentials *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  this[0x50] = param_1[0x50];
  uVar1 = *(undefined4 *)(param_1 + 0x5c);
  uVar2 = *(undefined4 *)(param_1 + 0x60);
  uVar3 = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x5c) = uVar1;
  *(undefined4 *)(this + 0x60) = uVar2;
  *(undefined4 *)(this + 100) = uVar3;
  this[0x68] = param_1[0x68];
  return this;
}
