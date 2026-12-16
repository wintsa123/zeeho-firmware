// 功能：QWidgetTextControl：加载 Resource。
// 名称：loadResource
// 地址：0x41908e22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::loadResource(int, QUrl const&) */

int QWidgetTextControl::loadResource(int param_1,QUrl *param_2)

{
  int *piVar1;
  QUrl aQStack_1c [4];

  piVar1 = (int *)QMetaObject::cast((QObject *)&QTextEdit::staticMetaObject);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    (**(code **)(*(int *)piVar1[1] + 0x18))(aQStack_1c);
    (**(code **)(*piVar1 + 0xd8))(param_1,piVar1);
    QUrl::~QUrl(aQStack_1c);
  }
  return param_1;
}
