// 功能：QCollator：执行赋值操作。
// 名称：operator=
// 地址：0x414e569e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::TEMPNAMEPLACEHOLDERVALUE(QCollator const&) */

QCollator * __thiscall QCollator::operator=(QCollator *this,QCollator *param_1)

{
  int iVar1;
  void *pvVar2;

  if (this != param_1) {
    if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
       (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
      QCollatorPrivate::cleanup();
      QLocale::~QLocale((QLocale *)((int)pvVar2 + 4));
      operator_delete(pvVar2);
    }
    iVar1 = *(int *)param_1;
    *(int *)this = iVar1;
    if (iVar1 != 0) {
      FUN_414d7b82();
    }
  }
  return this;
}
