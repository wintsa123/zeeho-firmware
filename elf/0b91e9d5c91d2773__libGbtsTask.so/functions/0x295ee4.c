// 功能：实现 CsrHciDeRegisterScoHandle：初始化、分配或创建对象并建立所需关联；调用 CsrPmemFree，操作全局量 DAT_00485c18，根据条件分支处理，包含循环遍历。
// 名称：CsrHciDeRegisterScoHandle
// 地址：0x295ee4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciDeRegisterScoHandle(uint param_1)

{
  ushort *puVar1;
  ushort *puVar2;

  puVar1 = (ushort *)0x0;
  puVar2 = DAT_00485c18;
  while( true ) {
    if (puVar2 == (ushort *)0x0) {
      return;
    }
    if (*puVar2 == param_1) break;
    puVar1 = puVar2;
    puVar2 = *(ushort **)(puVar2 + 4);
  }
  if (puVar1 == (ushort *)0x0) {
    DAT_00485c18 = *(ushort **)(puVar2 + 4);
  }
  else {
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(puVar2 + 4);
  }
  CsrPmemFree(puVar2);
  return;
}
