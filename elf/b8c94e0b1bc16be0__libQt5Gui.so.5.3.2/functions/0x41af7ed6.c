// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x3c) 的值。
// 名称：quality
// 地址：0x41af7ed6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::quality() const */

undefined4 __thiscall QImageReader::quality(QImageReader *this)

{
  return *(undefined4 *)(*(int *)this + 0x3c);
}
