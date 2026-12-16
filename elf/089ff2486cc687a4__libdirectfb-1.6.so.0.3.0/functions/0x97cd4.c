// 功能：实现 Genefx_Aop_prev_crab：处理相关业务逻辑；读写参数对象字段，使用常量 0x108。
// 名称：Genefx_Aop_prev_crab
// 地址：0x97cd4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Genefx_Aop_prev_crab(int param_1)

{
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xac);
  return;
}
