// 功能：BaseWidget::app_key_fn：Fn 键点击处理（基类默认实现）；仅输出带时间戳的 [BaseWidget] ... app_key_fn 调试日志，无其他动作。
// 名称：app_key_fn
// 地址：0xfcf08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_key_fn() */

void BaseWidget::app_key_fn(void)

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
  uStack_30 = 0x391;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::app_key_fn()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x391);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_key_fn");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_key_fn");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  return;
}
