// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4e46e，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4e4a0
// 地址：0x41b4e4a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4e4a0(int *param_1,int param_2)

{
  FUN_41b4e46e();
  return *param_1 + param_2 * 0x18 + *(int *)(*param_1 + 0xc);
}
