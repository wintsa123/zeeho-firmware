// 功能：实现 minRightBearing：处理相关业务逻辑；调用 QFontMetricsF::minRightBearing、QFontPrivate::engineForScript，返回处理结果。
// 名称：minRightBearing
// 地址：0x41b12cfa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::minRightBearing() const */

void __thiscall QFontMetricsF::minRightBearing(QFontMetricsF *this)

{
  int *piVar1;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
                    /* WARNING: Could not recover jumptable at 0x41b12d0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x9c))();
  return;
}
