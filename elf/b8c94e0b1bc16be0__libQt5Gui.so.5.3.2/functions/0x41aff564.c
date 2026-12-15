// 功能：QBlittablePlatformPixmap：绘制 Engine。
// 名称：paintEngine
// 地址：0x41aff564
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::paintEngine() const */

undefined4 __thiscall QBlittablePlatformPixmap::paintEngine(QBlittablePlatformPixmap *this)

{
  QBlitterPaintEngine *this_00;

  if (*(int *)(this + 0x34) == 0) {
    this_00 = operator_new(0x14);
    QBlitterPaintEngine::QBlitterPaintEngine(this_00,this);
    if (this_00 != *(QBlitterPaintEngine **)(this + 0x34)) {
      *(QBlitterPaintEngine **)(this + 0x34) = this_00;
      FUN_41aff914();
    }
  }
  return *(undefined4 *)(this + 0x34);
}
