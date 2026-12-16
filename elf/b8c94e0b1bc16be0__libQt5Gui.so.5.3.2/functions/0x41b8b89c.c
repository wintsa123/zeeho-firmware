// 功能：实现 fillRect：处理相关业务逻辑；调用 QPainter::fillRect、QBrush::QBrush、QBrush::~QBrush，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fillRect
// 地址：0x41b8b89c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::fillRect(QRectF const&, QColor const&) */

void __thiscall QPainter::fillRect(QPainter *this,QRectF *param_1,QColor *param_2)

{
  int iVar1;
  QRectF *pQStack_14;

  iVar1 = *(int *)this;
  if (*(int *)(iVar1 + 0x58) != 0) {
    pQStack_14 = param_1;
    if ((*(int *)(*(int *)(iVar1 + 8) + 0xf8) < 0xd) || (*(int **)(iVar1 + 0x60) == (int *)0x0)) {
      QBrush::QBrush((QBrush *)&pQStack_14,param_2,1,param_2,this);
      fillRect(this,param_1,(QBrush *)&pQStack_14);
      QBrush::~QBrush((QBrush *)&pQStack_14);
    }
    else {
      (**(code **)(**(int **)(iVar1 + 0x60) + 0x9c))();
    }
  }
  return;
}
