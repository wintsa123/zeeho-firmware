// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDataStoreCloseCfmSerFree
// 地址：0x29e0e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029e10a) */

void CsrDataStoreCloseCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
