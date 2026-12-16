// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 0x98 处的函数指针间接调用。
// 名称：FUN_41923be6
// 地址：0x41923be6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41923be6(int *param_1)

{
  uint uVar1;

  uVar1 = (**(code **)(*param_1 + 0x98))();
  return (uVar1 & 0x3f) >> 5;
}
