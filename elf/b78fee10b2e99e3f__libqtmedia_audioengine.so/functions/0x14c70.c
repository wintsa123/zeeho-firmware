// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAudioFormat::QAudioFormat、QAudioEncoderSettings::codec、QAudioFormat::setCodec、FUN_000150d4、QAudioEncoderSettings::channelCount，使用字符串 "audio/pcm"，并访问全局量 LAB_00014d6a，按多分支选择处理路径。
// 名称：FUN_00014c70
// 地址：0x14c70
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00014c70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  uStack_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_4;
  QAudioFormat::QAudioFormat((QAudioFormat *)&uStack_24);
  QAudioEncoderSettings::codec();
  QAudioFormat::setCodec((QString *)&uStack_24);
  FUN_000150d4((QAudioFormat *)&local_1c);
  QAudioEncoderSettings::channelCount();
  QAudioFormat::setChannelCount((int)&uStack_24);
  QAudioEncoderSettings::sampleRate();
  QAudioFormat::setSampleRate((int)&uStack_24);
  iVar1 = QAudioEncoderSettings::sampleRate();
  if ((iVar1 == 8000) && (iVar1 = QAudioEncoderSettings::bitRate(), iVar1 == 8000)) {
    QAudioFormat::setSampleType((QAudioFormat *)&uStack_24,2);
    QAudioFormat::setSampleSize((int)&uStack_24);
  }
  else {
    QAudioFormat::setSampleSize((int)&uStack_24);
    QAudioFormat::setSampleType((QAudioFormat *)&uStack_24,1);
  }
  QAudioDeviceInfo::defaultInputDevice();
  QAudioDeviceInfo::preferredFormat();
  uVar2 = QAudioFormat::byteOrder();
  QAudioFormat::setByteOrder((QAudioFormat *)&uStack_24,uVar2);
  QAudioFormat::~QAudioFormat((QAudioFormat *)&local_1c);
  QAudioDeviceInfo::~QAudioDeviceInfo((QAudioDeviceInfo *)&uStack_20);
  iVar1 = QAudioEncoderSettings::encodingMode();
  if (iVar1 != 0) goto LAB_00014d6a;
  local_1c = QString::fromAscii_helper("audio/pcm",9);
  QAudioFormat::setCodec((QString *)&uStack_24);
  FUN_000150d4((QAudioFormat *)&local_1c);
  uVar2 = QAudioEncoderSettings::quality();
  switch(uVar2) {
  case 0:
    QAudioFormat::setSampleSize((int)&uStack_24);
    goto LAB_00014d5c;
  case 1:
    QAudioFormat::setSampleSize((int)&uStack_24);
LAB_00014d5c:
    QAudioFormat::setSampleRate((int)&uStack_24);
    uVar2 = 2;
    goto LAB_00014d64;
  default:
    QAudioFormat::setSampleSize((int)&uStack_24);
    break;
  case 3:
    QAudioFormat::setSampleSize((int)&uStack_24);
    break;
  case 4:
    QAudioFormat::setSampleSize((int)&uStack_24);
  }
  QAudioFormat::setSampleRate((int)&uStack_24);
  uVar2 = 1;
LAB_00014d64:
  QAudioFormat::setSampleType((QAudioFormat *)&uStack_24,uVar2);
LAB_00014d6a:
  FUN_00015db2(*(undefined4 *)(param_1 + 0xc),(QAudioFormat *)&uStack_24);
  QAudioFormat::~QAudioFormat((QAudioFormat *)&uStack_24);
  return;
}
