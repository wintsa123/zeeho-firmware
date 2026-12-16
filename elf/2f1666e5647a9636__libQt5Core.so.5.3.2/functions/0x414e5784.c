// 功能：QCollatorSortKey：执行赋值操作。
// 名称：operator=
// 地址：0x414e5784
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollatorSortKey::TEMPNAMEPLACEHOLDERVALUE(QCollatorSortKey const&) */

QCollatorSortKey * __thiscall
QCollatorSortKey::operator=(QCollatorSortKey *this,QCollatorSortKey *param_1)

{
  int iVar1;
  void *pvVar2;

  if (this != param_1) {
    if (*(int *)param_1 != *(int *)this) {
      if (*(int *)param_1 != 0) {
        FUN_414d7b82();
      }
      pvVar2 = *(void **)this;
      *(undefined4 *)this = *(undefined4 *)param_1;
      if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_414d552c(pvVar2), iVar1 == 0)) {
        FUN_414e57e8((int)pvVar2 + 4);
        operator_delete(pvVar2);
      }
    }
  }
  return this;
}
