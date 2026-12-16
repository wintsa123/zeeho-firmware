// 功能：实现 fusion_shm_pool_destroy：清理、释放相关资源或注销对象；调用 direct_free，返回处理结果。
// 名称：fusion_shm_pool_destroy
// 地址：0x16cc0
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_shm_pool_destroy(undefined4 param_1,undefined4 param_2)

{
  direct_free(param_2);
  return 0;
}
