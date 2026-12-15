// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_agp_leave、dfb_surface_pool_leave、munmap、dfb_vt_leave、close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013818
// 地址：0x13818
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int FUN_00013818(undefined4 param_1)

{
  int iVar1;

  dfb_agp_leave();
  dfb_surface_pool_leave(*(undefined4 *)(*dfb_fbdev + 0x248));
  munmap((void *)dfb_fbdev[2],*(size_t *)(*dfb_fbdev + 0x14));
  if ((*(char *)(dfb_config + 0xc4) == '\0') || (iVar1 = dfb_vt_leave(param_1), iVar1 == 0)) {
    close(dfb_fbdev[3]);
    direct_free(dfb_fbdev);
    iVar1 = 0;
    dfb_fbdev = (int *)0x0;
  }
  return iVar1;
}
