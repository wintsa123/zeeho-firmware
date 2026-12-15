// 功能：FCW 前碰撞预警等级灯：按配置字位允许时按参数映射内部状态 this+0xd4（1→3、2→2、其他0），再调用 checkWarnView 刷新警告视图。
// 名称：slots_lamp_fcw_warn_state
// 地址：0x753cc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_fcw_warn_state(int) */

void __thiscall BaseWidget::slots_lamp_fcw_warn_state(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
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
  uStack_38 = 0x1096;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_fcw_warn_state(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1096);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_fcw_warn_state");
  QString::QString(aQStack_44,"===|slots_lamp_fcw_warn_state: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  iVar2 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar2 + 0x12) << 0x19) < 0) {
    if (param_1 != 1) {
      if (param_1 == 2) {
        *(undefined4 *)(this + 0xd4) = 2;
        goto LAB_000754cc;
      }
      goto LAB_000754d8;
    }
    uVar3 = 3;
  }
  else {
LAB_000754d8:
    uVar3 = 0;
  }
  *(undefined4 *)(this + 0xd4) = uVar3;
LAB_000754cc:
  checkWarnView(this);
  return;
}
