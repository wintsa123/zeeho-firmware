// 功能：通过表中偏移 0x1c 处的函数指针转发调用。
// 名称：styleOption
// 地址：0x4198ecf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffectSource::styleOption() const */

void __thiscall QGraphicsEffectSource::styleOption(QGraphicsEffectSource *this)

{
                    /* WARNING: Could not recover jumptable at 0x4198ecfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x1c))();
  return;
}
