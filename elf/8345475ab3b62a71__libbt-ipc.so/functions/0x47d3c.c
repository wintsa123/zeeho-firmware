// 功能：AVRCP 控制器断开接口：已连接时调用 avrcp_ct_perform_operation(0x800)。
// 名称：btAPI_AVRCP_CT_Disconnect
// 地址：0x47d3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_Disconnect(void)

{
  undefined4 uVar1;

  if (DAT_00126598 == 3) {
    uVar1 = avrcp_ct_perform_operation(0x800);
    return uVar1;
  }
  return 0x53;
}
