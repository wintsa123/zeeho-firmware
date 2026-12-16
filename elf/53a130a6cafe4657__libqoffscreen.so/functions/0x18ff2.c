// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x00018ff8，反编译提示：通过 *param_1 + 4 处的函数指针间接调用。
// 名称：FUN_00018ff2
// 地址：0x18ff2
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_00018ff2(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00018ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}
