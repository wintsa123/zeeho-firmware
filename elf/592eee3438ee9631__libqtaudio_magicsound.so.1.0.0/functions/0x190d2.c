// 功能：实现 format：转换、编码或序列化数据；调用 QMagicsoundAudioOutput::format、QAudioFormat::QAudioFormat，返回处理结果。
// 名称：format
// 地址：0x190d2
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::format() const */

void QMagicsoundAudioOutput::format(void)

{
  QAudioFormat *in_r0;
  int in_r1;

  QAudioFormat::QAudioFormat(in_r0,(QAudioFormat *)(in_r1 + 0xc));
  return;
}
