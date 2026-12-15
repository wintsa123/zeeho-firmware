// 功能：QGridLayoutEngine：设置 Spacing。
// 名称：setSpacing
// 地址：0x41bb2c04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::setSpacing(float, QFlags<Qt::Orientation>) */

void __thiscall
QGridLayoutEngine::setSpacing(undefined4 param_1,QGridLayoutEngine *this,int param_3)

{
  if (param_3 << 0x1f < 0) {
    *(undefined4 *)(this + 0xc) = 1;
    *(undefined4 *)(this + 8) = param_1;
  }
  if (param_3 << 0x1e < 0) {
    *(undefined4 *)(this + 0x10) = param_1;
    *(undefined4 *)(this + 0x14) = 1;
  }
  invalidate(this);
  return;
}
