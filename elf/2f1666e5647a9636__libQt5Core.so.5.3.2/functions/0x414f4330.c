// 功能：QDateTime：设置 TimeSpec。
// 名称：setTimeSpec
// 地址：0x414f4330
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::setTimeSpec(Qt::TimeSpec) */

void __thiscall QDateTime::setTimeSpec(QDateTime *this,undefined4 param_2)

{
  detach(this);
  FUN_414f20e4(*(undefined4 *)this,param_2,0);
  FUN_414f21a6(*(undefined4 *)this);
  return;
}
