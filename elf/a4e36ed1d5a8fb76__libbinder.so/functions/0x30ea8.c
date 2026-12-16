// 功能：构造 BpMemory 对象。
// 名称：BpMemory
// 地址：0x30ea8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemory::BpMemory(android::sp<android::IBinder> const&) */

BpMemory * __thiscall android::BpMemory::BpMemory(BpMemory *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  BpInterface<android::IMemory>::BpInterface((BpInterface<android::IMemory> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
