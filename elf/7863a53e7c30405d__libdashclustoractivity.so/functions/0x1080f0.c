// 功能：BaseWidget::slots_lock_timeout：锁屏超时槽；this+0x248 大于等于 0 时停止 QTimer，经 vtable+0x474 处理，并读取 mcucom_get_vehicle_info2 后将状态字节经 vtable+0x198 传给界面。
// 名称：slots_lock_timeout
// 地址：0x1080f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lock_timeout() */

void __thiscall BaseWidget::slots_lock_timeout(BaseWidget *this)

{
  QDebug *pQVar1;
  int *piVar2;
  code *pcVar3;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 local_40;
  uint local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  local_3c = 0x1037;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::slots_lock_timeout()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1037);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lock_timeout");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|slots_lock_timeout");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  if (-1 < *(int *)(this + 0x248)) {
    QTimer::stop();
  }
  (**(code **)(**(int **)(this + 0x44) + 0x474))();
  piVar2 = *(int **)(this + 0x44);
  pcVar3 = *(code **)(*piVar2 + 0x198);
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_vehicle_info2();
  (*pcVar3)(piVar2,local_3c & 0xff);
  return;
}
