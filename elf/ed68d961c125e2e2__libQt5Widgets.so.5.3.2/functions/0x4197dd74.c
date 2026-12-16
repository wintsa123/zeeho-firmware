// 功能：QGraphicsWidget：设置 字体。
// 名称：setFont
// 地址：0x4197dd74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setFont(QFont const&) */

void QGraphicsWidget::setFont(QFont *param_1)

{
  int in_r1;
  undefined4 uVar1;
  QFont *apQStack_20 [2];
  QFont aQStack_18 [8];

  uVar1 = *(undefined4 *)(param_1 + 0xc);
  apQStack_20[0] = param_1;
  setAttribute(param_1,0x25,*(int *)(in_r1 + 4) != 0);
  FUN_4197f8ac((QFont *)apQStack_20,uVar1);
  QFont::resolve(aQStack_18);
  FUN_41980b9c(uVar1,aQStack_18);
  QFont::~QFont(aQStack_18);
  QFont::~QFont((QFont *)apQStack_20);
  return;
}
