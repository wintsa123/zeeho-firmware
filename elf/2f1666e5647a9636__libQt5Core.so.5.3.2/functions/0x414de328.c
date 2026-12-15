// 功能：构造 QFutureWatcherBase 对象。
// 名称：QFutureWatcherBase
// 地址：0x414de328
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::QFutureWatcherBase(QObject*) */

QFutureWatcherBase * __thiscall
QFutureWatcherBase::QFutureWatcherBase(QFutureWatcherBase *this,QObject *param_1)

{
  QObjectPrivate *pQVar1;
  int iVar2;

  pQVar1 = operator_new(0x58);
  iVar2 = _FUN_414de360 + 0x414de33a;
  FUN_414de2e4();
  QObject::QObject((QObject *)this,pQVar1,param_1);
  *(int *)this = *(int *)(iVar2 + FUN_414de360) + 8;
  return this;
}
