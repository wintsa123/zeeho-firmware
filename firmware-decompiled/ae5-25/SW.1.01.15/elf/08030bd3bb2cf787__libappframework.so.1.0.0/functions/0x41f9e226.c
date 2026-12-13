// 功能：QHash：插入元素。
// 名称：insert
// 地址：0x41f9e226
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QSharedPointer<spappframework::Activity> >::insert(QString const&,
   QSharedPointer<spappframework::Activity> const&) */

int * __thiscall
QHash<QString,QSharedPointer<spappframework::Activity>>::insert
          (QHash<QString,QSharedPointer<spappframework::Activity>> *this,QString *param_1,
          QSharedPointer *param_2)

{
  QString *pQVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  RefCount *this_00;
  QString *local_24;
  QSharedPointer *pQStack_20;

  local_24 = param_1;
  pQStack_20 = param_2;
  detach(this);
  piVar2 = (int *)findNode(this,param_1,(uint *)&local_24);
  iVar3 = *piVar2;
  if (iVar3 == *(int *)this) {
    if (*(int *)(iVar3 + 0x18) <= *(int *)(iVar3 + 0xc)) {
      QHashData::rehash(iVar3);
      piVar2 = (int *)findNode(this,param_1,(uint *)&local_24);
    }
    pQVar1 = local_24;
    piVar4 = (int *)QHashData::allocateNode(*(int *)this);
    *piVar4 = *piVar2;
    piVar4[1] = (int)pQVar1;
    this_00 = *(RefCount **)param_1;
    piVar4[2] = (int)this_00;
    QtPrivate::RefCount::ref(this_00);
    QSharedPointer<spappframework::Activity>::QSharedPointer
              ((QSharedPointer<spappframework::Activity> *)(piVar4 + 3),param_2);
    iVar3 = *(int *)this;
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  else {
    QSharedPointer<spappframework::Activity>::operator=
              ((QSharedPointer<spappframework::Activity> *)(iVar3 + 0xc),param_2);
    piVar4 = (int *)*piVar2;
  }
  return piVar4;
}
