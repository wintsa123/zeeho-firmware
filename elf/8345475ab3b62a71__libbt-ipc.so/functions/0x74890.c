// 功能：检查指定 LE 连接上的 GATT 客户端是否就绪：已跟踪且无活动请求返回 true，否则在空闲时绑定连接并设置默认 MTU 0x17。
// 名称：lib_gatt_client_is_ready
// 地址：0x74890
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool lib_gatt_client_is_ready(uint param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00174d28;
  if (DAT_00174d38 == param_1) {
    return DAT_00174d28 == 0;
  }
  if ((DAT_00174d28 == 0) && (iVar2 = hci_connection_for_handle(), iVar2 != 0)) {
    DAT_00174d28 = iVar1;
    DAT_00174d48 = iVar1;
    DAT_00174d44 = 0;
    DAT_00174d38 = (short)param_1;
    DAT_00174d42 = 0x17;
    return true;
  }
  return false;
}
