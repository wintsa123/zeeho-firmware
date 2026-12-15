// 功能：将调用转交给 CsrCmnListSearch。
// 名称：CsrBtHoghFindConnByAddr
// 地址：0x2e7f1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e7f46) */

void CsrBtHoghFindConnByAddr(int param_1,undefined4 param_2)

{
  CsrCmnListSearch(param_1 + 4,&DAT_002e763d,param_2);
  return;
}
