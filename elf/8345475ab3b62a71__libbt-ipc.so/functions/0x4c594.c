// 功能：创建并登记 bw_gatt 本地 socket，重置 FIFO 槽0x18/0x19并加入主循环事件处理。
// 名称：FUN_0004c594
// 地址：0x4c594
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0004c594(void)

{
  int iVar1;
  int iVar2;

  iVar1 = bt_create_socket("bw_gatt",0);
  bw_debug(0,"le_connect_socket,name:%s,fd:%d","bw_gatt",iVar1);
  if (iVar1 < 0) {
    return;
  }
  bw_debug(0,"socket connect success");
  if (-1 < (int)DAT_001281b0) {
    bt_disc_socket();
    bw_debug(0,"close socket first ");
  }
  DAT_001281b0._0_4_ = iVar1;
  iVar2 = get_fifo_instance();
  (**(code **)(iVar2 + 0xc))(0x19);
  iVar2 = get_fifo_instance();
  (**(code **)(iVar2 + 0xc))(0x18);
  Blueware_AddProc(&LAB_0004c6c0_1,iVar1);
  Blueware_EnableProc(&LAB_0004c6c0_1,2);
  Blueware_EnableProc(&LAB_0004c6c0_1,4);
  return;
}
