// 功能：读取指定连接上 GATT 客户端当前 MTU：连接已跟踪时通过输出参数返回 MTU，否则尝试绑定连接并返回错误码 0x6c 或 0x57。
// 名称：gatt_client_get_mtu
// 地址：0x73f48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 gatt_client_get_mtu(uint param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = DAT_00174d28;
  if (DAT_00174d38 == param_1) {
    if (1 < DAT_00174d48 - 2U) goto LAB_00073f84;
    uVar3 = 0;
  }
  else {
    if ((DAT_00174d28 != 0) || (iVar2 = hci_connection_for_handle(), iVar2 == 0)) {
LAB_00073f84:
      *param_2 = 0x17;
      return 0x6c;
    }
    uVar3 = 0x6c;
    DAT_00174d48 = iVar1;
    DAT_00174d44 = 0;
    DAT_00174d38 = (ushort)param_1;
    DAT_00174d42 = 0x17;
  }
  DAT_00174d28 = iVar1;
  *param_2 = DAT_00174d42;
  return uVar3;
}
