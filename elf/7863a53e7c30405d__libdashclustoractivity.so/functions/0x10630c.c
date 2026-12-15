// 功能：盲区状态非零且配置字节 +0x12 的位 5 置位时，先请求显示 BSD 灯再传递状态，否则请求隐藏。
// 名称：slots_lamp_bsd_state
// 地址：0x10630c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_bsd_state(int) */

void __thiscall BaseWidget::slots_lamp_bsd_state(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x400 viewHideBSDLight，01/04/升级 0xf2f64，密码页 0x17d8a8（空实现）。
  // 主题虚表 +0x3fc viewShowBSDLight，01/04/升级 0xf2e64，密码页 0x17d8a6（空实现）。
  // 主题虚表 +0x404 updateBSDLightState，01/04/升级 0xf6d78，密码页 0x17d8aa（空实现）。
  QDebug *pQVar1;
  int iVar2;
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
  uStack_38 = 0xf11;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_bsd_state(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf11);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_bsd_state");
  QString::QString(aQStack_44,"===|slots_lamp_bsd_state: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if ((param_1 == 0) ||
     (iVar2 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar2 + 0x12) << 0x1a))) {
    (**(code **)(**(int **)(this + 0x44) + 0x400))();
  }
  else {
    (**(code **)(**(int **)(this + 0x44) + 0x3fc))();
    (**(code **)(**(int **)(this + 0x44) + 0x404))(*(int **)(this + 0x44),param_1);
  }
  return;
}
