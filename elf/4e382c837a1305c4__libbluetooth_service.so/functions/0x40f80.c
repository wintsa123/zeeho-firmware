// 功能：构造 BpBlueToothCallback 对象。
// 名称：BpBlueToothCallback
// 地址：0x40f80
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BpBlueToothCallback(android::sp<android::IBinder> const&) */

BpBlueToothCallback * __thiscall
spbt::BpBlueToothCallback::BpBlueToothCallback(BpBlueToothCallback *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<spbt::IBlueToothCallback>::BpInterface
            ((BpInterface<spbt::IBlueToothCallback> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
