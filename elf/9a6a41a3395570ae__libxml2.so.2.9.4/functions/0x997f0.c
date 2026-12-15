// 功能：实现 xmlSchemaFreeParserCtxt：清理、释放相关资源或注销对象；调用 xmlFreeDoc、xmlSchemaFreeValidCtxt、FUN_0008a560、xmlDictFree，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaFreeParserCtxt
// 地址：0x997f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaFreeParserCtxt(int param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x30) == 0) || (*(int *)(param_1 + 0x34) != 0)) {
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  else {
    xmlFreeDoc();
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  if (iVar1 != 0) {
    xmlSchemaFreeValidCtxt();
  }
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_0008a560();
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x80);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(piVar2);
  }
  xmlDictFree(*(undefined4 *)(param_1 + 0x50));
  (*xmlFree)(param_1);
  return;
}
