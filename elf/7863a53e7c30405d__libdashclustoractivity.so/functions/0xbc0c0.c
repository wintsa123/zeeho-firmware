// 功能：Widget::dialogPos：打印带时间戳的 [DashTheme01] dialogPos 调试日志，并返回固定矩形 QRect(0,0,1023,599)。
// 名称：dialogPos
// 地址：0xbc0c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Widget::dialogPos() */

Widget * __thiscall Widget::dialogPos(Widget *this)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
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
  uStack_30 = 0x54;
  local_2c = "dashclustorview/app_ipc/src/widget.cpp";
  local_28 = "virtual QRect Widget::dialogPos()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"dialogPos");
  puVar2 = (undefined4 *)QDebug::operator<<(pQVar1,"===|dialogPos");
  endl((QTextStream *)*puVar2);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0x3ff;
  *(undefined4 *)(this + 0xc) = 599;
  return this;
}
