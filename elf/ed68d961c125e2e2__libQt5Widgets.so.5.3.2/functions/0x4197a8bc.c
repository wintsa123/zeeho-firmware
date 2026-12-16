// 功能：QGraphicsView：设置 CacheMode。
// 名称：setCacheMode
// 地址：0x4197a8bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setCacheMode(QFlags<QGraphicsView::CacheModeFlag>) */

void __thiscall QGraphicsView::setCacheMode(QGraphicsView *this,int param_2)

{
  if (param_2 == *(int *)(*(int *)(this + 4) + 0x2c0)) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x2c0) = param_2;
  resetCachedContent(this);
  return;
}
