// 功能：将调用转交给 FUN_41518184。
// 名称：start
// 地址：0x41518226
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::start() */

void __thiscall QElapsedTimer::start(QElapsedTimer *this)

{
  FUN_41518184(this,this + 8);
  return;
}
