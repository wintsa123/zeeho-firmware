// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cd85a、FUN_4194afda、FUN_4194afe4、FUN_4194b698、QMapDataBase::createNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194a0c0
// 地址：0x4194a0c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4194a0c0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QVariant *pQVar10;
  int iVar11;

  *param_1 = (int)&QMapDataBase::shared_null;
  iVar1 = FUN_418cd85a(param_3);
  if (iVar1 != 0) {
    iVar8 = *param_3;
    iVar1 = FUN_4194afda(param_2 + 8);
    if (iVar8 < iVar1) {
      piVar2 = (int *)FUN_4194afe4(param_2 + 8,iVar8);
      iVar8 = *piVar2;
      for (iVar1 = 0; iVar9 = *(int *)(*(int *)(iVar8 + 0x10) + 4), iVar1 < *(int *)(iVar9 + 4);
          iVar1 = iVar1 + 1) {
        iVar7 = iVar1 * 0x18 + *(int *)(iVar9 + 0xc);
        pQVar10 = (QVariant *)((int *)(iVar9 + iVar7) + 2);
        if (1 < *(uint *)*param_1) {
          FUN_4194b698(param_1);
        }
        iVar3 = *param_1;
        iVar11 = 0;
        iVar4 = *(int *)(iVar3 + 0xc);
        iVar6 = iVar3 + 8;
        while (iVar5 = iVar4, iVar5 != 0) {
          if (*(int *)(iVar5 + 0xc) < *(int *)(iVar9 + iVar7)) {
            iVar4 = *(int *)(iVar5 + 8);
          }
          else {
            iVar4 = *(int *)(iVar5 + 4);
            iVar11 = iVar5;
          }
          iVar6 = iVar5;
        }
        if ((iVar11 == 0) || (*(int *)(iVar9 + iVar7) < *(int *)(iVar11 + 0xc))) {
          iVar4 = QMapDataBase::createNode(iVar3,0x20,(QMapNodeBase *)0x8,SUB41(iVar6,0));
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar9 + iVar7);
          QVariant::QVariant((QVariant *)(iVar4 + 0x10),pQVar10);
        }
        else {
          QVariant::operator=((QVariant *)(iVar11 + 0x10),pQVar10);
        }
      }
    }
  }
  return param_1;
}
