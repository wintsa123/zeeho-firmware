// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：imageCount
// 地址：0x41af7a52
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::imageCount() const */

void __thiscall QImageIOHandler::imageCount(QImageIOHandler *this)

{
  (**(code **)(*(int *)this + 0xc))();
  return;
}
