// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011190，操作全局量 DAT_41029938、DAT_41029954，根据条件分支处理，返回处理结果。
// 名称：FUN_41011198
// 地址：0x41011198
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41011198(void)

{
  uint extraout_r3;

  DAT_41029938 = FUN_41011190();
  if (0xfffff000 < DAT_41029938) {
    DAT_41029954 = -DAT_41029938;
    DAT_41029938 = 0xffffffff;
    return 0;
  }
  if (DAT_41029938 < extraout_r3) {
    DAT_41029954 = 0xc;
    return 0xffffffff;
  }
  return 0;
}
