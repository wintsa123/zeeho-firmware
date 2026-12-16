// 功能：AVRCP 暂停接口：取消0x36消息、设置忙标志并调用 avrcp_ct_perform_operation(2)，状态不匹配返回0x53。
// 名称：btAPI_AVRCP_CT_Pause
// 地址：0x47b50
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_Pause(void)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar2;

  MessageCancel(0x36);
  uVar2 = avrcp_ct_set_busy(1);
  if ((int)uVar2 == 0) {
    return 0x55;
  }
  if (DAT_00126598 == 3) {
    uVar1 = avrcp_ct_perform_operation(2,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,in_r3);
    return uVar1;
  }
  return 0x53;
}
