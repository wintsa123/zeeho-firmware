// 功能：释放内存（CsrPmemFree）。
// 名称：filterDeInit
// 地址：0x1bdd5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bdd7e) */

void filterDeInit(void)

{
  CsrPmemFree();
  return;
}
