// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_surface_pool_join2、dfb_surface_pool_bridge_join，读写参数对象字段，返回处理结果。
// 名称：FUN_0005a960
// 地址：0x5a960
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a960(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  *(int *)(param_2 + 8) = param_3;
  *(undefined4 *)(param_2 + 4) = param_1;
  dfb_surface_pool_join2
            (param_1,*(undefined4 *)(param_3 + 4),&localSurfacePoolFuncs,param_2,param_4);
  dfb_surface_pool_join2(param_1,*(undefined4 *)(param_3 + 8),preallocSurfacePoolFuncs,param_2);
  dfb_surface_pool_bridge_join
            (param_1,*(undefined4 *)(param_3 + 0xc),preallocSurfacePoolBridgeFuncs,param_2);
  return 0;
}
