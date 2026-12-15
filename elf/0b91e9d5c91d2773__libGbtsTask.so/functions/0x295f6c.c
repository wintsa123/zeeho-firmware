// 功能：实现 CsrHciUnregisterHandle：清理、释放相关资源或注销对象；调用 CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrHciUnregisterHandle
// 地址：0x295f6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciUnregisterHandle(undefined4 *param_1,uint param_2,uint param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;

  puVar4 = (ushort *)*param_1;
  puVar1 = puVar4;
  puVar3 = puVar4;
  while( true ) {
    puVar2 = puVar1;
    if (puVar2 == (ushort *)0x0) {
      return;
    }
    if (*puVar2 == param_2) break;
    puVar1 = *(ushort **)(puVar2 + 4);
    puVar3 = puVar2;
  }
  if (puVar2[1] != param_3) {
    return;
  }
  if (puVar2 == puVar4) {
    *param_1 = *(undefined4 *)(puVar2 + 4);
  }
  else {
    *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar2 + 4);
  }
  CsrPmemFree(puVar2);
  return;
}
