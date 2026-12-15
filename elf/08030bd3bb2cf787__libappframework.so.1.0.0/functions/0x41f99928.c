// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x41f99928
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<QPluginLoader> >::insert(QString const&,
   QSharedPointer<QPluginLoader> const&) */

int QMap<QString,QSharedPointer<QPluginLoader>>::insert(QString *param_1,QSharedPointer *param_2)

{
  int iVar1;
  RefCount *this;
  QSharedPointer *in_r2;
  undefined4 in_r3;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QSharedPointer *local_28;
  undefined4 local_24;

  local_28 = in_r2;
  local_24 = in_r3;
  detach((QMap<QString,QSharedPointer<QPluginLoader>> *)param_1);
  iVar4 = 0;
  iVar1 = *(int *)(*(int *)param_1 + 0xc);
  iVar6 = *(int *)param_1 + 8;
  while (iVar5 = iVar1, iVar5 != 0) {
    iVar1 = operator<((QString *)(iVar5 + 0xc),(QString *)param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar5 + 4);
      iVar4 = iVar5;
    }
    else {
      iVar1 = *(int *)(iVar5 + 8);
    }
    iVar6 = iVar5;
  }
  if ((iVar4 == 0) || (iVar1 = operator<((QString *)param_2,(QString *)(iVar4 + 0xc)), iVar1 != 0))
  {
    iVar4 = QMapDataBase::createNode(*(int *)param_1,0x18,(QMapNodeBase *)0x4,SUB41(iVar6,0));
    this = *(RefCount **)param_2;
    *(RefCount **)(iVar4 + 0xc) = this;
    QtPrivate::RefCount::ref(this);
    QSharedPointer<QPluginLoader>::QSharedPointer
              ((QSharedPointer<QPluginLoader> *)(iVar4 + 0x10),in_r2);
  }
  else {
    QSharedPointer<QPluginLoader>::QSharedPointer((QSharedPointer<QPluginLoader> *)&local_28,in_r2);
    uVar2 = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(iVar4 + 0x14) = local_24;
    uVar3 = *(undefined4 *)(iVar4 + 0x10);
    *(QSharedPointer **)(iVar4 + 0x10) = local_28;
    local_28 = (QSharedPointer *)uVar3;
    local_24 = uVar2;
    QSharedPointer<QPluginLoader>::~QSharedPointer((QSharedPointer<QPluginLoader> *)&local_28);
  }
  return iVar4;
}
