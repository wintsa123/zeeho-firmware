// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtSdDiscoverGattDatabaseCfmSerFree
// 地址：0x2169bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002169de) */

void CsrBtSdDiscoverGattDatabaseCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
