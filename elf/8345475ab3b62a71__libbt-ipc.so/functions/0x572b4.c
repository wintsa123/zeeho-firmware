// 功能：发送由命令模板生成的 HCI 命令：确认命令通道可发送后预留包缓冲、填充命令并交给 hci_send_cmd_packet，失败时打印调试信息并释放缓冲。
// 名称：hci_send_cmd
// 地址：0x572b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int hci_send_cmd(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = hci_can_send_command_packet_now();
  iVar3 = 0;
  if (iVar1 != 0) {
    *(undefined2 *)(DAT_00159b68 + 0x78) = *param_1;
    hci_reserve_packet_buffer();
    iVar3 = DAT_00159b68 + 0x81;
    uVar2 = hci_cmd_create_from_template(iVar3,param_1);
    iVar3 = hci_send_cmd_packet(iVar3,uVar2);
    if (iVar3 != 0) {
      bw_debug(0,"%s,line:[%d],failed:[%d]","hci_send_cmd",0x1198,iVar3);
      hci_release_packet_buffer();
    }
  }
  return iVar3;
}
