// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b30fd2，读写参数对象字段，返回处理结果。
// 名称：FUN_41b31004
// 地址：0x41b31004
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b31004(int *param_1,int param_2)

{
  FUN_41b30fd2();
  return *param_1 + param_2 * 0x18 + *(int *)(*param_1 + 0xc);
}
