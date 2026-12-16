// 功能：按字节填充内存（memset）。
// 名称：map_parse_reset
// 地址：0xfeff0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ff018) */

void map_parse_reset(void *param_1)

{
  memset(param_1,0,0x9d8);
  return;
}
