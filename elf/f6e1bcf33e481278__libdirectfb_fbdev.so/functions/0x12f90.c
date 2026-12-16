// 功能：实现 dfb_agp_shutdown：清理、释放相关资源或注销对象；调用 FUN_000126a0、munmap、FUN_0001274c、FUN_000127bc、FUN_00012818，操作全局量 DAT_0002a32c，根据条件分支处理，读写参数对象字段。
// 名称：dfb_agp_shutdown
// 地址：0x12f90
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 dfb_agp_shutdown(void)

{
  int *piVar1;
  int iVar2;

  if (DAT_0002a32c == (int *)0x0) {
    return 0x192fa3b1;
  }
  iVar2 = *(int *)(*dfb_fbdev + 0x25c);
  FUN_000126a0();
  munmap((void *)DAT_0002a32c[1],*(int *)(iVar2 + 0x18) << 0x14);
  FUN_0001274c(*(undefined4 *)(iVar2 + 4));
  FUN_000127bc(*(undefined4 *)(iVar2 + 4));
  FUN_00012818();
  close(*DAT_0002a32c);
  fusion_shfree(*(undefined4 *)(*dfb_fbdev + 0x260),iVar2);
  direct_free(DAT_0002a32c);
  piVar1 = dfb_fbdev;
  DAT_0002a32c = (int *)0x0;
  *(undefined4 *)(*dfb_fbdev + 0x25c) = 0;
  piVar1[5] = 0;
  return 0;
}
