// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 *param_2 + 0xc 处的函数指针间接调用。
// 名称：FUN_41adb4dc
// 地址：0x41adb4dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41adb4dc(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0xc))();
  return param_1;
}
