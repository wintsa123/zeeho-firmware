// 功能：把驾驶模式传给当前主题的 updateViewDrivingMode。
// 名称：slots_driving_mode
// 地址：0x105840
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_driving_mode(int) */

void __thiscall BaseWidget::slots_driving_mode(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x1b0 updateViewDrivingMode，01/04/升级 0xf02d8，密码页 0x17d788（空实现）。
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
  uStack_38 = 0xe6f;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_driving_mode(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe6f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_driving_mode");
  QString::QString(aQStack_44,"===|slots_driving_mode:%1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  (**(code **)(**(int **)(this + 0x44) + 0x1b0))(*(int **)(this + 0x44),param_1);
  return;
}
