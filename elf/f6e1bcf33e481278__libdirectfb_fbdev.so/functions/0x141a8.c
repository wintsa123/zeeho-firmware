// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_vt_join、direct_calloc、direct_messages_warn、core_arena_get_shared_field、FUN_00014028，使用字符串 "system_join"，并访问全局量 DAT_0002a230，根据条件分支处理。
// 名称：FUN_000141a8
// 地址：0x141a8
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int FUN_000141a8(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int local_24 [2];

  if ((*(char *)(dfb_config + 0xc4) == '\0') || (iVar1 = dfb_vt_join(), iVar1 == 0)) {
    dfb_fbdev = (int *)direct_calloc(1,0x18);
    if (dfb_fbdev == (int *)0x0) {
      iVar1 = 0x192fa3b2;
      direct_messages_warn("system_join","fbdev.c",0x2a4,"out of memory");
    }
    else {
      core_arena_get_shared_field(param_1,"fbdev",local_24);
      piVar4 = dfb_fbdev;
      *dfb_fbdev = local_24[0];
      piVar4[1] = param_1;
      iVar1 = FUN_00014028();
      piVar4 = dfb_fbdev;
      if (iVar1 == 0) {
        pvVar2 = mmap((void *)0x0,*(size_t *)(*dfb_fbdev + 0x14),3,1,dfb_fbdev[3],0);
        piVar5 = dfb_fbdev;
        piVar4[2] = (int)pvVar2;
        if (piVar5[2] == -1) {
          if (-1 < *direct_config << 0x1c) {
            piVar4 = __errno_location();
            direct_messages_perror(*piVar4,"DirectFB/FBDev: Could not mmap the framebuffer!\n");
            piVar5 = dfb_fbdev;
          }
          close(piVar5[3]);
          direct_free(dfb_fbdev);
          dfb_fbdev = (int *)0x0;
          return 0x192fa3aa;
        }
        iVar1 = dfb_agp_join();
        if (iVar1 == 0) {
          dfb_surface_pool_join(param_1,*(undefined4 *)(*dfb_fbdev + 0x248),&fbdevSurfacePoolFuncs);
          uVar3 = dfb_screens_register(0,0,&DAT_0002a230);
          dfb_layers_register(uVar3,0,&PTR_LAB_000156bc_1_0002a274);
          *param_2 = (int)dfb_fbdev;
          return 0;
        }
        if (-1 < *direct_config << 0x1c) {
          direct_messages_error("DirectFB/FBDev: Could not join AGP!\n");
        }
        munmap((void *)dfb_fbdev[2],*(size_t *)(*dfb_fbdev + 0x14));
        close(dfb_fbdev[3]);
      }
      direct_free(dfb_fbdev);
      dfb_fbdev = (int *)0x0;
    }
  }
  return iVar1;
}
