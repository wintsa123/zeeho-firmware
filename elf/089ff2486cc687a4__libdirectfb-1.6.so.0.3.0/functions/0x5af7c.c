// 功能：实现 dfb_surface_pool_join2：处理相关业务逻辑；调用 direct_calloc、direct_messages_warn、direct_messages_derror、direct_free、FUN_0005abf8，使用字符串 "dfb_surface_pool_join2"，并访问全局量 DAT_000c0d18，根据条件分支处理。
// 名称：dfb_surface_pool_join2
// 地址：0x5af7c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_join2(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;

  uVar2 = DAT_000c0d18;
  if (*(uint *)(param_2 + 0x20) == DAT_000c0d18) {
    if (*(int *)(param_2 + 0xc4) != 0) {
      iVar1 = direct_calloc(1);
      *(int *)(&DAT_000c0cb8 + uVar2 * 4) = iVar1;
      if (iVar1 == 0) {
        direct_messages_warn("dfb_surface_pool_join2","surface_pool.c",0x118,"out of memory");
        return 0x192fa3b2;
      }
      uVar2 = *(uint *)(param_2 + 0x20);
    }
    if (DAT_000c0d18 < uVar2 + 1) {
      DAT_000c0d18 = uVar2 + 1;
    }
    *(int *)(&DAT_000c0cf8 + uVar2 * 4) = param_3;
    pcVar3 = *(code **)(param_3 + 0x10);
    (&DAT_000c0cd8)[uVar2] = param_2;
    if ((pcVar3 != (code *)0x0) &&
       (iVar1 = (*pcVar3)(param_1,param_2,*(undefined4 *)(param_2 + 0xcc),
                          *(undefined4 *)(&DAT_000c0cb8 + uVar2 * 4),param_4), iVar1 != 0)) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror(iVar1,"Core/SurfacePool: Joining \'%s\' failed!\n",param_2 + 0x90);
      }
      if (*(int *)(&DAT_000c0cb8 + *(int *)(param_2 + 0x20) * 4) != 0) {
        direct_free();
        *(undefined4 *)(&DAT_000c0cb8 + *(int *)(param_2 + 0x20) * 4) = 0;
      }
      DAT_000c0d18 = DAT_000c0d18 - 1;
      return iVar1;
    }
    iVar1 = 0;
    FUN_0005abf8(param_2 + 0x8c);
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error
                ("Core/SurfacePool: Wrong order of joining pools, got %d, should be %d!\n",
                 *(uint *)(param_2 + 0x20),DAT_000c0d18);
      return 0x192fa3ab;
    }
    iVar1 = 0x192fa3ab;
  }
  return iVar1;
}
