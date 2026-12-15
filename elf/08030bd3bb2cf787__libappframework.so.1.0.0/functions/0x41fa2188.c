// 功能：ActivityManagerImpl：启动 Activity。
// 名称：startActivity
// 地址：0x41fa2188
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::startActivity(QString const&,
   spappframework::PRESENT_PERIOD) */

undefined4 __thiscall
spappframework::ActivityManagerImpl::startActivity
          (ActivityManagerImpl *this,QString *param_1,int param_3)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  QString aQStack_3c [4];
  QDebug aQStack_38 [4];
  RefCount *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = checkActivityExist((QString *)this);
  if (iVar1 == 0) {
    local_34 = (RefCount *)0x1;
    local_30 = 0x3c7;
    local_2c = "core/activitymanager/activitymanagerimpl.cpp";
    local_28 =
    "int spappframework::ActivityManagerImpl::startActivity(const QString&, spappframework::PresentPeriod)"
    ;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3c7);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Activity:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,"is not exit!\n");
    QDebug::~QDebug(aQStack_38);
    uVar3 = 0xffffffff;
  }
  else {
    if (param_3 == 1) {
      pushCurActivityInRunQue(this);
    }
    else {
      iVar1 = getCurActivityPeriod(this);
      if (iVar1 == 1) {
        activityRunNameQuePop();
        local_30 = 0x3d0;
        local_2c = "core/activitymanager/activitymanagerimpl.cpp";
        local_28 =
        "int spappframework::ActivityManagerImpl::startActivity(const QString&, spappframework::PresentPeriod)"
        ;
        local_24 = "default";
        local_34 = (RefCount *)iVar1;
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3d0);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"exit temp activiy,next activity is ");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"clear resumeActivity ");
        QDebug::operator<<(pQVar2,aQStack_3c);
        QDebug::~QDebug(aQStack_38);
        QString::~QString(aQStack_3c);
      }
    }
    iVar1 = checkActivityIsCur(this,param_1);
    if (iVar1 == 0) {
      checkCurAnimation(this);
      puVar4 = (undefined4 *)getCurActivityName(this);
      local_34 = (RefCount *)*puVar4;
      QtPrivate::RefCount::ref(local_34);
      activityOnStop(this,(QString *)&local_34);
      getCurUiObj();
      if (*(int *)(this + 0x48) == 0) {
        activityOnDestory((QString *)this);
      }
      activityOnCreat(this,param_1,param_3);
      getCurUiObj();
      getCurActivityName(this);
      activityOnStart((QString *)this);
      if (0 < *(int *)(this + 0x48)) {
        activityOnDestory((QString *)this);
      }
      QString::~QString((QString *)&local_34);
    }
    else {
      local_34 = (RefCount *)0x1;
      local_30 = 0x3d5;
      local_2c = "core/activitymanager/activitymanagerimpl.cpp";
      local_28 =
      "int spappframework::ActivityManagerImpl::startActivity(const QString&, spappframework::PresentPeriod)"
      ;
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3d5);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Activity:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
      QDebug::operator<<(pQVar2,".Period changed!\n");
      QDebug::~QDebug(aQStack_38);
    }
    uVar3 = 0;
  }
  return uVar3;
}
