// 功能：实现 mnt_get_swaps_path：查询、读取或获取所需数据；调用 FUN_00032b90，使用字符串 "LIBMOUNT_SWAPS"，根据条件分支处理，返回处理结果。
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
