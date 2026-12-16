// 功能：通过表中偏移 0x20 处的函数指针转发调用。
// 名称：end
// 地址：0x415b31e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialIterable::const_iterator::end() */

void __thiscall QSequentialIterable::const_iterator::end(const_iterator *this)

{
                    /* WARNING: Could not recover jumptable at 0x415b31ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x20))(*(undefined4 *)this,this + 4);
  return;
}
