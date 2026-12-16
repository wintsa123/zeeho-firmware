// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00093624
// 地址：0x93624
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00093624(int param_1,int *param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + *param_2 * 4) = param_3;
  *param_2 = *param_2 + 1;
  return;
}
