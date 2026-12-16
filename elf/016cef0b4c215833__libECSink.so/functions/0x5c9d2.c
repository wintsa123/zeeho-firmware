// 功能：析构 IoBuffer 对象。
// 名称：~IoBuffer
// 地址：0x5c9d2
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* IoBuffer::~IoBuffer() */

IoBuffer * __thiscall IoBuffer::~IoBuffer(IoBuffer *this)

{
  free(*(void **)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
