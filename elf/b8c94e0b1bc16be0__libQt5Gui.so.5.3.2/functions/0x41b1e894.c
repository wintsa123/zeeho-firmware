// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b0f8b8，读写参数对象字段，返回处理结果。
// 名称：FUN_41b1e894
// 地址：0x41b1e894
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b1e894(undefined4 param_1,int param_2,int param_3)

{
  FUN_41b0f8b8(param_1,param_2 + 0x14,*(undefined4 *)(param_3 + 0x18),*(undefined2 *)(param_3 + 6));
  return param_1;
}
