// 功能：构造 QMap 对象。
// 名称：QMap
// 地址：0x175bf8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<QString, QString>::QMap(std::initializer_list<std::pair<QString, QString> >) */

int * QMap<QString,QString>::QMap(int *param_1,QString *param_2,int param_3)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  RefCount *pRVar4;
  uint uVar5;
  QString *pQVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  *param_1 = (int)&QMapDataBase::shared_null;
  for (pQVar6 = param_2; pQVar6 != param_2 + param_3 * 8; pQVar6 = pQVar6 + 8) {
    if (1 < *(uint *)*param_1) {
      pQVar1 = (QMapData *)QMapDataBase::createData();
      if (*(QMapNode<QString,QString> **)(*param_1 + 0xc) != (QMapNode<QString,QString> *)0x0) {
        puVar2 = (uint *)QMapNode<QString,QString>::copy
                                   (*(QMapNode<QString,QString> **)(*param_1 + 0xc),pQVar1);
        uVar5 = *puVar2;
        *(uint **)(pQVar1 + 0xc) = puVar2;
        *puVar2 = uVar5 & 3 | (uint)(pQVar1 + 8);
      }
      iVar3 = QtPrivate::RefCount::deref((RefCount *)*param_1);
      if (iVar3 == 0) {
        QMapData<QString,QString>::destroy((QMapData<QString,QString> *)*param_1);
      }
      *param_1 = (int)pQVar1;
      QMapDataBase::recalcMostLeftNode();
    }
    iVar9 = 0;
    iVar3 = *(int *)(*param_1 + 0xc);
    iVar8 = *param_1 + 8;
    while (iVar7 = iVar3, iVar7 != 0) {
      iVar3 = operator<((QString *)(iVar7 + 0xc),pQVar6);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar7 + 4);
        iVar9 = iVar7;
      }
      else {
        iVar3 = *(int *)(iVar7 + 8);
      }
      iVar8 = iVar7;
    }
    if ((iVar9 == 0) || (iVar3 = operator<(pQVar6,(QString *)(iVar9 + 0xc)), iVar3 != 0)) {
      iVar3 = QMapDataBase::createNode(*param_1,0x14,(QMapNodeBase *)0x4,SUB41(iVar8,0));
      pRVar4 = *(RefCount **)pQVar6;
      *(RefCount **)(iVar3 + 0xc) = pRVar4;
      QtPrivate::RefCount::ref(pRVar4);
      pRVar4 = *(RefCount **)(pQVar6 + 4);
      *(RefCount **)(iVar3 + 0x10) = pRVar4;
      QtPrivate::RefCount::ref(pRVar4);
    }
    else {
      QString::operator=((QString *)(iVar9 + 0x10),pQVar6 + 4);
    }
  }
  return param_1;
}
