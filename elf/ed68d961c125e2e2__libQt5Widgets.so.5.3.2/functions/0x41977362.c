// 功能：实现 _q_setViewportCursor：设置、写入或发送数据；调用 QGraphicsViewPrivate::_q_setViewportCursor、QWidget::cursor、QCursor::~QCursor、QWidget::setCursor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_q_setViewportCursor
// 地址：0x41977362
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::_q_setViewportCursor(QCursor const&) */

void __thiscall
QGraphicsViewPrivate::_q_setViewportCursor(QGraphicsViewPrivate *this,QCursor *param_1)

{
  QCursor *pQVar1;
  QCursor *local_14;

  local_14 = param_1;
  if (this[0x2f0] == (QGraphicsViewPrivate)0x0) {
    this[0x2f0] = (QGraphicsViewPrivate)0x1;
    QWidget::cursor();
    pQVar1 = *(QCursor **)(this + 0x2ec);
    *(QCursor **)(this + 0x2ec) = local_14;
    local_14 = pQVar1;
    QCursor::~QCursor((QCursor *)&local_14);
  }
  QWidget::setCursor(*(QCursor **)(this + 0x150));
  return;
}
