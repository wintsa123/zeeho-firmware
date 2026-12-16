// 功能：将调用转交给 avrcp_ct_perform_operation。
// 名称：btAPI_AVRCP_CT_Get_Track_Info
// 地址：0x47a74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void btAPI_AVRCP_CT_Get_Track_Info(void)

{
  avrcp_ct_perform_operation(0x40);
  return;
}
