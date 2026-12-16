// 功能：QDateTime：设置 TimeZone。
// 名称：setTimeZone
// 地址：0x414f4370
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::setTimeZone(QTimeZone const&) */

void __thiscall QDateTime::setTimeZone(QDateTime *this,QTimeZone *param_1)

{
  int iVar1;

  detach(this);
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + 0x10) = 3;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  QTimeZone::operator=((QTimeZone *)(iVar1 + 0x18),param_1);
  *(uint *)(*(int *)this + 0x1c) = *(uint *)(*(int *)this + 0x1c) & 0xffffffcf;
  return;
}
