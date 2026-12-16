// 功能：实现 availableDevices：处理相关业务逻辑；调用 QMagicsoundAudioDeviceInfo::availableDevices、QByteArray::QByteArray、append、QByteArray::~QByteArray，使用字符串 "magicsound"，返回处理结果。
// 名称：availableDevices
// 地址：0x18890
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::availableDevices(QAudio::Mode) */

QList<QByteArray> *
QMagicsoundAudioDeviceInfo::availableDevices
          (QList<QByteArray> *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;

  *(undefined4 **)param_1 = &QListData::shared_null;
  uStack_14 = param_2;
  uStack_10 = param_3;
  QByteArray::QByteArray((QByteArray *)&uStack_14,"magicsound",-1);
  QList<QByteArray>::append(param_1,(QByteArray *)&uStack_14);
  QByteArray::~QByteArray((QByteArray *)&uStack_14);
  return param_1;
}
