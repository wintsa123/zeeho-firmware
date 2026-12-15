// 功能：读取多个特征值（原始句柄列表）：绑定连接并设置 30 秒超时，保存列表指针与长度，置状态 0x15 驱动 ATT Read Multiple 请求。
// 名称：gatt_client_read_multiple_characteristic_values
// 地址：0x746ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
gatt_client_read_multiple_characteristic_values
          (undefined4 param_1,uint param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = DAT_00174d28;
  uVar3 = param_4;
  uVar4 = param_4;
  if (DAT_00174d38 != param_2) {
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
  libMessageSendLater(0x71d81,0,30000,uVar3,uVar4);
  if (DAT_00174d28 == 0) {
    DAT_00174d28 = 0x15;
    DAT_00174d30 = param_1;
    DAT_00174d74 = param_3;
    DAT_00174d78 = param_4;
    FUN_00072108();
    return 0;
  }
  return 0x6c;
}
