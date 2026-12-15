// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0000dbe0、software_interrupt、FUN_00009138，根据条件分支处理，返回处理结果。
// 名称：FUN_0000d860
// 地址：0xd860
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000d860(void)

{
  int *piVar1;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 extraout_r3;

  FUN_0000dbe0();
  software_interrupt(0);
  if (extraout_r1 < 0xfffff001) {
    return extraout_r1;
  }
  piVar1 = (int *)FUN_00009138(-extraout_r1,extraout_r2,extraout_r3,in_r3);
  *piVar1 = -extraout_r1;
  return 0xffffffff;
}
