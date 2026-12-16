// 功能：析构 QPageLayout 对象。
// 名称：~QPageLayout
// 地址：0x41b76ed4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::~QPageLayout() */

QPageLayout * __thiscall QPageLayout::~QPageLayout(QPageLayout *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    QPageSize::~QPageSize((QPageSize *)((int)pvVar2 + 4));
    operator_delete(pvVar2);
  }
  return this;
}
