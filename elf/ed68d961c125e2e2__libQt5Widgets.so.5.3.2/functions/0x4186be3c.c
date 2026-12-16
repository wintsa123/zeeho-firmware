// 功能：通过过程链接表转发对 QGraphicsItemPrivate::invalidateChildGraphicsEffectsRecursively 的调用。
// 名称：invalidateChildGraphicsEffectsRecursively
// 地址：0x4186be3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void QGraphicsItemPrivate::invalidateChildGraphicsEffectsRecursively(void)

{
  invalidateChildGraphicsEffectsRecursively();
  return;
}
