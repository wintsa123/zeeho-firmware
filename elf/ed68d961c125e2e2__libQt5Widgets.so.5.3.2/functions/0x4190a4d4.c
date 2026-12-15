// 功能：QWidgetTextControl：设置 CursorWidth。
// 名称：setCursorWidth
// 地址：0x4190a4d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setCursorWidth(int) */

void QWidgetTextControl::setCursorWidth(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int in_r1;
  undefined4 uVar3;
  int aiStack_20 [4];

  uVar3 = *(undefined4 *)(param_1 + 4);
  aiStack_20[0] = param_1;
  if (in_r1 == -1) {
    piVar1 = (int *)QApplication::style();
    in_r1 = (**(code **)(*piVar1 + 0x70))(piVar1,0x55,0);
  }
  pcVar2 = (char *)QTextDocument::documentLayout();
  ::QVariant::QVariant((QVariant *)aiStack_20,in_r1);
  QObject::setProperty(pcVar2,(QVariant *)"cursorWidth");
  ::QVariant::~QVariant((QVariant *)aiStack_20);
  FUN_4190a3f0(uVar3);
  return;
}
