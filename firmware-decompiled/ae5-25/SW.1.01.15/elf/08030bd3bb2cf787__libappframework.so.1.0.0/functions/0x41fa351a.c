// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x41fa351a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<int, QMap<int, QSharedPointer<spappframework::ImplicitRule> > >::insert(int const&,
   QMap<int, QSharedPointer<spappframework::ImplicitRule> > const&) */

int * __thiscall
QMap<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::insert
          (QMap<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *this,int *param_1,
          QMap *param_2)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int local_1c [2];

  if (1 < **(uint **)this) {
    pQVar1 = (QMapData *)QMapDataBase::createData();
    if (*(QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)
         (*(int *)this + 0xc) !=
        (QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *)0x0) {
      puVar2 = (uint *)QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::copy
                                 (*(QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>
                                    **)(*(int *)this + 0xc),pQVar1);
      uVar6 = *puVar2;
      *(uint **)(pQVar1 + 0xc) = puVar2;
      *puVar2 = uVar6 & 3 | (uint)(pQVar1 + 8);
    }
    iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar3 == 0) {
      QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::destroy
                (*(QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)this);
    }
    *(QMapData **)this = pQVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  piVar4 = *(int **)this;
  piVar8 = (int *)0x0;
  piVar7 = piVar4 + 2;
  piVar9 = (int *)piVar4[3];
  while (piVar9 != (int *)0x0) {
    if (piVar9[3] < *param_1) {
      piVar5 = (int *)piVar9[2];
    }
    else {
      piVar5 = (int *)piVar9[1];
      piVar8 = piVar9;
    }
    piVar7 = piVar9;
    piVar9 = piVar5;
  }
  if ((piVar8 == (int *)0x0) || (*param_1 < piVar8[3])) {
    piVar8 = (int *)QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::createNode
                              (piVar4,(QMap *)param_1,(QMapNode *)param_2,SUB41(piVar7,0));
  }
  else if (piVar8[4] != *(int *)param_2) {
    QMap<int,QSharedPointer<spappframework::ImplicitRule>>::QMap
              ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)local_1c,param_2);
    iVar3 = piVar8[4];
    piVar8[4] = local_1c[0];
    local_1c[0] = iVar3;
    QMap<int,QSharedPointer<spappframework::ImplicitRule>>::~QMap
              ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)local_1c);
  }
  return piVar8;
}
