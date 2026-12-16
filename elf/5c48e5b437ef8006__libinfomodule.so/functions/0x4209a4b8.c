// 功能：InfoModuleImpl：检查 DiscIsInsidedSlot。
// 名称：checkDiscIsInsidedSlot
// 地址：0x4209a4b8
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::checkDiscIsInsidedSlot(bool) */

void __thiscall InfoModuleImpl::checkDiscIsInsidedSlot(InfoModuleImpl *this,bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x134;
  local_28 = "infomoduleimpl.cpp";
  local_24 = "void InfoModuleImpl::checkDiscIsInsidedSlot(bool)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"checkDiscIsInsidedSlot");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x134);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"checkDiscIsInsidedSlot");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_34);
  QString::QString((QString *)aQStack_34,"disc");
  QVariant::QVariant((QVariant *)&local_30,param_1);
  setSysState(this,aQStack_34,(QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QString::~QString((QString *)aQStack_34);
  return;
}
