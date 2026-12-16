// 功能：写特征客户端配置描述符(CCC)：校验特征属性是否支持通知/指示，保存描述符起止句柄并写入 16 位配置值，置状态 0x23 驱动写请求。
// 名称：gatt_client_write_client_characteristic_configuration
// 地址：0x74b40
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
gatt_client_write_client_characteristic_configuration
          (undefined4 param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = DAT_00174d28;
  iVar2 = param_4;
  iVar4 = param_4;
  if (DAT_00174d38 != param_2) {
    if ((DAT_00174d28 != 0) || (iVar2 = hci_connection_for_handle(param_2), iVar2 == 0)) {
      return 0x57;
    }
    iVar2 = 0x17;
    DAT_00174d48 = iVar1;
    DAT_00174d44 = 0;
    DAT_00174d38 = (ushort)param_2;
    DAT_00174d42 = 0x17;
  }
  DAT_00174d28 = iVar1;
  libMessageSendLater(0x71d81,0,30000,iVar2,iVar4);
  if (DAT_00174d28 != 0) {
    return 0x6c;
  }
  if ((param_4 << 0x1f < 0) && (-1 < (int)((uint)*(ushort *)(param_3 + 6) << 0x1b))) {
    uVar3 = 0x6f;
  }
  else if ((param_4 << 0x1e < 0) && (-1 < (int)((uint)*(ushort *)(param_3 + 6) << 0x1a))) {
    uVar3 = 0x70;
  }
  else {
    _DAT_00174d5e = *(undefined2 *)(param_3 + 2);
    DAT_00174d60 = *(undefined2 *)(param_3 + 4);
    DAT_00174d30 = param_1;
    little_endian_store_16(&DAT_00174d7e,0,param_4);
    DAT_00174d28 = 0x23;
    FUN_00072108();
    uVar3 = 0;
  }
  return uVar3;
}
