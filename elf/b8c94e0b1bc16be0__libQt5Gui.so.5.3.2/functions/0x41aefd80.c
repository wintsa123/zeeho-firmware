// 功能：QColorDialogOptions：执行赋值操作。
// 名称：operator=
// 地址：0x41aefd80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColorDialogOptions::TEMPNAMEPLACEHOLDERVALUE(QColorDialogOptions const&) */

QColorDialogOptions * __thiscall
QColorDialogOptions::operator=(QColorDialogOptions *this,QColorDialogOptions *param_1)

{
  int iVar1;
  void *pvVar2;

  if (this != param_1) {
    if (*(int *)param_1 != *(int *)this) {
      if (*(int *)param_1 != 0) {
        FUN_41aefe48();
      }
      pvVar2 = *(void **)this;
      *(undefined4 *)this = *(undefined4 *)param_1;
      if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_41ad7834(pvVar2), iVar1 == 0)) {
        FUN_41af02b8(pvVar2);
        operator_delete(pvVar2);
      }
    }
  }
  return this;
}
