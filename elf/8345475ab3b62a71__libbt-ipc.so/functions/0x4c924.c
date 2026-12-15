// 功能：调用 memset 按字节填充内存。
// 名称：le_advertise_reset_cache
// 地址：0x4c924
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_advertise_reset_cache(void)

{
  bw_debug(0,"clr le scan cache");
  memset(&DAT_0012924c,0,0xc000);
  return;
}
