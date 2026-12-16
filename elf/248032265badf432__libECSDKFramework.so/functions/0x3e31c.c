// 功能：释放 ABuffer 的数据缓冲并将指针置空。
// 名称：release
// 地址：0x3e31c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ABuffer::release() */

void __thiscall ABuffer::release(ABuffer *this)

{
  if (*(void **)(this + 4) == (void *)0x0) {
    return;
  }
  free(*(void **)(this + 4));
  *(undefined4 *)(this + 4) = 0;
  return;
}
