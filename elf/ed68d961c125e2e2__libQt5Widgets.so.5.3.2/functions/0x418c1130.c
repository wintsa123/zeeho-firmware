// 功能：通过表中偏移 0xd0 处的函数指针转发调用。
// 名称：stepUp
// 地址：0x418c1130
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::stepUp() */

void __thiscall QAbstractSpinBox::stepUp(QAbstractSpinBox *this)

{
                    /* WARNING: Could not recover jumptable at 0x418c1138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0xd0))(this,1);
  return;
}
