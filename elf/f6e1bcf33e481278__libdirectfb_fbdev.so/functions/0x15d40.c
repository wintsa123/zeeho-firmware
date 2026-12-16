// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion_shfree、fbdev_bg_release_lock、ioctl、__errno_location、direct_messages_perror，使用字符串 "DirectFB/FBDev: Could not restore variable sc…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015d40
// 地址：0x15d40
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int FUN_00015d40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = *dfb_fbdev;
  uVar5 = *(undefined4 *)(iVar4 + 0x260);
  iVar1 = *(int *)(iVar4 + 0x44);
  while (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x4c);
    fusion_shfree(uVar5,iVar1);
    iVar1 = iVar3;
  }
  fbdev_bg_release_lock(0x2a22c);
  iVar1 = ioctl(dfb_fbdev[3],0x4601,iVar4 + 0x138,dfb_fbdev,param_4);
  if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
    piVar2 = __errno_location();
    direct_messages_perror
              (*piVar2,"DirectFB/FBDev: Could not restore variable screen information!\n");
    iVar1 = *(int *)(iVar4 + 0x1e8);
  }
  else {
    iVar1 = *(int *)(iVar4 + 0x1e8);
  }
  if (iVar1 != 0) {
    ioctl(dfb_fbdev[3],0x4605,iVar4 + 0x1e4,dfb_fbdev,param_4);
  }
  if (*(int *)(iVar4 + 0x1d8) != 0) {
    fusion_shfree(*(undefined4 *)(iVar4 + 0x264));
  }
  if (*(int *)(iVar4 + 0x1dc) != 0) {
    fusion_shfree(*(undefined4 *)(iVar4 + 0x264));
  }
  if (*(int *)(iVar4 + 0x1e0) != 0) {
    fusion_shfree(*(undefined4 *)(iVar4 + 0x264));
  }
  fusion_call_destroy(iVar4 + 0x22c);
  dfb_agp_shutdown();
  dfb_surface_pool_destroy(*(undefined4 *)(*dfb_fbdev + 0x248));
  munmap((void *)dfb_fbdev[2],*(size_t *)(iVar4 + 0x14));
  if ((*(char *)(dfb_config + 0xc4) == '\0') || (iVar1 = dfb_vt_shutdown(param_1), iVar1 == 0)) {
    close(dfb_fbdev[3]);
    fusion_shfree(uVar5,iVar4);
    direct_free(dfb_fbdev);
    iVar1 = 0;
    dfb_fbdev = (int *)0x0;
  }
  return iVar1;
}
