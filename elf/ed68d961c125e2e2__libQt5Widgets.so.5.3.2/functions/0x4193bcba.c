// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理，包含循环遍历。
// 名称：FUN_4193bcba
// 地址：0x4193bcba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193bcba(undefined4 *param_1)

{
  undefined4 *puVar1;

  param_1 = (undefined4 *)*param_1;
  for (puVar1 = (undefined4 *)*param_1; param_1 != puVar1; puVar1 = (undefined4 *)*puVar1) {
    if ((void *)puVar1[2] != (void *)0x0) {
      operator_delete((void *)puVar1[2]);
    }
  }
  return;
}
