// 功能：实现 minRightBearing：处理相关业务逻辑；调用 QFontEngineMulti::minRightBearing、FUN_41b0f908，返回处理结果，反编译提示：通过 *piVar1 + 0x9c 处的函数指针间接调用。
// 名称：minRightBearing
// 地址：0x41b0d3b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::minRightBearing() const */

void __thiscall QFontEngineMulti::minRightBearing(QFontEngineMulti *this)

{
  int *piVar1;

  piVar1 = (int *)FUN_41b0f908(this,0);
                    /* WARNING: Could not recover jumptable at 0x41b0d3c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x9c))();
  return;
}
