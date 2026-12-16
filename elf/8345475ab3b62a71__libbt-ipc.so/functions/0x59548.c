// 功能：设置 LE 扫描参数：保存扫描类型/间隔/窗口到 HCI 栈上下文，若尚未有待处理请求则置位 0x10000 并运行状态机。
// 名称：lib_gap_le_scan_set_parameters
// 地址：0x59548
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_le_scan_set_parameters(undefined1 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = DAT_00159b68;
  uVar2 = *(uint *)(DAT_00159b68 + 0x34c);
  *(undefined2 *)(DAT_00159b68 + 0x356) = param_3;
  *(undefined1 *)(iVar1 + 0x353) = param_1;
  *(undefined2 *)(iVar1 + 0x354) = param_2;
  if ((int)(uVar2 << 0xf) < 0) {
    return;
  }
  *(uint *)(iVar1 + 0x34c) = uVar2 | 0x10000;
  FUN_00058010();
  return;
}
