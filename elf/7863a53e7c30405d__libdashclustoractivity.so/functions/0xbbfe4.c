// 功能：Widget：读取 DialogRule。
// 名称：getDialogRule
// 地址：0xbbfe4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Widget::getDialogRule() */

undefined4 Widget::getDialogRule(void)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  QDebug aQStack_3c [4];
  QDateTime aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x4e;
  local_24 = "dashclustorview/app_ipc/src/widget.cpp";
  local_20 = "virtual int Widget::getDialogRule()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_34,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_30);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_30);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getDialogRule");
  puVar2 = (undefined4 *)QDebug::operator<<(pQVar1,"===|getDialogRule");
  endl((QTextStream *)*puVar2);
  QString::~QString(aQStack_30);
  QString::~QString(aQStack_34);
  QDateTime::~QDateTime(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  return 1;
}
