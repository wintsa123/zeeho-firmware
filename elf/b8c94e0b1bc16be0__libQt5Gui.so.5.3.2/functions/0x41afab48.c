// 功能：QPixmap：绘制 Engine。
// 名称：paintEngine
// 地址：0x41afab48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::paintEngine() const */

void __thiscall QPixmap::paintEngine(QPixmap *this)

{
  if (*(int **)(this + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41afab50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xc) + 0x44))();
  return;
}
