// 功能：析构 ABuffer 对象。
// 名称：~ABuffer
// 地址：0x3e334
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ABuffer::~ABuffer() */

ABuffer * __thiscall ABuffer::~ABuffer(ABuffer *this)

{
  release(this);
  return this;
}
