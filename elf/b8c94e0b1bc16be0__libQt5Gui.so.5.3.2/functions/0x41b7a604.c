// 功能：QPaintEngine：设置 PaintDevice。
// 名称：setPaintDevice
// 地址：0x41b7a604
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::setPaintDevice(QPaintDevice*) */

void __thiscall QPaintEngine::setPaintDevice(QPaintEngine *this,QPaintDevice *param_1)

{
  *(QPaintDevice **)(*(int *)(this + 0x10) + 4) = param_1;
  return;
}
