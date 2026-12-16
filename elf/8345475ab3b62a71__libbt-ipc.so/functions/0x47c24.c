// 功能：AVRCP 上一曲接口：设置忙标志并在已连接时调用 avrcp_ct_perform_operation(0x10)。
// 名称：btAPI_AVRCP_CT_Backward
// 地址：0x47c24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_Backward(void)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar2;

  uVar2 = avrcp_ct_set_busy(1);
  if ((int)uVar2 == 0) {
    return 0x55;
  }
  if (DAT_00126598 == 3) {
    uVar1 = avrcp_ct_perform_operation(0x10,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,in_r3);
    return uVar1;
  }
  return 0x53;
}
