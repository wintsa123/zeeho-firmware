// 功能：析构 QDateTime 对象。
// 名称：~QDateTime
// 地址：0x414f4152
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::~QDateTime() */

QDateTime * __thiscall QDateTime::~QDateTime(QDateTime *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    QTimeZone::~QTimeZone((QTimeZone *)((int)pvVar2 + 0x18));
    operator_delete(pvVar2);
  }
  return this;
}
