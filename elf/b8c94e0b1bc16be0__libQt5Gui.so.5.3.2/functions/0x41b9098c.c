// 功能：实现 arcMoveTo：复制、移动或整理数据；调用 QPainterPath::arcMoveTo、FUN_41b930aa、qt_find_ellipse_coords、moveTo，根据条件分支处理，返回处理结果。
// 名称：arcMoveTo
// 地址：0x41b9098c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::arcMoveTo(QRectF const&, float) */

void __thiscall QPainterPath::arcMoveTo(QPainterPath *this,QRectF *param_1,float param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_41b930aa(param_1);
  if (iVar1 == 0) {
    local_20 = 0;
    local_1c = 0;
    qt_find_ellipse_coords(param_1,param_2,0.0,(QPointF *)&local_20,(QPointF *)0x0);
    moveTo((QPointF *)this);
  }
  return;
}
