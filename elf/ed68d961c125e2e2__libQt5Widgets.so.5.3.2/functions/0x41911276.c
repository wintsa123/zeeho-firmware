// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x41911282，返回处理结果。
// 名称：FUN_41911276
// 地址：0x41911276
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41911276(int *param_1)

{
  undefined4 uVar1;

  if ((char)param_1[4] != '\0') {
    return 0;
  }
  if ((int *)*param_1 == (int *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x41911282. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)*param_1 + 0x20))();
  return uVar1;
}
