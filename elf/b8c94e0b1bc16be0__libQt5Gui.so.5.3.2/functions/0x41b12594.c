// 功能：实现 minLeftBearing：处理相关业务逻辑；调用 QFontMetrics::minLeftBearing、QFontPrivate::engineForScript、FUN_41ad8038，返回处理结果。
// 名称：minLeftBearing
// 地址：0x41b12594
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::minLeftBearing() const */

void __thiscall QFontMetrics::minLeftBearing(QFontMetrics *this)

{
  int *piVar1;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  (**(code **)(*piVar1 + 0x98))();
  FUN_41ad8038();
  return;
}
