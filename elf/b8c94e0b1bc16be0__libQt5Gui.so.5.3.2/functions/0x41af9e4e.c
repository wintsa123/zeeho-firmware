// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：device
// 地址：0x41af9e4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::device() const */

undefined4 __thiscall QImageWriter::device(QImageWriter *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
