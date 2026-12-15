// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41924ae2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419296cc
// 地址：0x419296cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419296cc(int param_1)

{
  if ((*(char *)(param_1 + 0x292) == '\0') || (*(int *)(param_1 + 0x1e0) == 5)) {
    return;
  }
  FUN_41924ae2();
                    /* WARNING: Could not recover jumptable at 0x419296ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x100))();
  return;
}
