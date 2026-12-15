// 功能：实现 invalidate：处理相关业务逻辑；调用 QGraphicsGridLayout::invalidate、QGridLayoutEngine::invalidate、QGraphicsLayout::invalidate，根据条件分支处理，返回处理结果。
// 名称：invalidate
// 地址：0x41953b7a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::invalidate() */

void __thiscall QGraphicsGridLayout::invalidate(QGraphicsGridLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QGridLayoutEngine::invalidate();
  if (*(int **)(iVar1 + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x88) + 0x18))();
  }
  QGraphicsLayout::invalidate((QGraphicsLayout *)this);
  return;
}
