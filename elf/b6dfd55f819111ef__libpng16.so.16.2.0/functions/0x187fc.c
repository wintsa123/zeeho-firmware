// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x314、0x00018802，反编译提示：通过 param_1 + 0x314 处的函数指针间接调用。
// 名称：FUN_000187fc
// 地址：0x187fc
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000187fc(int param_1)

{
  if (*(code **)(param_1 + 0x314) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00018802. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x314))();
  return;
}
