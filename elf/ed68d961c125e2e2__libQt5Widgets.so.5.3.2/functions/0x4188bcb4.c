// 功能：实现 unsetHotSpot：处理相关业务逻辑；调用 QGesture::unsetHotSpot，返回处理结果。
// 名称：unsetHotSpot
// 地址：0x4188bcb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGesture::unsetHotSpot() */

void __thiscall QGesture::unsetHotSpot(QGesture *this)

{
  *(byte *)(*(int *)(this + 4) + 0x58) = *(byte *)(*(int *)(this + 4) + 0x58) & 0xfe;
  return;
}
