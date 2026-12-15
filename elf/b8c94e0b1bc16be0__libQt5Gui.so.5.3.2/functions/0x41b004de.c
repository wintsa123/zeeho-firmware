// 功能：析构 QIcon 对象。
// 名称：~QIcon
// 地址：0x41b004de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::~QIcon() */

QIcon * __thiscall QIcon::~QIcon(QIcon *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(*(int *)this + 4), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41b01d18(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
