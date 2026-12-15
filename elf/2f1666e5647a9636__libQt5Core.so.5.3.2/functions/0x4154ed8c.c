// 功能：析构 QBuffer 对象。
// 名称：~QBuffer
// 地址：0x4154ed8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::~QBuffer() */

QBuffer * __thiscall QBuffer::~QBuffer(QBuffer *this)

{
  ~QBuffer(this);
  operator_delete(this);
  return this;
}
