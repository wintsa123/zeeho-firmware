// 功能：析构 QCollator 对象。
// 名称：~QCollator
// 地址：0x414e5676
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::~QCollator() */

QCollator * __thiscall QCollator::~QCollator(QCollator *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    QCollatorPrivate::cleanup();
    QLocale::~QLocale((QLocale *)((int)pvVar2 + 4));
    operator_delete(pvVar2);
  }
  return this;
}
