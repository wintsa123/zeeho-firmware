// 功能：QTextBrowser：处理重绘事件。
// 名称：paintEvent
// 地址：0x418fea02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::paintEvent(QPaintEvent*) */

void __thiscall QTextBrowser::paintEvent(QTextBrowser *this,QPaintEvent *param_1)

{
  QPaintDevice *pQVar1;
  undefined4 extraout_r3;
  int iVar2;
  QPaintEvent *pQStack_14;

  iVar2 = *(int *)(this + 4);
  pQVar1 = *(QPaintDevice **)(iVar2 + 0x150);
  if (pQVar1 != (QPaintDevice *)0x0) {
    pQVar1 = pQVar1 + 8;
  }
  pQStack_14 = param_1;
  QPainter::QPainter((QPainter *)&pQStack_14,pQVar1);
  FUN_418fd250(iVar2,(QPainter *)&pQStack_14,param_1,extraout_r3,this);
  QPainter::~QPainter((QPainter *)&pQStack_14);
  return;
}
