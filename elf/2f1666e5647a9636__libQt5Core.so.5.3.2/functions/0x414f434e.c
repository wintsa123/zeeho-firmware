// 功能：QDateTime：设置 OffsetFromUtc。
// 名称：setOffsetFromUtc
// 地址：0x414f434e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::setOffsetFromUtc(int) */

void __thiscall QDateTime::setOffsetFromUtc(QDateTime *this,int param_1)

{
  detach(this);
  FUN_414f20e4(*(undefined4 *)this,2,param_1);
  FUN_414f21a6(*(undefined4 *)this);
  return;
}
