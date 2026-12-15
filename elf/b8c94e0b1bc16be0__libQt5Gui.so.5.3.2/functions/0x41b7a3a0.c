// 功能：构造 QPaintEngine 对象。
// 名称：QPaintEngine
// 地址：0x41b7a3a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::QPaintEngine(QPaintEnginePrivate&, QFlags<QPaintEngine::PaintEngineFeature>) */

void __thiscall QPaintEngine::QPaintEngine(QPaintEngine *this,int param_1,undefined4 param_3)

{
  QPaintEngine QVar1;

  *(int *)(this + 0x10) = param_1;
  *(undefined **)this = &DAT_41bf27e4;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = param_3;
  QVar1 = this[0xc];
  *(QPaintEngine **)(param_1 + 8) = this;
  this[0xc] = (QPaintEngine)((byte)QVar1 & 0xf8);
  return;
}
