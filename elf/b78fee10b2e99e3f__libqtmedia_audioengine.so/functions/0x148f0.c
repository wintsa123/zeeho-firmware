// 功能：通过过程链接表转发对 QAudioInput::start 的调用。
// 名称：start
// 地址：0x148f0
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioInput::start(QIODevice *param_1)

{
  start(param_1);
  return;
}
