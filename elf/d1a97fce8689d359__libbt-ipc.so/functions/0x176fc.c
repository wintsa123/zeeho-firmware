// 功能：清除 discover_info_list。
// 名称：clear_discover_info_list
// 地址：0x176fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017736) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* clear_discover_info_list() */

void clear_discover_info_list(void)

{
  bt_discover_devices_num = 0;
  memset(discovered_devices,0,0x12c0);
  return;
}
