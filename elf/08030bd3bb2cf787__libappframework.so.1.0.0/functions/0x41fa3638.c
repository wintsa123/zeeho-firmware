// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x41fa3638
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, int>::insert(QString const&, int const&) */

int __thiscall QMap<QString,int>::insert(QMap<QString,int> *this,QString *param_1,int *param_2)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  RefCount *this_00;
  uint uVar5;
  int iVar6;
  int iVar7;

  if (1 < **(uint **)this) {
    pQVar1 = (QMapData *)QMapDataBase::createData();
    if (*(QMapNode<QString,int> **)(*(int *)this + 0xc) != (QMapNode<QString,int> *)0x0) {
      puVar2 = (uint *)QMapNode<QString,int>::copy
                                 (*(QMapNode<QString,int> **)(*(int *)this + 0xc),pQVar1);
      uVar5 = *puVar2;
      *(uint **)(pQVar1 + 0xc) = puVar2;
      *puVar2 = uVar5 & 3 | (uint)(pQVar1 + 8);
    }
    iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar3 == 0) {
      QMapData<QString,int>::destroy(*(QMapData<QString,int> **)this);
    }
    *(QMapData **)this = pQVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  iVar3 = 0;
  iVar4 = *(int *)(*(int *)this + 0xc);
  iVar7 = *(int *)this + 8;
  while (iVar6 = iVar4, iVar6 != 0) {
    iVar4 = operator<((QString *)(iVar6 + 0xc),param_1);
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar6 + 4);
      iVar3 = iVar6;
    }
    else {
      iVar4 = *(int *)(iVar6 + 8);
    }
    iVar7 = iVar6;
  }
  if ((iVar3 == 0) || (iVar4 = operator<(param_1,(QString *)(iVar3 + 0xc)), iVar4 != 0)) {
    iVar3 = QMapDataBase::createNode(*(int *)this,0x14,(QMapNodeBase *)0x4,SUB41(iVar7,0));
    this_00 = *(RefCount **)param_1;
    *(RefCount **)(iVar3 + 0xc) = this_00;
    QtPrivate::RefCount::ref(this_00);
  }
  *(int *)(iVar3 + 0x10) = *param_2;
  return iVar3;
}
