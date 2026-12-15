// 功能：发起主服务发现：校验/绑定目标连接，设置 30 秒超时定时器，保存回调与句柄范围并置状态 1 驱动 GATT 请求状态机。
// 名称：gatt_client_discover_primary_services
// 地址：0x73fc0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
gatt_client_discover_primary_services
          (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = DAT_00174d28;
  uVar3 = (uint)DAT_00174d38;
  if (uVar3 != param_2) {
    if ((DAT_00174d28 != 0) || (iVar2 = hci_connection_for_handle(param_2), iVar2 == 0)) {
      return 0x57;
    }
    uVar3 = 0x17;
    DAT_00174d48 = iVar1;
    DAT_00174d44 = 0;
    DAT_00174d38 = (ushort)param_2;
    DAT_00174d42 = 0x17;
  }
  DAT_00174d28 = iVar1;
  libMessageSendLater(0x71d81,0,30000,uVar3,param_4);
  if (DAT_00174d28 == 0) {
    DAT_00174d4c = 0;
    _DAT_00174d5e = 1;
    DAT_00174d28 = 1;
    DAT_00174d60 = 0xffff;
    DAT_00174d30 = param_1;
    FUN_00072108();
    return 0;
  }
  return 0x6c;
}
