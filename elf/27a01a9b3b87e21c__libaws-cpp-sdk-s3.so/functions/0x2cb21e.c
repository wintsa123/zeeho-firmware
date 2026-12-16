// 功能：构造 GetObjectLockConfigurationResult 对象。
// 名称：GetObjectLockConfigurationResult
// 地址：0x2cb21e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectLockConfigurationResult::GetObjectLockConfigurationResult(Aws::S3::Model::GetObjectLockConfigurationResult&&)
    */

GetObjectLockConfigurationResult * __thiscall
Aws::S3::Model::GetObjectLockConfigurationResult::GetObjectLockConfigurationResult
          (GetObjectLockConfigurationResult *this,GetObjectLockConfigurationResult *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)(this + 0x1c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = uVar1;
  std::__cxx11::string::string((string *)(this + 0x28),(string *)(param_1 + 0x28));
  return this;
}
