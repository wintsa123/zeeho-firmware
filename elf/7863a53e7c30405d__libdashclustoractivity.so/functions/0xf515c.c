// 功能：BaseTheme::viewHidePairingReqDialog：隐藏蓝牙配对请求对话框；打日志后若 this+0x1b8 非空则调用 hideBluetoothPairingDialog，再经 vtable+0x10 释放该对话框并置空指针。
// 名称：viewHidePairingReqDialog
// 地址：0xf515c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHidePairingReqDialog() */

void __thiscall BaseTheme::viewHidePairingReqDialog(BaseTheme *this)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x3ff;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::viewHidePairingReqDialog()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseTheme]");
  QDebug::QDebug(aQStack_3c,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_38,aQStack_3c,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"viewHidePairingReqDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3ff);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|viewHidePairingReqDialog");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if (*(GeneralDialog **)(this + 0x1b8) != (GeneralDialog *)0x0) {
    GeneralDialog::hideBluetoothPairingDialog(*(GeneralDialog **)(this + 0x1b8));
    if (*(int **)(this + 0x1b8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x1b8) + 0x10))();
    }
    *(undefined4 *)(this + 0x1b8) = 0;
  }
  return;
}
