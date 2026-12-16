// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011fb0，操作全局量 DAT_4102990c、DAT_41029910，根据条件分支处理。
// 名称：FUN_4100fb00
// 地址：0x4100fb00
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100fb00(void)

{
  if (DAT_4102990c - 1U < 0xfffffffd || DAT_4102990c == -2) {
    FUN_41011fb0(DAT_4102990c,DAT_41029910);
    DAT_4102990c = 0;
    return;
  }
  return;
}
