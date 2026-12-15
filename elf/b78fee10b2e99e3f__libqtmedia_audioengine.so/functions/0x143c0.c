// 功能：通过过程链接表转发对 QAudioEncoderSettings::codec 的调用。
// 名称：codec
// 地址：0x143c0
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioEncoderSettings::codec(void)

{
  codec();
  return;
}
