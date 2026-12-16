// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtGattPfree
// 地址：0x20ddbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0020ddde) */

void CsrBtGattPfree(void)

{
  CsrPmemFree();
  return;
}
