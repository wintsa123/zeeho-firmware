// 功能：实现 xmlXPathFreeCompExpr：清理、释放相关资源或注销对象；调用 xmlXPathFreeObject、xmlDictFree、xmlFreePatternList，操作全局量 LAB_0006a88c，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathFreeCompExpr
// 地址：0x6a844
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathFreeCompExpr(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[5];
  if (iVar1 == 0) {
    if (0 < *param_1) {
      iVar1 = 0;
      iVar2 = 0;
      do {
        iVar4 = param_1[2] + iVar1;
        iVar3 = *(int *)(iVar4 + 0x18);
        if (iVar3 != 0) {
          if (*(int *)(param_1[2] + iVar1) == 0xc) {
            xmlXPathFreeObject();
          }
          else {
            (*xmlFree)(iVar3);
          }
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x28;
        if (*(int *)(iVar4 + 0x1c) != 0) {
          (*xmlFree)();
        }
      } while (iVar2 < *param_1);
    }
  }
  else {
    iVar2 = *param_1;
    if (0 < iVar2) {
      iVar3 = 0;
      iVar1 = iVar3;
      do {
        while( true ) {
          iVar1 = iVar1 + 1;
          if ((*(int *)(param_1[2] + iVar3 + 0x18) == 0) || (*(int *)(param_1[2] + iVar3) != 0xc))
          break;
          xmlXPathFreeObject();
          iVar2 = *param_1;
          iVar3 = iVar3 + 0x28;
          if (iVar2 <= iVar1) goto LAB_0006a88c;
        }
        iVar3 = iVar3 + 0x28;
      } while (iVar1 < iVar2);
LAB_0006a88c:
      iVar1 = param_1[5];
    }
    xmlDictFree(iVar1);
  }
  if (param_1[2] != 0) {
    (*xmlFree)();
  }
  if (param_1[6] != 0) {
    xmlFreePatternList();
  }
  if (param_1[4] != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
