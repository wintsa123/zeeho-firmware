// 功能：将调用转交给 CsrStrDup，不传入参数。
// 名称：CsrUtf8StrDup
// 地址：0x2b4cb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b4cda) */

void CsrUtf8StrDup(void)

{
  CsrStrDup();
  return;
}
