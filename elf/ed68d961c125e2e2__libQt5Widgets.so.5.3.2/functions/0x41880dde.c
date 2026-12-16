// 功能：通过表中偏移 0x34 处的函数指针转发调用。
// 名称：hide
// 地址：0x41880dde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::hide() */

void __thiscall QWidget::hide(QWidget *this)

{
                    /* WARNING: Could not recover jumptable at 0x41880de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x34))(this,0);
  return;
}
