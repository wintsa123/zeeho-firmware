// 功能：向 bw_gatt socket 发送 BLE 数据：检查 FIFO 槽0x18容量，超容丢弃并写入数据后启用写事件。
// 名称：FUN_0004c634
// 地址：0x4c634
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0004c634(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = get_fifo_instance();
  uVar2 = (**(code **)(iVar1 + 0x14))(0x18);
  if (uVar2 < param_2) {
    iVar1 = get_fifo_instance();
    uVar3 = (**(code **)(iVar1 + 0x14))(0x18);
    bw_debug(0,"BTERR:%s,overflow:%d,%d","le_write_socket",uVar3,param_2);
    iVar1 = get_fifo_instance();
    (**(code **)(iVar1 + 0xc))(0x18);
  }
  iVar1 = get_fifo_instance();
  (**(code **)(iVar1 + 0x18))(0x18,param_1,param_2);
  if ((int)DAT_001281b0 < 0) {
    bw_debug(0,"le_write_socket:no fd");
    return;
  }
  Blueware_EnableProc(&LAB_0004c6c0_1,4);
  return;
}
