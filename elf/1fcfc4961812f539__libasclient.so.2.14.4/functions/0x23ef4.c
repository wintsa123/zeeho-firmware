// 功能：ClientSink：设置 Callback。
// 名称：setCallback
// 地址：0x23ef4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::setCallback(audio::SPAudioTrackCallback*) */

undefined4 __thiscall ClientSink::setCallback(ClientSink *this,SPAudioTrackCallback *param_1)

{
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  pthread_mutex_lock(__mutex);
  *(SPAudioTrackCallback **)(this + 0x70) = param_1;
  pthread_mutex_unlock(__mutex);
  return 0;
}
