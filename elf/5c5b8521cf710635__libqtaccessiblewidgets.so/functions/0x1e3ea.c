// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 *param_2 + 0x20 处的函数指针间接调用。
// 名称：FUN_0001e3ea
// 地址：0x1e3ea
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e3ea(undefined4 param_1,int *param_2)

{
  int *piVar1;

  piVar1 = (int *)(**(code **)(*param_2 + 0x20))(param_2);
  (**(code **)(*piVar1 + 0x40))(param_1,piVar1);
  return param_1;
}
