// 功能：析构 QCollatorSortKey 对象。
// 名称：~QCollatorSortKey
// 地址：0x414e5762
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollatorSortKey::~QCollatorSortKey() */

QCollatorSortKey * __thiscall QCollatorSortKey::~QCollatorSortKey(QCollatorSortKey *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_414e57e8((int)pvVar2 + 4);
    operator_delete(pvVar2);
  }
  return this;
}
