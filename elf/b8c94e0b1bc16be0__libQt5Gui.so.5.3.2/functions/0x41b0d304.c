// 功能：实现 ascent：处理相关业务逻辑；调用 QFontEngineMulti::ascent、FUN_41b0f908，返回处理结果，反编译提示：通过 *piVar1 + 0x78 处的函数指针间接调用。
// 名称：ascent
// 地址：0x41b0d304
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::ascent() const */

void __thiscall QFontEngineMulti::ascent(QFontEngineMulti *this)

{
  int *piVar1;

  piVar1 = (int *)FUN_41b0f908(this,0);
                    /* WARNING: Could not recover jumptable at 0x41b0d314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x78))();
  return;
}
