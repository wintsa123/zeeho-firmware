// 功能：启用 AVRCP 事件通知：检查该事件尚未挂起/已启用后置位通知位并请求发送注册命令。
// 名称：lib_avctp_controller_enable_notification
// 地址：0x64f54
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avctp_controller_enable_notification(undefined4 param_1,uint param_2)

{
  if (((int)(uint)(DAT_0015adbe | DAT_0015adc2) >> (param_2 & 0xff)) << 0x1f < 0) {
    return 0;
  }
  if (((int)(uint)DAT_0015adc0 >> (param_2 & 0xff)) << 0x1f < 0) {
    return 0;
  }
  DAT_0015adc0 = (ushort)(1 << (param_2 & 0xff)) | DAT_0015adc0;
  avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
  return 0;
}
