// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x41fa3326
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<int, QSharedPointer<spappframework::ImplicitRule> >::insert(int const&,
   QSharedPointer<spappframework::ImplicitRule> const&) */

int __thiscall
QMap<int,QSharedPointer<spappframework::ImplicitRule>>::insert
          (QMap<int,QSharedPointer<spappframework::ImplicitRule>> *this,int *param_1,
          QSharedPointer *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_20;
  undefined4 local_1c;

  detach(this);
  iVar1 = *(int *)this;
  iVar6 = 0;
  iVar3 = iVar1 + 8;
  iVar7 = *(int *)(iVar1 + 0xc);
  while (iVar7 != 0) {
    if (*(int *)(iVar7 + 0xc) < *param_1) {
      iVar2 = *(int *)(iVar7 + 8);
    }
    else {
      iVar2 = *(int *)(iVar7 + 4);
      iVar6 = iVar7;
    }
    iVar3 = iVar7;
    iVar7 = iVar2;
  }
  if ((iVar6 == 0) || (*param_1 < *(int *)(iVar6 + 0xc))) {
    iVar6 = QMapDataBase::createNode(iVar1,0x18,(QMapNodeBase *)0x4,SUB41(iVar3,0));
    *(int *)(iVar6 + 0xc) = *param_1;
    QSharedPointer<spappframework::ImplicitRule>::QSharedPointer
              ((QSharedPointer<spappframework::ImplicitRule> *)(iVar6 + 0x10),param_2);
  }
  else {
    QSharedPointer<spappframework::ImplicitRule>::QSharedPointer
              ((QSharedPointer<spappframework::ImplicitRule> *)&local_20,param_2);
    uVar4 = *(undefined4 *)(iVar6 + 0x14);
    *(undefined4 *)(iVar6 + 0x14) = local_1c;
    uVar5 = *(undefined4 *)(iVar6 + 0x10);
    *(undefined4 *)(iVar6 + 0x10) = local_20;
    local_20 = uVar5;
    local_1c = uVar4;
    QSharedPointer<spappframework::ImplicitRule>::~QSharedPointer
              ((QSharedPointer<spappframework::ImplicitRule> *)&local_20);
  }
  return iVar6;
}
