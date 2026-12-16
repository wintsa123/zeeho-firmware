// 功能：初始化 LE GATT 服务端：注册 HCI 事件处理器和 ATT 服务端分发回调，保存服务表、MTU 与上层回调参数。
// 名称：lib_le_server_init
// 地址：0x71bcc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_le_server_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00174af4 = 0x70955;
  DAT_00174af8 = param_2;
  hci_add_event_handler(&DAT_00174af0);
  att_dispatch_register_server(&DAT_000719c1);
  DAT_00174b04 = param_1;
  DAT_00174afc = param_3;
  DAT_00174b00 = param_4;
  return;
}
