// 功能：实现 event：处理相关业务逻辑；调用 QGraphicsObject::event、QGraphicsItem::isVisible、QGraphicsItem::update、QObject::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x4195ee44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsObject::event(QEvent*) */

int QGraphicsObject::event(QEvent *param_1)

{
  int iVar1;
  int in_r1;
  QEvent *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20 = param_1;
  if (*(short *)(in_r1 + 8) == 0xd5) {
    iVar1 = QGraphicsItem::isVisible((QGraphicsItem *)(param_1 + 8));
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
      local_20 = (QEvent *)0x0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      QGraphicsItem::update((QGraphicsItem *)(param_1 + 8),(QRectF *)&local_20);
    }
  }
  else {
    iVar1 = QObject::event(param_1);
  }
  return iVar1;
}
