// 功能：实现 fromFont：处理相关业务逻辑；调用 QRawFont::fromFont、QRawFont、qt_script_for_writing_system、QFontPrivate::engineForScript、FUN_41aefe48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fromFont
// 地址：0x41b4fe10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::fromFont(QFont const&, QFontDatabase::WritingSystem) */

QRawFont * __thiscall QRawFont::fromFont(QRawFont *this,QFont *param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  QFontPrivate *this_00;

  QRawFont(this);
  this_00 = *(QFontPrivate **)param_1;
  iVar1 = qt_script_for_writing_system(param_3);
  iVar1 = QFontPrivate::engineForScript(this_00,iVar1);
  if ((iVar1 != 0) &&
     ((*(int *)(iVar1 + 4) != 1 ||
      (iVar1 = *(int *)(*(int *)(iVar1 + 0x88) + *(int *)(*(int *)(iVar1 + 0x88) + 0xc)), iVar1 != 0
      )))) {
    **(int **)this = iVar1;
    FUN_41aefe48(iVar1 + 8);
    iVar1 = *(int *)this;
    uVar2 = QFont::hintingPreference(param_1);
    *(undefined4 *)(iVar1 + 4) = uVar2;
  }
  return this;
}
