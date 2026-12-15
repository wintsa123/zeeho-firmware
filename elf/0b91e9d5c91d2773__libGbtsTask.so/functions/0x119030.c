// 功能：将 0 写入 param_1 偏移 0xd4 处的字段。
// 名称：filtersUninstall
// 地址：0x119030
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00119054) */

void filtersUninstall(int param_1)

{
  *(undefined1 *)(param_1 + 0xd4) = 0;
  return;
}
