// 功能：构造 ABuffer 对象。
// 名称：ABuffer
// 地址：0x1878c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ABuffer::ABuffer(unsigned int) */

ABuffer * __thiscall CarbitECSDK::ABuffer::ABuffer(ABuffer *this,uint param_1)

{
  void *pvVar1;

  *(uint *)this = param_1;
  *(uint *)(this + 4) = param_1;
  pvVar1 = malloc(param_1);
  *(void **)(this + 8) = pvVar1;
  return this;
}
