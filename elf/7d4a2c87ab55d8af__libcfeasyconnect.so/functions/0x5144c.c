// 功能：EasyConnectWidget::activeStateChanged：状态变化时更新成员 +0x20，并按新状态刷新界面（4→视图 5，6→刷新为 0 并退出活动，2→视图 4，其余→视图 0）。
// 名称：activeStateChanged
// 地址：0x5144c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::activeStateChanged(int) */

void __thiscall EasyConnectWidget::activeStateChanged(EasyConnectWidget *this,int param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_38 [4];
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  local_24 = "default";
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = -0x54;
  local_34[5] = '\0';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_2c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_28 = "void EasyConnectWidget::activeStateChanged(int)";
  QMessageLogger::debug
            (local_34,"[QT][easyconnectview_cf]%s %d deviceStateChanged %d\n","activeStateChanged",
             0xac,param_1);
  local_28 = "void EasyConnectWidget::activeStateChanged(int)";
  local_24 = "default";
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = -0x53;
  local_34[5] = '\0';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_2c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"activeStateChanged");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"state=");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_38);
  if (*(int *)(this + 0x20) != param_1) {
    *(int *)(this + 0x20) = param_1;
    if (param_1 == 4) {
      uVar2 = 5;
    }
    else {
      if (param_1 == 6) {
        refreshEasyConnectView(this,0);
        exitEcActivity();
        return;
      }
      if (param_1 == 2) {
        uVar2 = 4;
      }
      else {
        uVar2 = 0;
      }
    }
    refreshEasyConnectView(this,uVar2);
  }
  return;
}
