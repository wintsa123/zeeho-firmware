// 功能：设置 AVRCP 控制器忙标志并投递500ms超时消息0x38，已有忙标志时返回0。
// 名称：avrcp_ct_set_busy
// 地址：0x47a44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 avrcp_ct_set_busy(int param_1)

{
  if ((param_1 == 0) || (DAT_001265a6 == '\0')) {
    DAT_001265a6 = (char)param_1;
    MessageSendLater(0x38,0,500);
    return 1;
  }
  return 0;
}
