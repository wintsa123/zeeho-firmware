// 功能：发送 ATT Write Without Response(0x52)：校验目标连接与 MTU/长度限制，在 L2CAP 可发送时直接构造句柄+值报文并经 CID 4 发送。
// 名称：gatt_client_write_value_of_characteristic_without_response
// 地址：0x7472c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
gatt_client_write_value_of_characteristic_without_response
          (uint param_1,undefined4 param_2,uint param_3,void *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  void *pvVar6;

  iVar3 = DAT_00174d28;
  uVar5 = (uint)DAT_00174d38;
  pvVar6 = param_4;
  if (param_1 == uVar5) {
    if (DAT_00174d42 - 3 < param_3) {
      return 0x6e;
    }
  }
  else {
    if ((DAT_00174d28 != 0) || (iVar2 = hci_connection_for_handle(), iVar2 == 0)) {
      return 0x57;
    }
    DAT_00174d48 = iVar3;
    DAT_00174d44 = 0;
    DAT_00174d38 = (ushort)param_1;
    DAT_00174d42 = 0x17;
    uVar5 = param_1;
    if (0x14 < param_3) {
      DAT_00174d44 = 0;
      DAT_00174d42 = 0x17;
      DAT_00174d28 = iVar3;
      return 0x6e;
    }
  }
  DAT_00174d28 = iVar3;
  iVar3 = lib_gatt_client_can_send_now(uVar5);
  uVar1 = DAT_00174d38;
  if (iVar3 == 0) {
    return 0x6b;
  }
  l2cap_reserve_packet_buffer();
  puVar4 = (undefined1 *)l2cap_get_outgoing_buffer();
  *puVar4 = 0x52;
  little_endian_store_16(puVar4,1,param_2,0x52,pvVar6);
  memcpy(puVar4 + 3,param_4,param_3);
  l2cap_send_prepared_connectionless(uVar1,4,param_3 + 3 & 0xffff);
  return 0;
}
