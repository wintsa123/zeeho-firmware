// 功能：通过过程链接表转发对 QAudioInput::stop 的调用。
// 名称：stop
// 地址：0x146c8
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioInput::stop(void)

{
  stop();
  return;
}
