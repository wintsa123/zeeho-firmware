// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9a852、operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_41b9a954
// 地址：0x41b9a954
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b9a954(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    FUN_41b9a852((int)pvVar1 + 0x1c);
    operator_delete(pvVar1);
  }
  return param_1;
}
