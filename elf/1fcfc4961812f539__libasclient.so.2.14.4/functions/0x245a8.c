// 功能：ClientSink：重置 Buffer。
// 名称：resetBuffer
// 地址：0x245a8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::resetBuffer() */

void __thiscall ClientSink::resetBuffer(ClientSink *this)

{
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  pthread_mutex_lock(__mutex);
  if ((this[0x4d] == (ClientSink)0x0) &&
     (*(AudioRingBuffer **)(this + 0x24) != (AudioRingBuffer *)0x0)) {
    AudioRingBuffer::setReadPointer(*(AudioRingBuffer **)(this + 0x24),0);
    AudioRingBuffer::setWritePointer(*(AudioRingBuffer **)(this + 0x24),0);
  }
  pthread_mutex_unlock(__mutex);
  return;
}
