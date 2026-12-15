// 功能：platformtheme::slot_startAnimation_finish：进场动画结束回调；日志输出 this+0x580 值，若 this[0x5d8] 为 0 则调用 MASKobj_showInit(this,0) 关闭遮罩，清 this+0x580，若场景状态 this+0x57c 不等于 4 则调用 updateSence 并置 4。
// 名称：slot_startAnimation_finish
// 地址：0xd48c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slot_startAnimation_finish() */

void __thiscall platformtheme::slot_startAnimation_finish(platformtheme *this)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x397;
  local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_30 = "void platformtheme::slot_startAnimation_finish()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x397);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_startAnimation_finish");
  QString::QString(aQStack_44,"===|slot_startAnimation_finish %1");
  QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x580),0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (this[0x5d8] == (platformtheme)0x0) {
    MASKobj_showInit(this,0);
  }
  *(undefined4 *)(this + 0x580) = 0;
  if (*(int *)(this + 0x57c) != 4) {
    updateSence(this);
    *(undefined4 *)(this + 0x57c) = 4;
  }
  return;
}
