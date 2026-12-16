// 功能：实现 dfb_surface_pool_bridge_join：处理相关业务逻辑；调用 direct_calloc、direct_messages_warn、direct_messages_derror、direct_free、FUN_0005c134，使用字符串 "dfb_surface_pool_bridge_join"，并访问全局量 DAT_000c0d98，根据条件分支处理。
// 名称：dfb_surface_pool_bridge_join
// 地址：0x5c3c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_bridge_join(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;

  uVar3 = DAT_000c0d98;
  if (*(uint *)(param_2 + 0x20) == DAT_000c0d98) {
    if (*(int *)(param_2 + 0x5c) != 0) {
      iVar1 = direct_calloc(1);
      *(int *)(&DAT_000c0d68 + uVar3 * 4) = iVar1;
      if (iVar1 == 0) {
        direct_messages_warn
                  ("dfb_surface_pool_bridge_join","surface_pool_bridge.c",199,"out of memory");
        return 0x192fa3b2;
      }
      uVar3 = *(uint *)(param_2 + 0x20);
    }
    if (DAT_000c0d98 < uVar3 + 1) {
      DAT_000c0d98 = uVar3 + 1;
    }
    *(int *)(&DAT_000c0d88 + uVar3 * 4) = param_3;
    pcVar4 = *(code **)(param_3 + 0x10);
    (&DAT_000c0d78)[uVar3] = param_2;
    if ((pcVar4 != (code *)0x0) &&
       (iVar1 = (*pcVar4)(param_1,param_2,*(undefined4 *)(param_2 + 100),
                          *(undefined4 *)(&DAT_000c0d68 + uVar3 * 4),param_4), iVar1 != 0)) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar1,"Core/SurfacePoolBridge: Joining \'%s\' failed!\n",param_2 + 0x28);
      }
      iVar2 = *(int *)(param_2 + 0x20);
      if (*(int *)(&DAT_000c0d68 + iVar2 * 4) != 0) {
        direct_free();
        iVar2 = *(int *)(param_2 + 0x20);
        *(undefined4 *)(&DAT_000c0d68 + iVar2 * 4) = 0;
      }
      (&DAT_000c0d78)[iVar2] = 0;
      *(undefined4 *)(&DAT_000c0d88 + iVar2 * 4) = 0;
      DAT_000c0d98 = DAT_000c0d98 - 1;
      return iVar1;
    }
    iVar1 = 0;
    FUN_0005c134(param_2 + 0x54);
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error
                ("Core/SurfacePoolBridge: Wrong order of joining bridges, got %d, should be %d!\n",
                 *(uint *)(param_2 + 0x20),DAT_000c0d98);
      return 0x192fa3ab;
    }
    iVar1 = 0x192fa3ab;
  }
  return iVar1;
}
