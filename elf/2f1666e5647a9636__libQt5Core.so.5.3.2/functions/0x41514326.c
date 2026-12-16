// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：currentValue
// 地址：0x41514326
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::currentValue() const */

void __thiscall QTimeLine::currentValue(QTimeLine *this)

{
                    /* WARNING: Could not recover jumptable at 0x4151432e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x30))(this,*(undefined4 *)(*(int *)(this + 4) + 0x70));
  return;
}
