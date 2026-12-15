// 功能：BaseControl：发送 UserEvent。
// 名称：sendUserEvent
// 地址：0x41e9990c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::sendUserEvent(QString const&, int, QVariant, bool, QSharedPointer<EventPrivateData>)
    */

undefined4 __thiscall
BaseControl::sendUserEvent
          (undefined4 param_1_00,QString *param_1,int param_2,QVariant *param_4,char param_5,
          QSharedPointer_conflict *param_6)

{
  QDebug *pQVar1;
  int *piVar2;
  QEvent *pQVar3;
  QObject *pQVar4;
  int iVar5;
  undefined4 uVar6;
  int *local_80 [2];
  int *local_78 [2];
  int local_70 [2];
  QDebug aQStack_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  char *local_50;
  char *local_4c;
  char *local_48;

  local_58 = 1;
  uStack_54 = 0xe1;
  local_50 = "base/basecontrol.cpp";
  local_4c =
  "int BaseControl::sendUserEvent(const QString&, int, QVariant, bool, QSharedPointer<EventPrivateData>)"
  ;
  local_48 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_78,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"sendUserEvent");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  piVar2 = (int *)QDebug::operator<<(pQVar1,param_2);
  local_70[0] = *piVar2;
  *(int *)(local_70[0] + 0xc) = *(int *)(local_70[0] + 0xc) + 1;
  operator<<(aQStack_68,(QDebug *)local_70,param_4);
  QDebug::~QDebug(aQStack_68);
  QDebug::~QDebug((QDebug *)local_70);
  QDebug::~QDebug((QDebug *)local_78);
  spappframework::ModuleManager::self();
  (**(code **)(*local_80[0] + 0x30))((QDebug *)local_78,local_80[0],param_1);
  if ((local_78[0] != (int *)0x0) &&
     (iVar5 = (**(code **)(*local_78[0] + 0x40))(), uVar6 = UserType, iVar5 != 0)) {
    if (param_5 != '\0') {
      QVariant::QVariant((QVariant *)aQStack_68,param_4);
      QSharedPointer<EventPrivateData>::QSharedPointer
                ((QSharedPointer<EventPrivateData> *)local_70,param_6);
      SysEvent::SysEvent((SysEvent *)&local_58,uVar6,param_2,aQStack_68,0xffffffff,
                         (QDebug *)local_70);
      QSharedPointer<EventPrivateData>::~QSharedPointer
                ((QSharedPointer<EventPrivateData> *)local_70);
      QVariant::~QVariant((QVariant *)aQStack_68);
      pQVar3 = (QEvent *)(**(code **)(*local_78[0] + 0x40))();
      local_50 = (char *)((uint)local_50 & 0xfffdffff);
      if (QCoreApplication::self != (QObject *)0x0) {
        QCoreApplication::notifyInternal(QCoreApplication::self,pQVar3);
      }
      uVar6 = SysEvent::getRetVal();
      SysEvent::~SysEvent((SysEvent *)&local_58);
      goto LAB_41e99a1a;
    }
    local_58 = 1;
    uStack_54 = 0xec;
    local_50 = "base/basecontrol.cpp";
    local_4c =
    "int BaseControl::sendUserEvent(const QString&, int, QVariant, bool, QSharedPointer<EventPrivateData>)"
    ;
    local_48 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"sendUserEvent");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xec);
    QDebug::operator<<(pQVar1,"post event start");
    QDebug::~QDebug(aQStack_68);
    QVariant::QVariant((QVariant *)&local_58,param_4);
    QSharedPointer<EventPrivateData>::QSharedPointer
              ((QSharedPointer<EventPrivateData> *)aQStack_68,param_6);
    pQVar3 = operator_new(0x30);
    SysEvent::SysEvent((SysEvent *)pQVar3,UserType,param_2,(SysEvent *)&local_58,0xffffffff,
                       aQStack_68);
    QSharedPointer<EventPrivateData>::~QSharedPointer
              ((QSharedPointer<EventPrivateData> *)aQStack_68);
    QVariant::~QVariant((QVariant *)&local_58);
    pQVar4 = (QObject *)(**(code **)(*local_78[0] + 0x40))();
    QCoreApplication::postEvent(pQVar4,pQVar3,0);
    local_58 = 1;
    uStack_54 = 0xee;
    local_50 = "base/basecontrol.cpp";
    local_4c =
    "int BaseControl::sendUserEvent(const QString&, int, QVariant, bool, QSharedPointer<EventPrivateData>)"
    ;
    local_48 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"sendUserEvent");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xee);
    QDebug::operator<<(pQVar1,"post event end");
    QDebug::~QDebug(aQStack_68);
  }
  uVar6 = 0xffffffff;
LAB_41e99a1a:
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_78);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_80);
  return uVar6;
}
