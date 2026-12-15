// 功能：把总电量传给当前主题的 updateViewEleLevel。
// 名称：slots_battery_all
// 地址：0x1056f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_battery_all(int) */

void __thiscall BaseWidget::slots_battery_all(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x1b4 updateViewEleLevel，01 0xcb554，04/升级 0x16e4c4，密码页 0x17d78a（空实现）。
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
  uStack_38 = 0xe68;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_battery_all(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe68);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_battery_all");
  QString::QString(aQStack_44,"===|slots_battery_all: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  (**(code **)(**(int **)(this + 0x44) + 0x1b4))(*(int **)(this + 0x44),param_1);
  return;
}
