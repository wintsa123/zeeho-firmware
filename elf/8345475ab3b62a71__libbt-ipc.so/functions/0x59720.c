// 功能：应用指定连接的 ACL 流控参数：若连接存在且 20 字节流规范发生变化则复制到连接记录，并在需要时置位待处理标志 0x200 驱动状态机。
// 名称：lib_hci_flow_control
// 地址：0x59720
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_hci_flow_control(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = hci_connection_for_bd_addr_and_type(param_1,0xff);
  if ((iVar1 != 0) && (iVar2 = memcmp((void *)(iVar1 + 0x48),param_2,0x14), iVar2 != 0)) {
    uVar5 = *param_2;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    *(undefined4 *)(iVar1 + 0x54) = param_2[3];
    *(undefined4 *)(iVar1 + 0x48) = uVar5;
    *(undefined4 *)(iVar1 + 0x4c) = uVar3;
    *(undefined4 *)(iVar1 + 0x50) = uVar4;
    *(undefined4 *)(iVar1 + 0x58) = param_2[4];
    if (-1 < (int)(*(uint *)(iVar1 + 0x1c) << 0x16)) {
      *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x200;
      FUN_00058010();
      return;
    }
  }
  return;
}
