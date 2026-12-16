// 功能：EasyConnectWidget refreshEasyConnectView 中可见显示控件，间接调用目标待核。
// 名称：refreshEasyConnectView
// 地址：0x51210
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget::EasyConnectViewState) */

void __thiscall EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget *this,int param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\n';
  local_2c[5] = '\x01';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_20 =
  "void EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget::EasyConnectViewState)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"refreshEasyConnectView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if ((*(int **)(this + 0x1c) == (int *)0x0) ||
     (iVar2 = (**(code **)(**(int **)(this + 0x1c) + 200))(), iVar2 != param_2)) {
    switch(param_2) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xe:
      if (*(int *)(this + 0x1c) == 0) {
        return;
      }
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = 'j';
      local_2c[5] = '\x01';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
      local_20 =
      "void EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget::EasyConnectViewState)";
      local_1c = "default";
      QMessageLogger::debug
                (local_2c,"[QT][easyconnectview_cf]exe show() for next %d view\n",param_2);
      QWidget::show();
      return;
    case 5:
      showScreen(this);
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = '^';
      local_2c[5] = '\x01';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
      local_20 =
      "void EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget::EasyConnectViewState)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
      QDebug::operator<<(pQVar1,"Show transparent widget for video show\n");
      break;
    default:
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = 'b';
      local_2c[5] = '\x01';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
      local_20 =
      "void EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget::EasyConnectViewState)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x162);
      QDebug::operator<<(pQVar1,"NextView is NULL?\n");
    }
  }
  else {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '\x13';
    local_2c[5] = '\x01';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
    local_20 =
    "void EasyConnectWidget::refreshEasyConnectView(EasyConnectWidget::EasyConnectViewState)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
    QDebug::operator<<(pQVar1,"next state view is alreay exist.");
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
