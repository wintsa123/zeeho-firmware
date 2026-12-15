// 功能：实现 supportedByteOrders：处理相关业务逻辑；调用 QMagicsoundAudioDeviceInfo::supportedByteOrders、updateLists、QList，返回处理结果。
// 名称：supportedByteOrders
// 地址：0x18794
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::supportedByteOrders() */

void QMagicsoundAudioDeviceInfo::supportedByteOrders(void)

{
  QList<QAudioFormat::Endian> *in_r0;
  QMagicsoundAudioDeviceInfo *in_r1;

  updateLists(in_r1);
  QList<QAudioFormat::Endian>::QList(in_r0,(QList *)(in_r1 + 0x20));
  return;
}
