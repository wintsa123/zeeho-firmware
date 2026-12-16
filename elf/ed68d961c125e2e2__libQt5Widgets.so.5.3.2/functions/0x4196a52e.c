// 功能：QGraphicsScene：设置 Palette。
// 名称：setPalette
// 地址：0x4196a52e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setPalette(QPalette const&) */

void QGraphicsScene::setPalette(QPalette *param_1)

{
  uint in_r1;
  undefined4 uVar1;
  QPalette *pQStack_20;
  uint local_1c;
  QPalette aQStack_18 [8];

  uVar1 = *(undefined4 *)(param_1 + 4);
  pQStack_20 = param_1;
  local_1c = in_r1;
  QGuiApplication::palette();
  local_1c = local_1c & 0xf;
  QPalette::resolve(aQStack_18);
  FUN_4196a502(uVar1,aQStack_18);
  QPalette::~QPalette(aQStack_18);
  QPalette::~QPalette((QPalette *)&pQStack_20);
  return;
}
