// 功能：实现 xmlFreeTextReader：清理、释放相关资源或注销对象；调用 xmlRelaxNGFree、xmlRelaxNGFreeValidCtxt、xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt、xmlSchemaFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlFreeTextReader
// 地址：0x8fc48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeTextReader(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    xmlRelaxNGFree();
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    xmlRelaxNGFreeValidCtxt();
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    xmlSchemaSAXUnplug();
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    if (*(int *)(param_1 + 0x8c) == 0) {
      xmlSchemaFreeValidCtxt();
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    xmlSchemaFree();
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    xmlXIncludeFreeContext();
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0xa8); iVar2 = iVar2 + 1) {
      if (*(int *)(*(int *)(param_1 + 0xb0) + iVar2 * 4) != 0) {
        xmlFreePattern();
      }
    }
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    xmlFreeNode();
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 8);
    if (*(int *)(param_1 + 0x58) == *(int *)(iVar2 + 0x128)) {
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x50) == 0) {
        FUN_0008f3cc(param_1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = 0;
    }
    if ((*(int *)(*(int *)(param_1 + 0x14) + 0xa0) != 0) &&
       (0 < *(int *)(*(int *)(param_1 + 0x14) + 0x9c))) {
      (*xmlFree)();
      iVar2 = *(int *)(param_1 + 0x14);
      *(undefined4 *)(iVar2 + 0x9c) = 0;
      *(undefined4 *)(iVar2 + 0xa0) = 0;
    }
    if (*(int *)(param_1 + 0xc) << 0x1e < 0) {
      xmlFreeParserCtxt(*(undefined4 *)(param_1 + 0x14));
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (*xmlFree)();
  }
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0xc) << 0x1f < 0)) {
    xmlFreeParserInputBuffer();
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    xmlBufferFree();
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_1);
  return;
}
