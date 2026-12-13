// 功能：功能未能确认；函数体调用了 FUN_00032b90。
// 名称：mnt_get_swaps_path
// 地址：0x25970
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * mnt_get_swaps_path(void)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_00032b90("LIBMOUNT_SWAPS");
  if (pcVar1 == (char *)0x0) {
    return "/proc/swaps";
  }
  return pcVar1;
}
