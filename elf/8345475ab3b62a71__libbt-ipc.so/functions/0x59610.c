// 功能：读取指定 BD_ADDR 连接的 piconet 时钟：记录角色/参数位并置位连接待处理位 0x20，由状态机发送读时钟命令。
// 名称：lib_gap_read_piconet_clock
// 地址：0x59610
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_read_piconet_clock(undefined4 param_1,byte param_2)

{
  int iVar1;

  iVar1 = hci_connection_for_bd_addr_and_type(param_1,0xff);
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x20) = *(byte *)(iVar1 + 0x20) & 0xfb | (param_2 & 1) << 2;
    if (-1 < (int)(*(uint *)(iVar1 + 0x1c) << 0x1a)) {
      *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x20;
      FUN_00058010();
      return;
    }
  }
  return;
}
