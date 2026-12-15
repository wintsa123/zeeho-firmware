// 功能：实现 xmlRelaxNGFree：清理、释放相关资源或注销对象；调用 FUN_00092036、xmlFreeDoc、FUN_00092140、FUN_0009986c、FUN_0009207c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlRelaxNGFree
// 地址：0x997fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRelaxNGFree(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00092036();
  }
  if (*(int *)(param_1 + 8) != 0) {
    xmlFreeDoc();
  }
  piVar2 = (int *)*(int *)(param_1 + 0x18);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    FUN_00092140(piVar2);
    piVar2 = (int *)iVar3;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0009986c();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar3 = 0;
    while( true ) {
      if (*(int *)(param_1 + 0x20) <= iVar3) break;
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      FUN_0009207c(*(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1));
    }
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
