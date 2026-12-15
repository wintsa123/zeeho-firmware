// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x1f560
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BnInterface<device::IDeviceManagerNotifier>::BnInterface() */

void android::BnInterface<device::IDeviceManagerNotifier>::BnInterface(void)

{
  IDeviceManagerNotifier *in_r0;
  int *in_r1;
  int iVar1;
  int iVar2;

  device::IDeviceManagerNotifier::IDeviceManagerNotifier(in_r0);
  android::BBinder::BBinder((BBinder *)(in_r0 + 4));
  iVar2 = *in_r1;
  iVar1 = in_r1[9];
  *(int *)in_r0 = iVar2;
  *(int *)(in_r0 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(in_r0 + 4) = in_r1[10];
  return;
}
