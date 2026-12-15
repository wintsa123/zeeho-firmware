// 功能：退出音量列表：置空私有列表弱指针并向 ActivityManager 通知列表关闭，必要时发送 setupmodule 用户事件。
// 名称：exitListSlot
// 地址：0x41e99f38
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::exitListSlot(bool) */

void __thiscall BaseControl::exitListSlot(BaseControl *this,bool param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  QString aQStack_44 [4];
  int *local_40 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  iVar3 = *(int *)(this + 8);
  iVar1 = QWeakPointer<QObject>::isNull((QWeakPointer<QObject> *)(iVar3 + 0xc));
  if (iVar1 == 0) {
    local_30 = iVar1;
    iStack_2c = iVar1;
    QWeakPointer<QObject>::internalSet
              ((QWeakPointer<QObject> *)(iVar3 + 0xc),(ExternalRefCountData *)0x0,(QObject *)0x0);
    QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)&local_30);
  }
  spappframework::ActivityManager::self();
  if (local_40[0] != (int *)0x0) {
    (**(code **)(*local_40[0] + 0x34))();
  }
  local_30 = 1;
  iStack_2c = 0x194;
  local_28 = "base/basecontrol.cpp";
  local_24 = "void BaseControl::exitListSlot(bool)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[basecontrol]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"exitListSlot");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x194);
  QDebug::operator<<(pQVar2,param_1);
  QDebug::~QDebug((QDebug *)&local_38);
  if (param_1) {
    QString::QString(aQStack_44,"setupmodule");
    QVariant::QVariant((QVariant *)&local_30,false);
    local_38 = 0;
    uStack_34 = 0;
    sendUserEvent(this,aQStack_44,0x18,(QWeakPointer<QObject> *)&local_30,1,(QDebug *)&local_38);
    QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)&local_38)
    ;
    QVariant::~QVariant((QVariant *)&local_30);
    QString::~QString(aQStack_44);
  }
  QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityManager> *)local_40);
  return;
}
