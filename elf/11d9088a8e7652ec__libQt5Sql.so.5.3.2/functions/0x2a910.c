// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a8e0，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a910
// 地址：0x2a910
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002a910(int *param_1,int param_2)

{
  FUN_0002a8e0();
  return *param_1 + param_2 * 0x1c + *(int *)(*param_1 + 0xc);
}
