// 功能：构造 IoBuffer 对象。
// 名称：IoBuffer
// 地址：0x5c99e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* IoBuffer::IoBuffer(unsigned int) */

IoBuffer * __thiscall IoBuffer::IoBuffer(IoBuffer *this,uint param_1)

{
  void *pvVar1;

  *(uint *)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(uint *)(this + 0xc) = param_1;
  pvVar1 = malloc(param_1);
  *(void **)this = pvVar1;
  return this;
}
