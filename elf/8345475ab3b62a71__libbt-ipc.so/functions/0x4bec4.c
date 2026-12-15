// 功能：通过 BLE 外设发送数据包：检查 GATT 可发送状态、按 MTU 分片从 FIFO 取数并调用 le_server_notify。
// 名称：le_peripheral_send_packet
// 地址：0x4bec4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_peripheral_send_packet(int param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  undefined1 auStack_218 [516];

  if ((int)thePeripheral._8_4_ < 3) {
    return;
  }
  if (param_1 != 0 && param_2 != 0) {
    iVar3 = get_fifo_instance();
    iVar3 = (**(code **)(iVar3 + 4))(0x12);
    if (iVar3 != 0) {
      iVar3 = get_fifo_instance();
      (**(code **)(iVar3 + 0x18))(0x12,param_1,param_2);
    }
  }
  iVar3 = get_fifo_instance();
  uVar1 = (**(code **)(iVar3 + 0x10))(0x12);
  if ((uVar1 != 0) && (iVar3 = lib_gatt_server_can_send_now(thePeripheral._20_2_), iVar3 != 0)) {
    iVar3 = get_fifo_instance();
    uVar6 = (uint)uVar1;
    pcVar7 = *(code **)(iVar3 + 0x20);
    uVar4 = le_peripheral_get_mtu();
    if (uVar4 < 0x200) {
      iVar3 = le_peripheral_get_mtu();
    }
    else {
      iVar3 = 0x200;
    }
    if (iVar3 <= (int)uVar6) {
      uVar4 = le_peripheral_get_mtu();
      if (uVar4 < 0x200) {
        uVar6 = le_peripheral_get_mtu();
      }
      else {
        uVar6 = 0x200;
      }
    }
    uVar2 = (*pcVar7)(0x12,auStack_218,uVar6);
    iVar3 = le_server_notify(0xd,auStack_218,uVar2);
    if (iVar3 == 0) {
      iVar3 = get_fifo_instance();
      (**(code **)(iVar3 + 0x1c))(0x12,0,uVar2);
      iVar3 = get_fifo_instance();
      uVar5 = (**(code **)(iVar3 + 0x10))(0x12);
      bw_debug(0,"gatt_tx:%d,remaining:%d",uVar2,uVar5);
      iVar3 = app_get_transport_mode();
      if (iVar3 == 1) {
        app_set_transport_mode(0);
      }
    }
  }
  iVar3 = get_fifo_instance();
  iVar3 = (**(code **)(iVar3 + 0x10))(0x12);
  if (iVar3 == 0) {
    return;
  }
  lib_gatt_server_send_request(thePeripheral._20_2_);
  return;
}
