// 功能：实现 CsrHciLookForScoHandle：解析输入并执行相应处理流程；调用 CsrPmemAlloc、memcpy，操作全局量 DAT_00485c18，根据条件分支处理，包含循环遍历。
// 名称：CsrHciLookForScoHandle
// 地址：0x295f20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrHciLookForScoHandle(ushort *param_1)

{
  void *__dest;
  ushort *puVar1;

  puVar1 = DAT_00485c18;
  while( true ) {
    if (puVar1 == (ushort *)0x0) {
      return 0;
    }
    if (*puVar1 == (*param_1 & 0xfff)) break;
    puVar1 = *(ushort **)(puVar1 + 4);
  }
  __dest = (void *)CsrPmemAlloc((byte)param_1[1] + 3);
  memcpy(__dest,param_1,(byte)param_1[1] + 3);
  (**(code **)(puVar1 + 2))(__dest);
  return 1;
}
