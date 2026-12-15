// 功能：将 0 写入 DAT_0047f044。
// 名称：unmute
// 地址：0x140a5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00140a82) */

void unmute(void)

{
  DAT_0047f044 = 0;
  return;
}
