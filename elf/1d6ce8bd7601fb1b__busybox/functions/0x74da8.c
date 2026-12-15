// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096536、FUN_00098bba、FUN_000977ac，使用字符串 "remove \'%s\'"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00074da8
// 地址：0x74da8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00074da8(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_48 [64];

  FUN_00096536(param_1,auStack_48);
  iVar1 = FUN_00098bba(0x81,auStack_48,0x880);
  if ((iVar1 != 0) && (-1 < DAT_000d9a98 << 0x1f)) {
    FUN_000977ac("remove \'%s\'",auStack_48);
  }
  return iVar1;
}
