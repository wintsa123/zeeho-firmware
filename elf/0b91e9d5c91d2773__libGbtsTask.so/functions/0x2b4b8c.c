// 功能：将调用转交给 CsrStrLCpy，不传入参数。
// 名称：CsrUtf8StrLCpy
// 地址：0x2b4b8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b4bae) */

void CsrUtf8StrLCpy(void)

{
  CsrStrLCpy();
  return;
}
