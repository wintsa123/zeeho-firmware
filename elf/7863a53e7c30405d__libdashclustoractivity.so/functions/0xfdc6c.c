// 功能：BaseWidget：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0xfdc6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::keyPressEvent(QKeyEvent*) */

void __thiscall BaseWidget::keyPressEvent(BaseWidget *this,QKeyEvent *param_1)

{
  QDebug *pQVar1;
  code *pcVar2;
  int iVar3;
  undefined4 local_50;
  undefined4 uStack_4c;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((this[0x21c] != (BaseWidget)0x0) || (*(char *)(*(int *)(this + 0x44) + 0x16c) != '\0')) {
    local_34 = 1;
    uStack_30 = 0x46e;
    local_2c = "../../../baseview/basewidget.cpp";
    local_28 = "virtual void BaseWidget::keyPressEvent(QKeyEvent*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_38);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x46e);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyPressEvent");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyPressEvent: poweroff or lock");
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_38);
    QString::~QString(aQStack_3c);
    QDateTime::~QDateTime(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    return;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  QString::number((int)aQStack_3c,iVar3);
  operator+((char *)&local_34,(QString *)"keypress:");
  QString::operator=(aQStack_3c,(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  local_34 = 1;
  uStack_30 = 0x477;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "virtual void BaseWidget::keyPressEvent(QKeyEvent*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_38,"[BaseWidget]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyPressEvent:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3);
  QDebug::operator<<(pQVar1,aQStack_3c);
  QDebug::~QDebug((QDebug *)aQStack_38);
  this[0x1ba] = (BaseWidget)0x0;
  if (iVar3 == 0x1000012) {
    FUN_000f759a(&local_50);
LAB_000fde32:
    DAT_021366b0 = local_50;
    DAT_021366b4 = uStack_4c;
    app_key_right(this);
    goto switchD_000fddc2_caseD_1100228;
  }
  switch(iVar3) {
  case 0x1100226:
    FUN_000f759a(&local_50);
    goto LAB_000fde32;
  case 0x1100227:
    FUN_000f759a(&local_50);
    DAT_02136698 = local_50;
    DAT_0213669c = uStack_4c;
    app_key_up(this);
    pcVar2 = *(code **)(**(int **)(this + 0x44) + 0xf8);
    goto LAB_000fddfc;
  case 0x110022b:
    FUN_000f759a(&local_50);
    DAT_021366a0 = local_50;
    DAT_021366a4 = uStack_4c;
    app_key_down(this);
    pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x100);
LAB_000fddfc:
    (*pcVar2)();
    break;
  case 0x110022e:
    FUN_000f759a(&local_50);
    DAT_021366a8 = local_50;
    DAT_021366ac = uStack_4c;
    app_key_left(this);
    app_close_OTA960(this);
    break;
  case 0x1100232:
    local_34 = 1;
    uStack_30 = 0x49d;
    local_2c = "../../../baseview/basewidget.cpp";
    local_28 = "virtual void BaseWidget::keyPressEvent(QKeyEvent*)";
    local_24 = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)aQStack_38,"Key OTA press...");
    QDebug::~QDebug((QDebug *)aQStack_38);
    app_key_ota(this);
    break;
  case 0x1100234:
    local_34 = 1;
    uStack_30 = 0x4a1;
    local_2c = "../../../baseview/basewidget.cpp";
    local_28 = "virtual void BaseWidget::keyPressEvent(QKeyEvent*)";
    local_24 = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)aQStack_38,"Key OTA960 press...");
    QDebug::~QDebug((QDebug *)aQStack_38);
    app_key_960(this);
    break;
  case 0x1100236:
    local_34 = 1;
    uStack_30 = 0x491;
    local_2c = "../../../baseview/basewidget.cpp";
    local_28 = "virtual void BaseWidget::keyPressEvent(QKeyEvent*)";
    local_24 = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)aQStack_38,"Key eKeyMap_TypeCustom press...");
    goto LAB_000fdec6;
  case 0x1100238:
    local_34 = 1;
    uStack_30 = 0x494;
    local_2c = "../../../baseview/basewidget.cpp";
    local_28 = "virtual void BaseWidget::keyPressEvent(QKeyEvent*)";
    local_24 = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)aQStack_38,"Key eKeyMap_TypeCustom2 press...");
LAB_000fdec6:
    QDebug::~QDebug((QDebug *)aQStack_38);
  }
switchD_000fddc2_caseD_1100228:
  QString::~QString(aQStack_3c);
  return;
}
