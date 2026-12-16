// 功能：QStandardItem：设置 Flags。
// 名称：setFlags
// 地址：0x41bbaa00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::setFlags(QFlags<Qt::ItemFlag>) */

void QStandardItem::setFlags(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  pcVar1 = *(code **)(*param_1 + 0xc);
  piStack_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  ::QVariant::QVariant((QVariant *)&piStack_20,param_2);
  (*pcVar1)(param_1,(QVariant *)&piStack_20,0xff);
  ::QVariant::~QVariant((QVariant *)&piStack_20);
  return;
}
