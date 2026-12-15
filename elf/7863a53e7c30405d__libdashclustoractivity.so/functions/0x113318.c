// 功能：GeneralDialog：隐藏 BluetoothPairingDialog。
// 名称：hideBluetoothPairingDialog
// 地址：0x113318
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::hideBluetoothPairingDialog() */

void __thiscall GeneralDialog::hideBluetoothPairingDialog(GeneralDialog *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x11f;
  local_1c = "../../../baseview/dashdialog/generaldialog.cpp";
  local_18 = "void GeneralDialog::hideBluetoothPairingDialog()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[GeneralDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x11f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideBluetoothPairingDialog");
  QDebug::operator<<(pQVar1,"");
  QDebug::~QDebug(aQStack_28);
  setDialogVisiable(this,false);
  clearBluetoothDialogElements();
  clearDialog(this);
  return;
}
