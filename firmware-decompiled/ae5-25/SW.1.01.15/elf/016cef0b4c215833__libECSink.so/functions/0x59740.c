// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：start
// 地址：0x59740
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSink::start() */

undefined4 __thiscall OALAudioSink::start(OALAudioSink *this)

{
  char acStack_18 [16];

  snprintf(acStack_18,0x10,"%s%d%d","EC-Aud",*(int *)(this + 0x18),*(int *)(this + 0x20));
  OALWorkQueue::setInvokerName((OALWorkQueue *)(this + 0x30),acStack_18);
  OALWorkQueue::start((OALWorkQueue *)(this + 0x30));
  return 1;
}
