// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001bc52，读写参数对象字段，返回处理结果。
// 名称：FUN_0001bc60
// 地址：0x1bc60
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int FUN_0001bc60(int *param_1,int param_2)

{
  FUN_0001bc52();
  return *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4;
}
