// 功能：功能未能确认；函数体调用了 FUN_00032b90。
// 名称：mnt_get_mtab_path
// 地址：0x259a8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * mnt_get_mtab_path(void)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_00032b90("LIBMOUNT_MTAB");
  if (pcVar1 == (char *)0x0) {
    return "/etc/mtab";
  }
  return pcVar1;
}
