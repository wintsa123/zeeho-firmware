// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：graphicsItem
// 地址：0x4198ece8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffectSource::graphicsItem() const */

void __thiscall QGraphicsEffectSource::graphicsItem(QGraphicsEffectSource *this)

{
                    /* WARNING: Could not recover jumptable at 0x4198ecee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x14))();
  return;
}
