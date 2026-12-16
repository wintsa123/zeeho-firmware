// 功能：BaseTheme::viewShowPairingReqDialog(QString)：显示蓝牙配对请求对话框；打带时间戳日志后，若 this+0x1b8 的 GeneralDialog 指针为空则 new GeneralDialog(this) 并保存，然后调用 showBluetoothPairingDialog(该对话框,param_2) 展示配对请求。
// 名称：viewShowPairingReqDialog
// 地址：0xf5004
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowPairingReqDialog(QString) */

void __thiscall BaseTheme::viewShowPairingReqDialog(BaseTheme *this,QString *param_2)

{
  QDebug *pQVar1;
  GeneralDialog *this_00;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x3f6;
  local_34 = "../../../baseview/basetheme.cpp";
  local_30 = "virtual void BaseTheme::viewShowPairingReqDialog(QString)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseTheme]");
  QDebug::QDebug(aQStack_4c,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"viewShowPairingReqDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3f6);
  QString::QString(aQStack_44,"===|viewShowPairingReqDialog: %1");
  QString::arg(aQStack_40,aQStack_44,param_2,0,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
  if (*(int *)(this + 0x1b8) == 0) {
    this_00 = operator_new(200);
    GeneralDialog::GeneralDialog(this_00,(QWidget *)this);
    *(GeneralDialog **)(this + 0x1b8) = this_00;
  }
  GeneralDialog::showBluetoothPairingDialog(*(GeneralDialog **)(this + 0x1b8),param_2);
  return;
}
