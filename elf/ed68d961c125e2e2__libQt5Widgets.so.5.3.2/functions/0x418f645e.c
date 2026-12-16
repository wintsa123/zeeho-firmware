// 功能：通过表中偏移 0x58 处的函数指针转发调用。
// 名称：count
// 地址：0x418f645e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::count() const */

void __thiscall QStackedWidget::count(QStackedWidget *this)

{
                    /* WARNING: Could not recover jumptable at 0x418f6468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x124) + 0x58))();
  return;
}
