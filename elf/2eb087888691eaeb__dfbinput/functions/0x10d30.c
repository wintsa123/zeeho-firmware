// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、snprintf，使用字符串 "<0x%08x>"，并访问全局量 DAT_000122d0，根据条件分支处理。
// 名称：FUN_00010d30
// 地址：0x10d30
// 组件：dfbinput
// 反编译器：Ghidra 12.2

undefined * FUN_00010d30(void)

{
  uint param3;
  int iVar1;

  param3 = __gnu_mcount_nc();
  iVar1 = 0;
  do {
    if ((&DAT_000122d0)[iVar1 * 2] == param3) {
      return (undefined *)(&DAT_000122d4)[iVar1 * 2];
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1fe);
  snprintf(&DAT_0002408c,0x40,"<0x%08x>",param3);
  return &DAT_0002408c;
}
