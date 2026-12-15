// 功能：左侧自定义键点击：读取自定义功能码；属性 persist.sys.customdialog 为 yes 且功能码为 0x1f 时弹出自定义对话框，否则执行对应自定义功能。
// 名称：button_click_CustomL
// 地址：0x76a10
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_click_CustomL() */

void __thiscall BaseWidget::button_click_CustomL(BaseWidget *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug *pQVar3;
  uint uVar4;
  QDebug aQStack_e8 [4];
  QDebug aQStack_e4 [4];
  QDateTime aQStack_e0 [4];
  QString aQStack_dc [4];
  QString aQStack_d8 [4];
  QString aQStack_d4 [19];
  byte local_c1;
  undefined4 local_bc;
  undefined4 uStack_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char local_a8 [132];

  IpcModule::get_ipc_setItem4();
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  uVar4 = (uint)local_c1;
  memset(local_a8 + 4,0,0x7c);
  property_get("persist.sys.customdialog",local_a8,"yes");
  iVar1 = strcmp(local_a8,"yes");
  if ((iVar1 == 0) && (uVar4 == 0x1f)) {
    sig_CustomDialog(this);
    local_bc = 1;
    uStack_b8 = 0x116d;
    local_b4 = "../../../baseview/basewidget.cpp";
    local_b0 = "void BaseWidget::button_click_CustomL()";
    local_ac = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_e4,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_dc,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_d8);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_d8);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x116d);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"button_click_CustomL");
    QString::QString(aQStack_d4,"===|sig_CustomDialog");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_d4);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_d4);
    QString::~QString(aQStack_d8);
    QString::~QString(aQStack_dc);
    QDateTime::~QDateTime(aQStack_e0);
    pQVar2 = aQStack_e4;
  }
  else {
    pQVar2 = aQStack_e8;
    CustomKeyFunctionSet(this,uVar4,true);
    local_bc = 1;
    uStack_b8 = 0x1170;
    local_b4 = "../../../baseview/basewidget.cpp";
    local_b0 = "void BaseWidget::button_click_CustomL()";
    local_ac = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar2,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString((QString *)aQStack_e0,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_dc);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_dc);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1170);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"button_click_CustomL");
    QString::QString(aQStack_d8,"===|button_click_CustomL_Function: %1");
    QString::arg(aQStack_d4,aQStack_d8,uVar4,0,10,0x20);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_d4);
    QDebug::operator<<(pQVar3,endl);
    QString::~QString(aQStack_d4);
    QString::~QString(aQStack_d8);
    QString::~QString(aQStack_dc);
    QString::~QString((QString *)aQStack_e0);
    QDateTime::~QDateTime((QDateTime *)aQStack_e4);
  }
  QDebug::~QDebug(pQVar2);
  return;
}
