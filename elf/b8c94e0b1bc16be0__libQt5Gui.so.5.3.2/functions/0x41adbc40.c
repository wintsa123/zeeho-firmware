// 功能：QPlatformThemePrivate：初始化 SystemPalette。
// 名称：initializeSystemPalette
// 地址：0x41adbc40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformThemePrivate::initializeSystemPalette() */

void __thiscall QPlatformThemePrivate::initializeSystemPalette(QPlatformThemePrivate *this)

{
  void *pvVar1;

  pvVar1 = operator_new(8);
  qt_fusionPalette();
  *(void **)(this + 4) = pvVar1;
  return;
}
