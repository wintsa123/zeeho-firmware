// 功能：开机自动重连：蓝牙 profile(8) 启用时优先用配对设备发起连接，否则尝试 profile 0x20，未发起时若仍有挂起连接则延迟 3 秒重试。
// 名称：app_poweron_reconnet_start
// 地址：0x40ac8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_poweron_reconnet_start(void)

{
  int iVar1;
  undefined1 auStack_18 [12];

  iVar1 = app_is_profile_enabled(8);
  if ((iVar1 != 0) && (iVar1 = app_get_paired_device(0,auStack_18,0,8), iVar1 != 0)) {
    app_start_connector(auStack_18,8,1000);
    return;
  }
  iVar1 = app_is_profile_enabled(0x20);
  if ((iVar1 == 0) || (iVar1 = app_get_paired_device(0,auStack_18,0,0x20), iVar1 == 0)) {
    iVar1 = mem_is_zero(0xfc658,6);
    if ((iVar1 == 0) && ((theAPP._24_4_ != -1 || (theAPP._28_2_ != -1)))) {
      MessageSendLater(0x18,0,3000);
    }
  }
  else {
    app_start_connector(auStack_18,0x20,1000);
  }
  return;
}
