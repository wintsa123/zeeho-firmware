// 功能：实现 fillRect：处理相关业务逻辑；调用 QPaintEngineEx::fillRect、QBrush::QBrush、QBrush::~QBrush，返回处理结果。
// 名称：fillRect
// 地址：0x41b7ad36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::fillRect(QRectF const&, QColor const&) */

void __thiscall QPaintEngineEx::fillRect(QPaintEngineEx *this,QRectF *param_1,QColor *param_2)

{
  code *pcVar1;
  QRectF *pQStack_1c;
  QColor *pQStack_18;

  pcVar1 = *(code **)(*(int *)this + 0x98);
  pQStack_1c = param_1;
  pQStack_18 = param_2;
  QBrush::QBrush((QBrush *)&pQStack_1c,param_2,1,*(int *)this,this);
  (*pcVar1)(this,param_1,(QBrush *)&pQStack_1c);
  QBrush::~QBrush((QBrush *)&pQStack_1c);
  return;
}
