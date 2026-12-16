// 功能：QPlatformFontDatabase：注册 FontFamily。
// 名称：registerFontFamily
// 地址：0x41b54d08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::registerFontFamily(QString const&) */

void QPlatformFontDatabase::registerFontFamily(QString *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_41b139e0();
  FUN_41b14e64(uVar1,param_1,1);
  return;
}
