// 功能：活动入口状态变更通知：状态为 0 时先清除运行名队列中的同名记录，再遍历所有活动，经活动属性取得回调接口并以活动名和新状态调用其虚函数。
// 名称：entryChanged
// 地址：0x41f9eb96
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::entryChanged(QString const&, spappframework::ACTIVITY_STATE)
    */

undefined4 __thiscall
spappframework::ActivityManagerImpl::entryChanged
          (ActivityManagerImpl *this,QString *param_1,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  RefCount *local_54;
  int *local_50 [2];
  int *local_48 [2];
  undefined4 *local_40;
  int local_3c;
  QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>> aQStack_38 [4];
  int local_34;
  Node *local_30;

  if (param_3 == 0) {
    activityRunNameQueClear(this,param_1);
  }
  QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>::QForeachContainer
            (aQStack_38,(QHash *)(this + 0xc));
  while (iVar2 = QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>::
                 condition(aQStack_38), iVar2 != 0) {
    QSharedPointer<spappframework::Activity>::QSharedPointer
              ((QSharedPointer<spappframework::Activity> *)local_50,
               (QSharedPointer *)(local_30 + 0xc));
    for (; local_34 != 0; local_34 = local_34 + -1) {
      (**(code **)(*local_50[0] + 0x18))
                ((QSharedPointer<spappframework::ActivityProperty> *)local_48);
      (**(code **)(*local_48[0] + 0x28))(&local_40);
      puVar1 = local_40;
      if (local_3c != 0) {
        FUN_41f9de40();
      }
      QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
                ((QSharedPointer<spappframework::ActivityProperty> *)local_48);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)(*local_50[0] + 0x18))
                  ((QSharedPointer<spappframework::ActivityProperty> *)local_48);
        (**(code **)(*local_48[0] + 0x28))(&local_40);
        puVar1 = local_40;
        local_54 = *(RefCount **)param_1;
        pcVar3 = *(code **)*local_40;
        QtPrivate::RefCount::ref(local_54);
        (*pcVar3)(puVar1,(QString *)&local_54,param_3);
        QString::~QString((QString *)&local_54);
        if (local_3c != 0) {
          FUN_41f9de40();
        }
        QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
                  ((QSharedPointer<spappframework::ActivityProperty> *)local_48);
      }
    }
    QSharedPointer<spappframework::Activity>::~QSharedPointer
              ((QSharedPointer<spappframework::Activity> *)local_50);
    local_30 = (Node *)QHashData::nextNode(local_30);
  }
  QHash<QString,QSharedPointer<spappframework::Activity>>::~QHash
            ((QHash<QString,QSharedPointer<spappframework::Activity>> *)aQStack_38);
  return 0;
}
