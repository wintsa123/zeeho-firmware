// 功能：通过过程链接表转发对 AudioThread::AudioThread 的调用。
// 名称：AudioThread
// 地址：0x11234
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

void __thiscall AudioThread::AudioThread(AudioThread *this,void *param_1)

{
  AudioThread(this,param_1);
  return;
}
