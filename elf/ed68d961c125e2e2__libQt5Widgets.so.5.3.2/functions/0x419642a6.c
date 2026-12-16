// 功能：实现 invalidate：处理相关业务逻辑；调用 QGraphicsLinearLayout::invalidate、QGridLayoutEngine::invalidate、QGraphicsLayout::invalidate，根据条件分支处理，返回处理结果。
// 名称：invalidate
// 地址：0x419642a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::invalidate() */

void __thiscall QGraphicsLinearLayout::invalidate(QGraphicsLinearLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QGridLayoutEngine::invalidate();
  if (*(int **)(iVar1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x8c) + 0x18))();
  }
  QGraphicsLayout::invalidate((QGraphicsLayout *)this);
  return;
}
