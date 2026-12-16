// 功能：按 128 位服务 UUID 发起主服务发现：绑定连接、设置 30 秒超时，复制 16 字节 UUID 并置状态 3 驱动请求。
// 名称：gatt_client_discover_primary_services_by_uuid128
// 地址：0x740bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
gatt_client_discover_primary_services_by_uuid128
          (undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00174d28;
  if (DAT_00174d38 != param_2) {
    if ((DAT_00174d28 != 0) || (iVar2 = hci_connection_for_handle(param_2), iVar2 == 0)) {
      return 0x57;
    }
    DAT_00174d48 = iVar1;
    DAT_00174d44 = 0;
    DAT_00174d38 = (ushort)param_2;
    DAT_00174d42 = 0x17;
  }
  DAT_00174d28 = iVar1;
  libMessageSendLater(0x71d81,0,30000);
  if (DAT_00174d28 == 0) {
    DAT_00174d4c = 0;
    _DAT_00174d5e = 1;
    DAT_00174d60 = 0xffff;
    DAT_00174d52 = param_3[1];
    DAT_00174d4e = *param_3;
    DAT_00174d56 = param_3[2];
    DAT_00174d5a = param_3[3];
    DAT_00174d28 = 3;
    DAT_00174d30 = param_1;
    FUN_00072108();
    return 0;
  }
  return 0x6c;
}
