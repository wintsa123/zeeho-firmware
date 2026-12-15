// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462、FUN_415d891c、QXmlStreamNamespaceDeclaration::QXmlStreamNamespaceDeclaration，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415d8928
// 地址：0x415d8928
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415d8928(int *param_1,int *param_2)

{
  int iVar1;
  QXmlStreamNamespaceDeclaration *this;
  QXmlStreamNamespaceDeclaration *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_414d5462(*param_2);
  iVar3 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar3 + 0xb) < '\0') {
      iVar1 = FUN_415d891c(*(uint *)(iVar3 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_415d891c(*(undefined4 *)(iVar3 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar4 = *param_2;
      iVar3 = *(int *)(iVar4 + 0xc);
      iVar5 = *(int *)(iVar4 + 4);
      this = (QXmlStreamNamespaceDeclaration *)(iVar1 + *(int *)(iVar1 + 0xc));
      for (pQVar2 = (QXmlStreamNamespaceDeclaration *)(iVar4 + iVar3);
          pQVar2 != (QXmlStreamNamespaceDeclaration *)(iVar5 * 0x1c + iVar3 + iVar4);
          pQVar2 = pQVar2 + 0x1c) {
        QXmlStreamNamespaceDeclaration::QXmlStreamNamespaceDeclaration(this,pQVar2);
        this = this + 0x1c;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar3;
  }
  return param_1;
}
