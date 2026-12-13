// 功能：功能未能确认；函数体调用了 FUN_00032b90。
// 名称：mnt_get_fstab_path
// 地址：0x2598c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * mnt_get_fstab_path(void)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_00032b90("LIBMOUNT_FSTAB");
  if (pcVar1 == (char *)0x0) {
    return "/etc/fstab";
  }
  return pcVar1;
}
