// 功能：构造 QDateTime 对象。
// 名称：QDateTime
// 地址：0x414f24ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::QDateTime(QDateTime const&) */

QDateTime * __thiscall QDateTime::QDateTime(QDateTime *this,QDateTime *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414f55b6();
  }
  return this;
}
