// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000240cc，反编译提示：通过 *piVar1 + 0x98 处的函数指针间接调用。
// 名称：FUN_000240c0
// 地址：0x240c0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_000240c0(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000240cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x98))(piVar1,param_1);
  return;
}
