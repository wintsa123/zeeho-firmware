// 功能：QGraphicsScene：设置 字体。
// 名称：setFont
// 地址：0x4196a416
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setFont(QFont const&) */

void QGraphicsScene::setFont(QFont *param_1)

{
  undefined4 uVar1;
  QFont *pQStack_20;
  undefined4 local_1c;
  QFont aQStack_18 [8];

  uVar1 = *(undefined4 *)(param_1 + 4);
  pQStack_20 = param_1;
  QApplication::font((QApplication *)&pQStack_20);
  local_1c = 0;
  QFont::resolve(aQStack_18);
  FUN_4196a3f0(uVar1,aQStack_18);
  QFont::~QFont(aQStack_18);
  QFont::~QFont((QFont *)&pQStack_20);
  return;
}
