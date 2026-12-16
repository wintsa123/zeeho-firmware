// 功能：实现 fusion_shm_pool_attach：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：fusion_shm_pool_attach
// 地址：0x16ccc
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_shm_pool_attach(undefined4 param_1,int param_2)

{
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  return 0;
}
