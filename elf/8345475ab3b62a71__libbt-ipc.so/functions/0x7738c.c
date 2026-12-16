// 功能：建立 HID 设备连接：保存远端地址/参数，创建 PSM 0x11 的 L2CAP 控制通道并置连接状态为 1。
// 名称：lib_hid_device_connect
// 地址：0x7738c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lib_hid_device_connect(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((int)DAT_00179ba8 != 0) {
    return 0x53;
  }
  register0x00000028 = *param_1;
  DAT_00179bb0._2_2_ = *(undefined2 *)(param_1 + 1);
  DAT_00179bd0._0_1_ = 0;
  DAT_00179bb0._4_2_ = 0xffff;
  uVar1 = l2cap_max_mtu();
  iVar2 = l2cap_create_channel(0x77425,0x179bae,0x11,uVar1,0x179bb6);
  if (iVar2 == 0) {
    DAT_00179ba8._0_4_ = 1;
  }
  return iVar2;
}
