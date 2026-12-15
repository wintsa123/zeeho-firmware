// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a9454，返回处理结果，反编译提示：通过 *piVar1 + 0x54 处的函数指针间接调用。
// 名称：FUN_418a99ba
// 地址：0x418a99ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418a99ba(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_418a9454(param_2);
  (**(code **)(*piVar1 + 0x54))(param_1,piVar1);
  return param_1;
}
