// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_surface_pool_bridge_destroy、dfb_surface_pool_destroy，读写参数对象字段，返回处理结果。
// 名称：FUN_0005a944
// 地址：0x5a944
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a944(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  dfb_surface_pool_bridge_destroy(*(undefined4 *)(iVar1 + 0xc));
  dfb_surface_pool_destroy(*(undefined4 *)(iVar1 + 8));
  dfb_surface_pool_destroy(*(undefined4 *)(iVar1 + 4));
  return 0;
}
