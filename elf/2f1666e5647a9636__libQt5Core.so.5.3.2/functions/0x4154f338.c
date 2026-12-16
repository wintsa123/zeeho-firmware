// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x80) 的值。
// 名称：data
// 地址：0x4154f338
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::data() const */

undefined4 __thiscall QBuffer::data(QBuffer *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x80);
}
