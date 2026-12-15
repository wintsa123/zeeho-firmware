// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4194c498、FUN_4194b698、QMapDataBase::createNode、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194dbc8
// 地址：0x4194dbc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4194dbc8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QVariant *pQVar9;
  int iVar10;

  *param_1 = (int)&QMapDataBase::shared_null;
  iVar1 = FUN_4194c498(param_2,param_3,param_3,&QMapDataBase::shared_null,param_1,param_2,param_3);
  if (iVar1 != 0) {
    for (iVar8 = 0; iVar7 = *(int *)(iVar1 + 8), iVar8 < *(int *)(iVar7 + 4); iVar8 = iVar8 + 1) {
      iVar6 = iVar8 * 0x18 + *(int *)(iVar7 + 0xc);
      pQVar9 = (QVariant *)((int *)(iVar7 + iVar6) + 2);
      if (1 < *(uint *)*param_1) {
        FUN_4194b698(param_1);
      }
      iVar2 = *param_1;
      iVar10 = 0;
      iVar3 = *(int *)(iVar2 + 0xc);
      iVar5 = iVar2 + 8;
      while (iVar4 = iVar3, iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) < *(int *)(iVar7 + iVar6)) {
          iVar3 = *(int *)(iVar4 + 8);
        }
        else {
          iVar3 = *(int *)(iVar4 + 4);
          iVar10 = iVar4;
        }
        iVar5 = iVar4;
      }
      if ((iVar10 == 0) || (*(int *)(iVar7 + iVar6) < *(int *)(iVar10 + 0xc))) {
        iVar3 = QMapDataBase::createNode(iVar2,0x20,(QMapNodeBase *)0x8,SUB41(iVar5,0));
        *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar7 + iVar6);
        QVariant::QVariant((QVariant *)(iVar3 + 0x10),pQVar9);
      }
      else {
        QVariant::operator=((QVariant *)(iVar10 + 0x10),pQVar9);
      }
    }
  }
  return param_1;
}
