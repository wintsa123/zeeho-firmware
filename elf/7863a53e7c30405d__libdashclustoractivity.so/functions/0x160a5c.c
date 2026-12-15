// 功能：取消 OTA 请求槽：界面可见时清零状态字段并调用 SystemUpgradeBaseView::otaCancelOtaReq 取消 OTA。
// 名称：slot_otaCancelOtaReq
// 地址：0x160a5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::slot_otaCancelOtaReq() */

void __thiscall Upgrade::slot_otaCancelOtaReq(Upgrade *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x263;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "void Upgrade::slot_otaCancelOtaReq()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_otaCancelOtaReq");
  QDebug::operator<<(pQVar1,0x263);
  QDebug::~QDebug(aQStack_28);
  iVar2 = QWidget::isVisible((QWidget *)this);
  if (iVar2 != 0) {
    this[0xcc] = (Upgrade)0x0;
    SystemUpgradeBaseView::otaCancelOtaReq(*(SystemUpgradeBaseView **)(*(int *)(this + 4) + 8));
  }
  return;
}
