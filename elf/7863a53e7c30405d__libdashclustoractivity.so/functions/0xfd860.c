// 功能：BaseWidget::app_keyDoLong10s：下键（Do）长按 10 秒回调；输出带时间戳日志 [BaseWidget] ... app_keyDoLong10s keylong10s: 0xb 后调用 QTimer::stop()。
// 名称：app_keyDoLong10s
// 地址：0xfd860
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_keyDoLong10s() */

void BaseWidget::app_keyDoLong10s(void)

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
  uStack_30 = 0x40c;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::app_keyDoLong10s()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x40c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_keyDoLong10s");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keylong10s:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QTimer::stop();
  return;
}
