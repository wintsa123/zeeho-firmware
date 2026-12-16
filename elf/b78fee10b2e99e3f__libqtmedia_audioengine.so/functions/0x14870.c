// 功能：通过过程链接表转发对 QAudioFormat::sampleSize 的调用。
// 名称：sampleSize
// 地址：0x14870
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioFormat::sampleSize(void)

{
  sampleSize();
  return;
}
