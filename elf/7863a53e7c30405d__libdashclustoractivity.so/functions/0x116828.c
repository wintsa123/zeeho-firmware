// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x116828
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<OperatorWidget> >::insert(QString const&,
   QSharedPointer<OperatorWidget> const&) */

int __thiscall
QMap<QString,QSharedPointer<OperatorWidget>>::insert
          (QMap<QString,QSharedPointer<OperatorWidget>> *this,QString *param_1,
          QSharedPointer *param_2)

{
  int iVar1;
  RefCount *this_00;
  int iVar2;
  int iVar3;
  int iVar4;

  detach(this);
  iVar2 = 0;
  iVar1 = *(int *)(*(int *)this + 0xc);
  iVar4 = *(int *)this + 8;
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = operator<((QString *)(iVar3 + 0xc),param_1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar3 + 4);
      iVar2 = iVar3;
    }
    else {
      iVar1 = *(int *)(iVar3 + 8);
    }
    iVar4 = iVar3;
  }
  if ((iVar2 == 0) || (iVar1 = operator<(param_1,(QString *)(iVar2 + 0xc)), iVar1 != 0)) {
    iVar2 = QMapDataBase::createNode(*(int *)this,0x18,(QMapNodeBase *)0x4,SUB41(iVar4,0));
    this_00 = *(RefCount **)param_1;
    *(RefCount **)(iVar2 + 0xc) = this_00;
    QtPrivate::RefCount::ref(this_00);
    QSharedPointer<OperatorWidget>::QSharedPointer
              ((QSharedPointer<OperatorWidget> *)(iVar2 + 0x10),param_2);
  }
  else {
    QSharedPointer<OperatorWidget>::operator=
              ((QSharedPointer<OperatorWidget> *)(iVar2 + 0x10),param_2);
  }
  return iVar2;
}
