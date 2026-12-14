// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_0004f580
// 地址：0x4f580
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

int FUN_0004f580(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  return iVar1;
}
