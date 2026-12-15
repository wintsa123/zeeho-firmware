// 功能：构造 BpVolumeManagerNotifier 对象。
// 名称：BpVolumeManagerNotifier
// 地址：0x1e678
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BpVolumeManagerNotifier::BpVolumeManagerNotifier(android::sp<android::IBinder> const&) */

BpVolumeManagerNotifier * __thiscall
volume::BpVolumeManagerNotifier::BpVolumeManagerNotifier(BpVolumeManagerNotifier *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<volume::IVolumeManagerNotifier>::BpInterface
            ((BpInterface<volume::IVolumeManagerNotifier> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
