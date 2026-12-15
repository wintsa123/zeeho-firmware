// 功能：QGraphicsWidget：设置 Palette。
// 名称：setPalette
// 地址：0x4197ddb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setPalette(QPalette const&) */

void QGraphicsWidget::setPalette(QPalette *param_1)

{
  undefined4 uVar1;
  QPalette *apQStack_20 [2];
  QPalette aQStack_18 [8];

  uVar1 = *(undefined4 *)(param_1 + 0xc);
  apQStack_20[0] = param_1;
  setAttribute(param_1,0x24);
  FUN_4197f854((QPalette *)apQStack_20,uVar1);
  QPalette::resolve(aQStack_18);
  FUN_41980918(uVar1,aQStack_18);
  QPalette::~QPalette(aQStack_18);
  QPalette::~QPalette((QPalette *)apQStack_20);
  return;
}
