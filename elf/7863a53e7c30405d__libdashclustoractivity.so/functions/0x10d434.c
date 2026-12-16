// 功能：BaseWidget::do_button_click：按键事件分派；键码 0x1100226/227/22b/22e 分别在声音开关开启时播放按键音并调用 button_click_en/up/down/re，0x1100236/238（配置字 +0x18 & 6 非 0）调用 button_click_CustomL/R，0x110023a 调 button_click_logo，0x110023c/23e（配置字 +0x19 bit1）调用 button_click_mode_add/sub。
// 名称：do_button_click
// 地址：0x10d434
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::do_button_click(int) */

void __thiscall BaseWidget::do_button_click(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_68 [4];
  QDateTime aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [12];
  char local_48;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  IpcModule::get_ipc_setItem4();
  local_3c = 1;
  uStack_38 = 0x4f2;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::do_button_click(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_60,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_5c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_5c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4f2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"do_button_click");
  QString::QString(aQStack_58,"===|do_button_click: %1");
  QString::arg(aQStack_54,aQStack_58,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  QDateTime::~QDateTime(aQStack_64);
  QDebug::~QDebug(aQStack_68);
  switch(param_1) {
  case 0x1100226:
    iVar2 = (**(code **)(**(int **)(this + 0x44) + 0x4a0))();
    if ((iVar2 != 0) && (local_48 != '\0')) {
      local_3c = 1;
      uStack_38 = 0x50c;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::do_button_click(int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_60,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_54);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x50c);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"do_button_click");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|button_enter sound");
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_54);
      QString::~QString(aQStack_58);
      QDateTime::~QDateTime((QDateTime *)aQStack_5c);
      QDebug::~QDebug((QDebug *)aQStack_60);
      MCUCOMModule::mcucom_tx_soundeffect_play(*(int *)(this + 0x54));
    }
    button_click_en(this);
    break;
  case 0x1100227:
    iVar2 = (**(code **)(**(int **)(this + 0x44) + 0x4a0))();
    if ((iVar2 != 0) && (local_48 != '\0')) {
      local_3c = 1;
      uStack_38 = 0x4f8;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::do_button_click(int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_60,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_54);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4f8);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"do_button_click");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|button_up sound");
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_54);
      QString::~QString(aQStack_58);
      QDateTime::~QDateTime((QDateTime *)aQStack_5c);
      QDebug::~QDebug((QDebug *)aQStack_60);
      MCUCOMModule::mcucom_tx_soundeffect_play(*(int *)(this + 0x54));
    }
    button_click_up(this);
    break;
  case 0x110022b:
    iVar2 = (**(code **)(**(int **)(this + 0x44) + 0x4a0))();
    if ((iVar2 != 0) && (local_48 != '\0')) {
      local_3c = 1;
      uStack_38 = 0x502;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::do_button_click(int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_60,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_54);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x502);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"do_button_click");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|button_down sound");
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_54);
      QString::~QString(aQStack_58);
      QDateTime::~QDateTime((QDateTime *)aQStack_5c);
      QDebug::~QDebug((QDebug *)aQStack_60);
      MCUCOMModule::mcucom_tx_soundeffect_play(*(int *)(this + 0x54));
    }
    button_click_down(this);
    break;
  case 0x110022e:
    iVar2 = (**(code **)(**(int **)(this + 0x44) + 0x4a0))();
    if ((iVar2 != 0) && (local_48 != '\0')) {
      local_3c = 1;
      uStack_38 = 0x516;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::do_button_click(int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_60,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_54);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x516);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"do_button_click");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|button_return sound");
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_54);
      QString::~QString(aQStack_58);
      QDateTime::~QDateTime((QDateTime *)aQStack_5c);
      QDebug::~QDebug((QDebug *)aQStack_60);
      MCUCOMModule::mcucom_tx_soundeffect_play(*(int *)(this + 0x54));
    }
    button_click_re(this);
    break;
  case 0x1100236:
    iVar2 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar2 + 0x18) & 6) == 0) {
      return;
    }
    button_click_CustomL(this);
    local_3c = 1;
    uStack_38 = 0x520;
    local_34 = "../../../baseview/basewidget.cpp";
    local_30 = "void BaseWidget::do_button_click(int)";
    local_2c = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)aQStack_54,"Key eKeyMap_TypeCustom press...");
    goto LAB_0010d8de;
  case 0x1100238:
    iVar2 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar2 + 0x18) & 6) == 0) {
      return;
    }
    button_click_CustomR(this);
    local_3c = 1;
    uStack_38 = 0x526;
    local_34 = "../../../baseview/basewidget.cpp";
    local_30 = "void BaseWidget::do_button_click(int)";
    local_2c = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)aQStack_54,"Key eKeyMap_TypeCustom2 press...");
LAB_0010d8de:
    QDebug::~QDebug((QDebug *)aQStack_54);
    break;
  case 0x110023a:
    button_click_logo(this);
    break;
  case 0x110023c:
    iVar2 = ConfigWord::GetInstance();
    if ((int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e) < 0) {
      iVar2 = (**(code **)(**(int **)(this + 0x44) + 0x4a0))();
      if ((iVar2 != 0) && (local_48 != '\0')) {
        local_3c = 1;
        uStack_38 = 0x530;
        local_34 = "../../../baseview/basewidget.cpp";
        local_30 = "void BaseWidget::do_button_click(int)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_60,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_54);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x530);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"do_button_click");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|button_ModeAdd sound");
        QDebug::operator<<(pQVar1,endl);
        QString::~QString(aQStack_54);
        QString::~QString(aQStack_58);
        QDateTime::~QDateTime((QDateTime *)aQStack_5c);
        QDebug::~QDebug((QDebug *)aQStack_60);
        MCUCOMModule::mcucom_tx_soundeffect_play(*(int *)(this + 0x54));
      }
      button_click_mode_add(this);
    }
    break;
  case 0x110023e:
    iVar2 = ConfigWord::GetInstance();
    if ((int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e) < 0) {
      iVar2 = (**(code **)(**(int **)(this + 0x44) + 0x4a0))();
      if ((iVar2 != 0) && (local_48 != '\0')) {
        local_3c = 1;
        uStack_38 = 0x53b;
        local_34 = "../../../baseview/basewidget.cpp";
        local_30 = "void BaseWidget::do_button_click(int)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_60,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_54);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x53b);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"do_button_click");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|button_ModeSub sound");
        QDebug::operator<<(pQVar1,endl);
        QString::~QString(aQStack_54);
        QString::~QString(aQStack_58);
        QDateTime::~QDateTime((QDateTime *)aQStack_5c);
        QDebug::~QDebug((QDebug *)aQStack_60);
        MCUCOMModule::mcucom_tx_soundeffect_play(*(int *)(this + 0x54));
      }
      button_click_mode_sub(this);
    }
  }
  return;
}
