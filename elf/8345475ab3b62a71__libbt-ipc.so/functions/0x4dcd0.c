// 功能：从 FIFO 槽0xc取 SPP 发送数据，按 MTU 分片调用 lib_serial_port_send_data 并在必要时请求发送。
// 名称：spp_send_data_packet
// 地址：0x4dcd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void spp_send_data_packet(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  undefined1 auStack_2ac [668];

  if (DAT_00135258 != 3) {
    return;
  }
  iVar3 = get_fifo_instance();
  uVar1 = (**(code **)(iVar3 + 0x10))(0xc);
  if ((uVar1 != 0) && (iVar3 = lib_serial_port_can_send(DAT_00135264), iVar3 != 0)) {
    iVar3 = get_fifo_instance();
    uVar6 = (uint)uVar1;
    pcVar7 = *(code **)(iVar3 + 0x20);
    uVar4 = spp_get_mtu();
    if (uVar4 < 0x29a) {
      iVar3 = spp_get_mtu();
    }
    else {
      iVar3 = 0x29a;
    }
    if (iVar3 <= (int)uVar6) {
      uVar4 = spp_get_mtu();
      if (uVar4 < 0x29a) {
        uVar6 = spp_get_mtu();
      }
      else {
        uVar6 = 0x29a;
      }
    }
    uVar2 = (*pcVar7)(0xc,auStack_2ac,uVar6);
    iVar3 = lib_serial_port_send_data(DAT_00135264,auStack_2ac,uVar2);
    if (iVar3 == 0) {
      iVar3 = get_fifo_instance();
      (**(code **)(iVar3 + 0x1c))(0xc,0,uVar2);
      iVar3 = get_fifo_instance();
      uVar5 = (**(code **)(iVar3 + 0x10))(0xc);
      bw_debug(0,"spp_tx:%d,remaining:%d",uVar2,uVar5);
    }
  }
  iVar3 = get_fifo_instance();
  iVar3 = (**(code **)(iVar3 + 0x10))(0xc);
  if (iVar3 == 0) {
    return;
  }
  lib_serial_port_send_request(DAT_00135264);
  return;
}
