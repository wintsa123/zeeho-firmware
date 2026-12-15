// 功能：BaseControl：显示 DeviceSelectDialog。
// 名称：showDeviceSelectDialog
// 地址：0x41e97b48
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::showDeviceSelectDialog(QString, int) */

void __thiscall BaseControl::showDeviceSelectDialog(BaseControl *this,int *param_2,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  ComDeviceSelect *pCVar4;
  QTimer *this_00;
  QWeakPointer<QObject> *this_01;
  undefined4 *local_3c;
  QDebug aQStack_38 [4];
  int *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (int *)0x1;
  local_30 = 0x155;
  local_2c = "base/basecontrol.cpp";
  local_28 = "void BaseControl::showDeviceSelectDialog(QString, int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showDeviceSelectDialog");
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug(aQStack_38);
  iVar2 = *param_2;
  QString::compare_helper
            (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),"androidauto",0xffffffff,1);
  switch(param_3) {
  case 0:
    spappframework::ActivityManager::self();
    (**(code **)(*local_34 + 8))(local_34,param_2,0);
    break;
  case 1:
    spappframework::ActivityManager::self();
    (**(code **)(*local_34 + 0xc))(local_34,param_2);
    break;
  case 2:
    this_01 = (QWeakPointer<QObject> *)(this + 0x1c);
    iVar2 = QWeakPointer<QObject>::isNull(this_01);
    if (iVar2 != 0) {
      QString::QString((QString *)&local_34,"Devicelist");
      local_3c = &QListData::shared_null;
      QList<QString>::append((QList<QString> *)&local_3c,(QString *)&local_34);
      QString::~QString((QString *)&local_34);
      QList<QString>::QList((QList *)aQStack_38);
      spappframework::UIManager::getSystemViewRect();
      uVar3 = spappframework::UIManager::getUIHerarchy(0);
      pCVar4 = operator_new(0x30);
      ComDeviceSelect::ComDeviceSelect
                (pCVar4,aQStack_38,2,local_34,local_30,local_2c,local_28,uVar3);
      QWeakPointer<QObject>::assign<QObject>((QObject *)this_01);
      QList<QString>::~QList((QList<QString> *)aQStack_38);
      uVar3 = QWeakPointer<QObject>::data(this_01);
      QObject::connect((QSharedPointer<spappframework::ActivityManager> *)&local_34,uVar3,
                       "2clickedDialogOutSig()",this,"1exitSelectSlot()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_34);
      QList<QString>::~QList((QList<QString> *)&local_3c);
    }
    if (*(int *)(this + 0x18) == 0) {
      this_00 = operator_new(0x18);
      QTimer::QTimer(this_00,(QObject *)this);
      *(QTimer **)(this + 0x18) = this_00;
      QObject::connect((QSharedPointer<spappframework::ActivityManager> *)&local_34,this_00,
                       "2timeout()",this,"1exitSelectSlot()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_34);
    }
    QWeakPointer<QObject>::data(this_01);
    QWidget::show();
    QTimer::start(*(int *)(this + 0x18));
    return;
  case 3:
    iVar2 = QWeakPointer<QObject>::isNull((QWeakPointer<QObject> *)(this + 0x1c));
    if (iVar2 == 0) {
      QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 0x1c));
      QObject::deleteLater();
      return;
    }
    return;
  case 4:
    local_30 = 0x174;
    local_34 = (int *)0x1;
    local_2c = "base/basecontrol.cpp";
    local_28 = "void BaseControl::showDeviceSelectDialog(QString, int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
    QDebug::operator<<(pQVar1,"do nothing!");
    goto LAB_41e97d94;
  default:
    local_30 = 0x177;
    local_34 = (int *)0x1;
    local_2c = "base/basecontrol.cpp";
    local_28 = "void BaseControl::showDeviceSelectDialog(QString, int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
    QDebug::operator<<(pQVar1,"unknown state!");
LAB_41e97d94:
    QDebug::~QDebug(aQStack_38);
    return;
  }
  QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityManager> *)&local_34);
  return;
}
