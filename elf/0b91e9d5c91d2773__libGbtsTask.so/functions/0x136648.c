// 功能：添加 search_count。
// 名称：add_search_count
// 地址：0x136648
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00136678) */

void add_search_count(void)

{
  *(short *)(gapAppInstData + 0x118) = *(short *)(gapAppInstData + 0x118) + 1;
  return;
}
