// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x24) 的值。
// 名称：error
// 地址：0x41af9efa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::error() const */

undefined4 __thiscall QImageWriter::error(QImageWriter *this)

{
  return *(undefined4 *)(*(int *)this + 0x24);
}
