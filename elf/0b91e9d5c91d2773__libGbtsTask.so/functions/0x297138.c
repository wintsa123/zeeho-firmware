// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrTmBluecorePanicInd_struct
// 地址：0x297138
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBluecorePanicInd_struct(void)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(2);
  *puVar1 = 0x8011;
  return;
}
