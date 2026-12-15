// 功能：实现 bytesOfDataInBuffer：处理相关业务逻辑；调用 RingBuffer::bytesOfDataInBuffer，根据条件分支处理，返回处理结果。
// 名称：bytesOfDataInBuffer
// 地址：0x1a0ac
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* RingBuffer::bytesOfDataInBuffer() const */

int __thiscall RingBuffer::bytesOfDataInBuffer(RingBuffer *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  iVar1 = *(int *)(this + 4);
  if (iVar2 < iVar1) {
    return iVar1 - iVar2;
  }
  if (iVar1 < iVar2) {
    iVar2 = (*(int *)(*(int *)(this + 8) + 4) + iVar1) - iVar2;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
