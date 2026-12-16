// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x5a884
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECAccelerometerStatus>::clone() const */

undefined4 * __thiscall
ECVariant::Content<ECSDKFrameWork::ECAccelerometerStatus>::clone
          (Content<ECSDKFrameWork::ECAccelerometerStatus> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar1 = operator_new(0x10);
  uVar2 = *(undefined4 *)(this + 4);
  uVar3 = *(undefined4 *)(this + 8);
  uVar4 = *(undefined4 *)(this + 0xc);
  *puVar1 = &PTR__Content_000a20fc;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  return puVar1;
}
