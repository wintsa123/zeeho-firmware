// 功能：ActivityManagerImpl：停止 Activity。
// 名称：stopActivity
// 地址：0x41fa25d4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::stopActivity(QString const&) */

undefined4 __thiscall
spappframework::ActivityManagerImpl::stopActivity(ActivityManagerImpl *this,QString *param_1)

{
  RefCount *pRVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  Animation *pAVar8;
  undefined4 *local_44;
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_44 = &QArrayData::shared_null;
  iVar2 = checkActivityIsCur(this,param_1);
  if (iVar2 == 0) {
    activityRunNameQueClear(this,param_1);
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x419;
    local_34 = "core/activitymanager/activitymanagerimpl.cpp";
    local_30 = "int spappframework::ActivityManagerImpl::stopActivity(const QString&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ActivityManagerImpl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x419);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"stopActivity:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_1);
    QDebug::operator<<(pQVar3,"fail!\n");
    QDebug::~QDebug((QDebug *)&local_40);
  }
  else {
    getActivityRunNameQueLast();
    iVar2 = operator==((QString *)&local_3c,param_1);
    QString::~QString((QString *)&local_3c);
    if (iVar2 == 0) {
      iVar2 = getCurActivityPeriod(this);
      if (iVar2 == 1) {
        activityRunNameQuePop();
        QString::operator=((QString *)&local_44,(QString *)&local_3c);
      }
      else {
        getMainActivity();
        pRVar1 = local_3c;
        local_3c = (RefCount *)local_44;
        local_44 = (undefined4 *)pRVar1;
      }
      QString::~QString((QString *)&local_3c);
      checkCurAnimation(this);
      puVar4 = (undefined4 *)getCurActivityName(this);
      local_40 = (RefCount *)*puVar4;
      QtPrivate::RefCount::ref(local_40);
      activityOnStop(this,(QString *)&local_40);
      uVar7 = getCurUiObj();
      activityOnCreat(this,(QString *)&local_44,0);
      uVar5 = getCurUiObj();
      pAVar8 = *(Animation **)(this + 0x34);
      uVar6 = getCurUiAnimation();
      local_3c = local_40;
      QtPrivate::RefCount::ref(local_40);
      Animation::set(pAVar8,uVar7,uVar5,uVar6,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
      Animation::start(*(int *)(this + 0x34));
      getCurActivityName(this);
      activityOnStart((QString *)this);
      uVar7 = 1;
      QString::~QString((QString *)&local_40);
      goto LAB_41fa2748;
    }
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x3fd;
    local_34 = "core/activitymanager/activitymanagerimpl.cpp";
    local_30 = "int spappframework::ActivityManagerImpl::stopActivity(const QString&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Warning]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ActivityManagerImpl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3fd);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"stopActivity:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_1);
    QDebug::operator<<(pQVar3,"will resume!!!\n");
    QDebug::~QDebug((QDebug *)&local_40);
    setCurActivityPeriod(this,0);
    activityRunNameQuePop();
    QString::~QString((QString *)&local_40);
  }
  uVar7 = 0;
LAB_41fa2748:
  QString::~QString((QString *)&local_44);
  return uVar7;
}
