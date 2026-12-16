// 功能：实现 mapRectToScene：处理相关业务逻辑；调用 QGraphicsViewPrivate::mapRectToScene、updateScroll、FUN_41876aaa、QTransform::inverted、QTransform::mapRect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapRectToScene
// 地址：0x419771cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::mapRectToScene(QRect const&) const */

undefined4 __thiscall
QGraphicsViewPrivate::mapRectToScene(QGraphicsViewPrivate *this,QRect *param_1)

{
  undefined4 local_5c [4];
  undefined4 local_4c;
  int local_3c;
  int iStack_38;
  int local_34;
  int iStack_30;

  if ((int)((uint)(byte)this[0x194] << 0x1a) < 0) {
    updateScroll(this);
  }
  local_3c = *(int *)(this + 0x228) + *(int *)param_1;
  local_34 = *(int *)(this + 0x228) + *(int *)(param_1 + 8);
  iStack_38 = *(int *)(param_1 + 4) + *(int *)(this + 0x230);
  iStack_30 = *(int *)(this + 0x230) + *(int *)(param_1 + 0xc);
  FUN_41876aaa(local_5c,(QRectF *)&local_3c);
  if (((byte)this[0x194] & 0x10) == 0) {
    QTransform::inverted((bool *)&local_3c);
    local_4c = QTransform::mapRect((QRectF *)&local_3c);
  }
  else {
    local_4c = local_5c[0];
  }
  return local_4c;
}
