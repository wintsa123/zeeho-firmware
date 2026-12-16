// 功能：BaseWidget::FW_getBleTireFront：前轮 BLE 胎压/胎温数据更新；刷新胎压、胎温与失联标志，配置字模式 1 下在参数变化时更新缓存并发射 sig_sendFrontWheelInfo。
// 名称：FW_getBleTireFront
// 地址：0xff8a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::FW_getBleTireFront(int, int, int, int) */

void __thiscall
BaseWidget::FW_getBleTireFront(BaseWidget *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  uint local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  refreshBleTirePressure(this,param_1,true);
  refreshBleTireTemperature(this,param_2,true);
  this[0x156] = (BaseWidget)(param_4 == 1);
  refreshTireState(this);
  iVar1 = ConfigWord::GetInstance();
  local_3c = (uint)(*(byte *)(iVar1 + 0xc) >> 6);
  if (local_3c == 1) {
    if ((param_1 == -1) && (param_4 != 1)) {
      local_38 = 0x74c;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::FW_getBleTireFront(int, int, int, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x74c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"FW_getBleTireFront");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|FW_getBleTireFront");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QDateTime::~QDateTime(aQStack_48);
      QDebug::~QDebug(aQStack_4c);
    }
    else if ((DAT_021366e0 != param_1) || (DAT_021366e4 != param_4)) {
      local_3c = 1;
      local_38 = 0x751;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::FW_getBleTireFront(int, int, int, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)aQStack_4c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)aQStack_4c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x751);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"FW_getBleTireFront");
      QString::QString((QString *)aQStack_48,"===|FW_getBleTireFront: %1, %2");
      QString::arg(aQStack_44,(QString *)aQStack_48,param_1,0,10,0x20);
      QString::arg(aQStack_40,aQStack_44,param_4,0,10,0x20);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QString::~QString((QString *)aQStack_48);
      QString::~QString((QString *)aQStack_4c);
      QString::~QString(aQStack_50);
      QDateTime::~QDateTime(aQStack_54);
      QDebug::~QDebug(aQStack_58);
      DAT_021366e4 = param_4;
      DAT_021366e0 = param_1;
      sig_sendFrontWheelInfo((int)this,param_1,param_2,param_3);
    }
  }
  return;
}
