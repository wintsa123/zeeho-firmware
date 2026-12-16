// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7834、operator_delete，操作全局量 DAT_41bfabf4，根据条件分支处理，返回处理结果。
// 名称：FUN_41b5e91e
// 地址：0x41b5e91e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b5e91e(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_41ad7834(*param_1);
  if ((iVar1 == 0) && ((void *)*param_1 != (void *)0x0)) {
    operator_delete((void *)*param_1);
  }
  if (DAT_41bfabf4 == -1) {
    DAT_41bfabf4 = -2;
  }
  return param_1;
}
