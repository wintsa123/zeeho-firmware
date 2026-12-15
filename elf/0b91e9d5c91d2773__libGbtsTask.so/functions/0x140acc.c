// 功能：将 0 写入 DAT_0047f045。
// 名称：incomming_unmute
// 地址：0x140acc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00140af2) */

void incomming_unmute(void)

{
  DAT_0047f045 = 0;
  return;
}
