// 功能：收集活动显示信息：遍历活动哈希表，取每个活动的属性对象，筛选 activityType 为 1 的活动及其 activityType 为 0 的子项，将 ActivityDispInfo 共享指针追加到返回的 QVector。
// 名称：getDsplInfo
// 地址：0x41f9e4e8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::getDsplInfo() */

void spappframework::ActivityManagerImpl::getDsplInfo(void)

{
  bool bVar1;
  ActivityProperty *pAVar2;
  QSharedPointer *in_r0;
  int iVar3;
  int in_r1;
  ActivityProperty *local_68;
  int local_64;
  int *local_60 [2];
  int *local_58 [2];
  ActivityProperty *local_50;
  int iStack_4c;
  QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>> aQStack_48 [4];
  int local_44;
  Node *local_40;
  ActivityProperty *local_38;
  int local_34;
  Node *local_30;

  local_68 = (ActivityProperty *)0x0;
  local_64 = 0;
  *(undefined4 **)in_r0 = &QArrayData::shared_null;
  QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>::QForeachContainer
            (aQStack_48,(QHash *)(in_r1 + 0xc));
  while (iVar3 = QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>::
                 condition(aQStack_48), iVar3 != 0) {
    QSharedPointer<spappframework::Activity>::QSharedPointer
              ((QSharedPointer<spappframework::Activity> *)local_60,
               (QSharedPointer *)(local_40 + 0xc));
    for (; local_44 != 0; local_44 = local_44 + -1) {
      (**(code **)(*local_60[0] + 0x18))
                ((QSharedPointer<spappframework::ActivityProperty> *)&local_38);
      iVar3 = ActivityProperty::getActivityType(local_38);
      QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
                ((QSharedPointer<spappframework::ActivityProperty> *)&local_38);
      if (iVar3 == 1) {
        QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>::
        QForeachContainer((QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>
                           *)&local_38,(QHash *)(in_r1 + 0xc));
        while (iVar3 = QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>::
                       condition((QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>
                                  *)&local_38), iVar3 != 0) {
          QSharedPointer<spappframework::Activity>::QSharedPointer
                    ((QSharedPointer<spappframework::Activity> *)local_58,
                     (QSharedPointer *)(local_30 + 0xc));
          for (; local_34 != 0; local_34 = local_34 + -1) {
            (**(code **)(*local_58[0] + 0x18))
                      ((QSharedPointer<spappframework::ActivityProperty> *)&local_50);
            iVar3 = ActivityProperty::getActivityType(local_50);
            QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
                      ((QSharedPointer<spappframework::ActivityProperty> *)&local_50);
            if (iVar3 == 0) {
              (**(code **)(*local_58[0] + 0x18))
                        ((QSharedPointer<spappframework::ActivityProperty> *)&local_50);
              iVar3 = iStack_4c;
              pAVar2 = local_50;
              if (iStack_4c != 0) {
                FUN_41f9da68(&iStack_4c);
              }
              bVar1 = local_64 != 0;
              local_68 = pAVar2;
              local_64 = iVar3;
              if (bVar1) {
                FUN_41f9de40();
              }
              QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
                        ((QSharedPointer<spappframework::ActivityProperty> *)&local_50);
              QVector<QSharedPointer<spappframework::ActivityDispInfo>>::append(in_r0);
            }
          }
          QSharedPointer<spappframework::Activity>::~QSharedPointer
                    ((QSharedPointer<spappframework::Activity> *)local_58);
          local_30 = (Node *)QHashData::nextNode(local_30);
        }
        QHash<QString,QSharedPointer<spappframework::Activity>>::~QHash
                  ((QHash<QString,QSharedPointer<spappframework::Activity>> *)&local_38);
      }
    }
    QSharedPointer<spappframework::Activity>::~QSharedPointer
              ((QSharedPointer<spappframework::Activity> *)local_60);
    local_40 = (Node *)QHashData::nextNode(local_40);
  }
  QHash<QString,QSharedPointer<spappframework::Activity>>::~QHash
            ((QHash<QString,QSharedPointer<spappframework::Activity>> *)aQStack_48);
  QSharedPointer<spappframework::ActivityDispInfo>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityDispInfo> *)&local_68);
  return;
}
