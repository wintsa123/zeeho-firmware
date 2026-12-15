// 功能：实现 hci_h5_send_cmd：设置、写入或发送数据；调用 bw_debug、skb_alloc_and_init、h5_enqueue、FUN_0001c3a0、opcode，使用字符串 "%s Receive wrong type type : %d"，并访问全局量 DAT_00048eac，根据条件分支处理。
// 名称：hci_h5_send_cmd
// 地址：0x1f254
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 hci_h5_send_cmd(int param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined4 local_14;

  if (param_1 != 1) {
    bw_debug(stdout,"%s Receive wrong type type : %d","hci_h5_send_cmd",param_1);
    return 0xffff;
  }
  iVar2 = skb_alloc_and_init();
  if (iVar2 == 0) {
    local_14 = 0xffff;
    bw_debug(stdout,"send cmd skb_alloc_and_init fail!");
  }
  else {
    h5_enqueue();
    sVar1 = *param_2;
    FUN_0001c3a0("HCI Command opcode(0x%04X)",sVar1);
    if (sVar1 == 0xc03) {
      FUN_0001c3a0("RX HCI RESET Command, stop hw init timer");
      h5_stop_hw_init_ready_timer();
    }
    iVar2 = eventfd_write(DAT_00048eac,1);
    local_14 = param_3;
    if (iVar2 == -1) {
      bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
    }
  }
  return local_14;
}
