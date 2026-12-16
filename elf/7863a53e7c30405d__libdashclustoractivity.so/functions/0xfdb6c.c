// 功能：BaseWidget::app_keyFnLong10s：Fn 键长按 10 秒回调；输出带时间戳日志 [BaseWidget] ... app_keyFnLong10s keylong10s: 0xe 后调用 QTimer::stop()。
// 名称：app_keyFnLong10s
// 地址：0xfdb6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_keyFnLong10s() */

void BaseWidget::app_keyFnLong10s(void)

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
  uStack_30 = 0x41e;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::app_keyFnLong10s()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x41e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_keyFnLong10s");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keylong10s:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QTimer::stop();
  return;
}
