// 功能：构造 QMessageDialogOptions 对象。
// 名称：QMessageDialogOptions
// 地址：0x41aef5e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageDialogOptions::QMessageDialogOptions() */

QMessageDialogOptions * __thiscall
QMessageDialogOptions::QMessageDialogOptions(QMessageDialogOptions *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x1c);
  *puVar1 = 0;
  *(undefined4 **)this = puVar1;
  puVar1[1] = &QArrayData::shared_null;
  puVar1[2] = 0;
  puVar1[3] = &QArrayData::shared_null;
  puVar1[4] = &QArrayData::shared_null;
  puVar1[5] = &QArrayData::shared_null;
  puVar1[6] = 0x400;
  FUN_41aefe48();
  return this;
}
