// 功能：实现 xmlRelaxNGFreeParserCtxt：清理、释放相关资源或注销对象；调用 FUN_000abb90、xmlHashFree、FUN_000b3064、FUN_000abaa0、xmlFreeDoc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlRelaxNGFreeParserCtxt
// 地址：0xb4f84
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRelaxNGFreeParserCtxt(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_000abb90();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x38),0);
  }
  piVar2 = (int *)*(int *)(param_1 + 0x3c);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    FUN_000abb90(piVar2);
    piVar2 = (int *)iVar3;
  }
  piVar2 = (int *)*(int *)(param_1 + 0x40);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    FUN_000b3064(piVar2);
    piVar2 = (int *)iVar3;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    (*xmlFree)();
  }
  iVar3 = *(int *)(param_1 + 0x54);
  if (iVar3 != 0) {
    if (0 < *(int *)(param_1 + 0x4c)) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        FUN_000abaa0(*(undefined4 *)(iVar3 + iVar1));
        iVar3 = *(int *)(param_1 + 0x54);
      } while (iVar4 < *(int *)(param_1 + 0x4c));
    }
    (*xmlFree)();
  }
  if ((*(int *)(param_1 + 0x48) != 0) && (*(int *)(param_1 + 0x90) != 0)) {
    xmlFreeDoc();
  }
  (*xmlFree)(param_1);
  return;
}
