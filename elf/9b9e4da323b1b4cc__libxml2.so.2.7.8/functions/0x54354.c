// 功能：实现 htmlFreeParserCtxt：清理、释放相关资源或注销对象；调用 inputPop、xmlFreeInputStream、__xmlDefaultSAXHandler、xmlDictFree、xmlHashFree，根据条件分支处理，包含循环遍历。
// 名称：htmlFreeParserCtxt
// 地址：0x54354
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void htmlFreeParserCtxt(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  while (iVar1 = inputPop(param_1), iVar1 != 0) {
    xmlFreeInputStream();
  }
  if (param_1[0x3d] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x31] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x10] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x73] != 0) {
    (*xmlFree)();
  }
  if (param_1[0xc] != 0) {
    (*xmlFree)();
  }
  if (param_1[5] != 0) {
    (*xmlFree)();
  }
  if (param_1[6] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x38] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x39] != 0) {
    (*xmlFree)();
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar2 = __xmlDefaultSAXHandler(), iVar1 != iVar2)) {
    (*xmlFree)(*param_1);
  }
  if (param_1[0x2d] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x21] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x4b] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x4a] != 0) {
    xmlDictFree();
  }
  if (param_1[0x54] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x56] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x55] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x57] != 0) {
    xmlHashFree(param_1[0x57],xmlFree);
  }
  if (param_1[0x58] != 0) {
    xmlHashFree(param_1[0x58],0);
  }
  iVar1 = param_1[0x5d];
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x18);
    (*xmlFree)(iVar1);
    iVar1 = iVar2;
  }
  iVar1 = param_1[0x5f];
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x18);
    (*xmlFree)(iVar1);
    iVar1 = iVar2;
  }
  if (param_1[0x62] != 0) {
    (*xmlFree)();
  }
  if (param_1[100] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x66] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x67] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x68] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x47] != 0) {
    xmlCatalogFreeLocal();
  }
  (*xmlFree)(param_1);
  return;
}
