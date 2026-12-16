// 功能：构造 DeviceManagerDeathNotifier 对象。
// 名称：DeviceManagerDeathNotifier
// 地址：0x12adc
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerDeathNotifier::DeviceManagerDeathNotifier() */

void __thiscall
device::DeviceManagerDeathNotifier::DeviceManagerDeathNotifier(DeviceManagerDeathNotifier *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return;
}
