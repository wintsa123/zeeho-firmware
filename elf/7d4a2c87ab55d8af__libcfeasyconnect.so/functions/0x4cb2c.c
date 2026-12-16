// 功能：DashTheme01::SingleBackClick：若蓝牙电话处于来电状态且标志位切换成功，则切换标志并隐藏电话界面；否则通过 ActivityManager 以 "cfeasyconnect" 关闭当前活动并释放返回的共享对象。
// 名称：SingleBackClick
// 地址：0x4cb2c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::SingleBackClick() */

void DashTheme01::SingleBackClick(void)

{
  int *piVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  QDebug aQStack_30 [4];
  int *local_2c;
  int local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (int *)0x1;
  local_28 = 0x28e;
  local_24 = "clusterview/cluster/DashTheme01.cpp";
  local_20 = "void DashTheme01::SingleBackClick()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"BoardBottomBar");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"SingleBackClick");
  QDebug::operator<<(pQVar2,0x28e);
  QDebug::~QDebug(aQStack_30);
  iVar3 = Api_BtPhone::getInstance();
  iVar4 = Api_BtPhone::getBtPhoneState();
  if ((iVar4 == 3) && (iVar4 = Api_BtPhone::getAndSetBtPhoneFlag(iVar3), iVar4 == 0)) {
    Api_BtPhone::getAndSetBtPhoneFlag(iVar3);
    HidePhone();
  }
  else {
    spappframework::ActivityManager::self();
    piVar1 = local_2c;
    pcVar5 = *(code **)(*local_2c + 0xc);
    QString::QString((QString *)aQStack_30,"cfeasyconnect");
    (*pcVar5)(piVar1,aQStack_30);
    QString::~QString((QString *)aQStack_30);
    if (local_28 != 0) {
      FUN_0004b388();
    }
  }
  return;
}
