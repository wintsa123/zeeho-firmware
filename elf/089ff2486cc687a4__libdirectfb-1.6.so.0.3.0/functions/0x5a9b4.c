// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_surface_pool_initialize2、direct_messages_derror、dfb_surface_pool_bridge_initialize、dfb_surface_pool_destroy，使用字符串 "Core/Surface: Could not register \'local\' su…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a9b4
// 地址：0x5a9b4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0005a9b4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  *(int *)(param_2 + 8) = param_3;
  *(undefined4 *)(param_2 + 4) = param_1;
  iVar1 = dfb_surface_pool_initialize2(param_1,&localSurfacePoolFuncs,param_2,param_3 + 4);
  if (iVar1 != 0) {
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    direct_messages_derror(iVar1,"Core/Surface: Could not register \'local\' surface pool!\n");
    return iVar1;
  }
  iVar1 = dfb_surface_pool_initialize2(param_1,preallocSurfacePoolFuncs,param_2,param_3 + 8);
  if (iVar1 == 0) {
    iVar1 = dfb_surface_pool_bridge_initialize
                      (param_1,preallocSurfacePoolBridgeFuncs,param_2,param_3 + 0xc);
    if (iVar1 == 0) {
      return 0;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar1,"Core/Surface: Could not register \'prealloc\' surface pool bridge!\n");
    }
    dfb_surface_pool_destroy(*(undefined4 *)(param_3 + 8));
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"Core/Surface: Could not register \'prealloc\' surface pool!\n");
  }
  dfb_surface_pool_destroy(*(undefined4 *)(param_3 + 4));
  return iVar1;
}
