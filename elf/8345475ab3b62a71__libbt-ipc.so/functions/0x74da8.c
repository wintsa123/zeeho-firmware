// 功能：按句柄和偏移长写特征描述符：保存描述符句柄、偏移、长度和数据，置状态 0x2d 并驱动 Prepare Write 流程。
// 名称：gatt_client_write_long_characteristic_descriptor_using_descriptor_handle_with_offset
// 地址：0x74da8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
gatt_client_write_long_characteristic_descriptor_using_descriptor_handle_with_offset
          (undefined4 param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
          undefined4 param_6)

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
    DAT_00174d6e = param_5;
    DAT_00174d70 = param_6;
    DAT_00174d28 = 0x2d;
    DAT_00174d30 = param_1;
    DAT_00174d6a = param_3;
    DAT_00174d6c = param_4;
    FUN_00072108();
    return 0;
  }
  return 0x6c;
}
