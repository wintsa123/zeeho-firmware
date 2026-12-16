// 功能：BaseWidget::app_keyEnLong10s：En 键长按 10 秒回调；输出带时间戳日志 [BaseWidget] ... app_keyEnLong10s keylong10s: 0xc，QTimer::stop() 后调用 MCUCOMModule::mcucom_set_trip1_clean(*(this+0x54)) 清小计里程 1。
// 名称：app_keyEnLong10s
// 地址：0xfd960
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_keyEnLong10s() */

void __thiscall BaseWidget::app_keyEnLong10s(BaseWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x411;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::app_keyEnLong10s()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x411);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_keyEnLong10s");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keylong10s:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xc);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QTimer::stop();
  MCUCOMModule::mcucom_set_trip1_clean(*(int *)(this + 0x54));
  return;
}
