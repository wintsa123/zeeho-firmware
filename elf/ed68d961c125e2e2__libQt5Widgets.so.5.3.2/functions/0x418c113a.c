// 功能：通过表中偏移 0xd0 处的函数指针转发调用。
// 名称：stepDown
// 地址：0x418c113a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::stepDown() */

void __thiscall QAbstractSpinBox::stepDown(QAbstractSpinBox *this)

{
                    /* WARNING: Could not recover jumptable at 0x418c1144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0xd0))(this,0xffffffff);
  return;
}
