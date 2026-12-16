// 功能：实现 xmlRelaxNGFreeParserCtxt：清理、释放相关资源或注销对象；调用 FUN_00092140、xmlHashFree、FUN_0009986c、FUN_0009207c、xmlFreeDoc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlRelaxNGFreeParserCtxt
// 地址：0x99ab4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRelaxNGFreeParserCtxt(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_00092140();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x38),0);
  }
  piVar2 = (int *)*(int *)(param_1 + 0x3c);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    FUN_00092140(piVar2);
    piVar2 = (int *)iVar3;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0009986c();
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar3 = 0;
    while( true ) {
      if (*(int *)(param_1 + 0x4c) <= iVar3) break;
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      FUN_0009207c(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar1));
    }
    (*xmlFree)();
  }
  if ((*(int *)(param_1 + 0x48) != 0) && (*(int *)(param_1 + 0x90) != 0)) {
    xmlFreeDoc();
  }
  (*xmlFree)(param_1);
  return;
}
