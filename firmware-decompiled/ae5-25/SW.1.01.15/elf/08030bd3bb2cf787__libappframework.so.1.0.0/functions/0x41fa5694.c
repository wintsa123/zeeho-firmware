// 功能：NotifyManagerPrivate：通知 Process。
// 名称：notifyProcess
// 地址：0x41fa5694
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManagerPrivate::notifyProcess(spappframework::NotifyEventInfo*) */

void __thiscall
spappframework::NotifyManagerPrivate::notifyProcess
          (NotifyManagerPrivate *this,NotifyEventInfo *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  Notify *pNVar4;
  QSharedPointer aQStack_38 [8];
  Notify *local_30;
  QObject *local_2c;
  int local_28 [2];

  if (param_1 != (NotifyEventInfo *)0x0) {
    uVar1 = NotifyEventInfo::getNotifyType(param_1);
    checkNotifyType(aQStack_38,this,uVar1);
    uVar1 = NotifyEventInfo::getTimeout(param_1);
    uVar2 = NotifyEventInfo::getParam(param_1);
    iVar3 = getTimeoutTime(this,uVar1,uVar2);
    if (iVar3 != 0) {
      NotifyEventInfo::getUIObj();
      uVar1 = NotifyEventInfo::getNotifyType(param_1);
      updateNotifyLayer(this,(QWeakPointer<QObject> *)local_28,uVar1);
      QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)local_28);
      NotifyEventInfo::getUIObj();
      uVar1 = NotifyEventInfo::getDispPos(param_1);
      updateDispPos(this,(QWeakPointer<QObject> *)local_28,uVar1);
      QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)local_28);
      uVar1 = NotifyEventInfo::getNotifyType(param_1);
      NotifyEventInfo::getUIObj();
      pNVar4 = operator_new(0x2c);
      Notify::Notify(pNVar4,uVar1,(QWeakPointer<QObject> *)local_28);
      local_30 = pNVar4;
      local_2c = operator_new(0x10);
      *(Notify **)(local_2c + 0xc) = pNVar4;
      *(code **)(local_2c + 8) =
           QtSharedPointer::
           ExternalRefCountWithCustomDeleter<spappframework::Notify,QtSharedPointer::NormalDeleter>
           ::deleter;
      *(undefined4 *)local_2c = 1;
      *(undefined4 *)(local_2c + 4) = 1;
      QtSharedPointer::ExternalRefCountData::setQObjectShared(local_2c,SUB41(pNVar4,0));
      QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)local_28);
      QSharedPointer<spappframework::Notify>::QSharedPointer
                ((QSharedPointer<spappframework::Notify> *)local_28,(QSharedPointer *)&local_30);
      if (local_28[0] != 0) {
        QList<QSharedPointer<spappframework::Notify>>::append
                  (*(QList<QSharedPointer<spappframework::Notify>> **)this,
                   (QSharedPointer *)local_28);
      }
      QSharedPointer<spappframework::Notify>::~QSharedPointer
                ((QSharedPointer<spappframework::Notify> *)local_28);
      Notify::start(local_30,iVar3);
      QSharedPointer<spappframework::Notify>::~QSharedPointer
                ((QSharedPointer<spappframework::Notify> *)&local_30);
    }
    QSharedPointer<spappframework::Notify>::QSharedPointer
              ((QSharedPointer<spappframework::Notify> *)local_28,aQStack_38);
    if (local_28[0] != 0) {
      QList<QSharedPointer<spappframework::Notify>>::removeOne
                (*(QList<QSharedPointer<spappframework::Notify>> **)this,(QSharedPointer *)local_28)
      ;
      QSharedPointer<spappframework::Notify>::clear();
    }
    QSharedPointer<spappframework::Notify>::~QSharedPointer
              ((QSharedPointer<spappframework::Notify> *)local_28);
    QSharedPointer<spappframework::Notify>::~QSharedPointer
              ((QSharedPointer<spappframework::Notify> *)aQStack_38);
  }
  return;
}
