// 功能：析构 QColorDialogOptions 对象。
// 名称：~QColorDialogOptions
// 地址：0x41aefdb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColorDialogOptions::~QColorDialogOptions() */

QColorDialogOptions * __thiscall
QColorDialogOptions::~QColorDialogOptions(QColorDialogOptions *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41af02b8(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
