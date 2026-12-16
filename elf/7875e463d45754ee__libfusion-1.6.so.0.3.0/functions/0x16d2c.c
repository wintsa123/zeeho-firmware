// 功能：实现 fusion_shm_pool_deallocate：处理相关业务逻辑；调用 direct_free，返回处理结果。
// 名称：fusion_shm_pool_deallocate
// 地址：0x16d2c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_shm_pool_deallocate(undefined4 param_1,undefined4 param_2)

{
  direct_free(param_2);
  return 0;
}
