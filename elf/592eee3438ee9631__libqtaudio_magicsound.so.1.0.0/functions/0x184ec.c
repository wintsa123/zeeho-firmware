// 功能：QMagicsoundAudioDeviceInfo：更新 Lists。
// 名称：updateLists
// 地址：0x184ec
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::updateLists() */

void __thiscall QMagicsoundAudioDeviceInfo::updateLists(QMagicsoundAudioDeviceInfo *this)

{
  undefined4 *puVar1;
  int iVar2;
  QList<QAudioFormat::SampleType> *this_00;
  QList<int> *this_01;
  undefined4 local_2c [2];

  local_2c[0] = *(undefined4 *)(this + 0x14);
  this_01 = (QList<int> *)(this + 0x1c);
  this_00 = (QList<QAudioFormat::SampleType> *)(this + 0x28);
  *(undefined4 **)(this + 0x14) = &QListData::shared_null;
  QList<int>::~QList((QList<int> *)local_2c);
  local_2c[0] = *(undefined4 *)(this + 0x18);
  *(undefined4 **)(this + 0x18) = &QListData::shared_null;
  QList<int>::~QList((QList<int> *)local_2c);
  local_2c[0] = *(undefined4 *)(this + 0x1c);
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  QList<int>::~QList((QList<int> *)local_2c);
  local_2c[0] = *(undefined4 *)(this + 0x20);
  *(undefined4 **)(this + 0x20) = &QListData::shared_null;
  QList<QAudioFormat::Endian>::~QList((QList<QAudioFormat::Endian> *)local_2c);
  local_2c[0] = *(undefined4 *)(this + 0x28);
  *(undefined4 **)(this + 0x28) = &QListData::shared_null;
  QList<QAudioFormat::SampleType>::~QList((QList<QAudioFormat::SampleType> *)local_2c);
  local_2c[0] = *(undefined4 *)(this + 0x24);
  *(undefined4 **)(this + 0x24) = &QListData::shared_null;
  iVar2 = 0;
  QList<QString>::~QList((QList<QString> *)local_2c);
  puVar1 = &DAT_0001aa84;
  do {
    local_2c[0] = *puVar1;
    iVar2 = iVar2 + 1;
    QList<int>::append((QList<int> *)(this + 0x14),(int *)local_2c);
    puVar1 = puVar1 + 1;
  } while (iVar2 != 10);
  local_2c[0] = 1;
  QList<int>::append((QList<int> *)(this + 0x18),(int *)local_2c);
  local_2c[0] = 2;
  QList<int>::append((QList<int> *)(this + 0x18),(int *)local_2c);
  local_2c[0] = 8;
  QList<int>::append(this_01,(int *)local_2c);
  local_2c[0] = 0x10;
  QList<int>::append(this_01,(int *)local_2c);
  local_2c[0] = 0x20;
  QList<int>::append(this_01,(int *)local_2c);
  local_2c[0] = 1;
  QList<QAudioFormat::Endian>::append
            ((QList<QAudioFormat::Endian> *)(this + 0x20),(Endian *)local_2c);
  local_2c[0] = 1;
  QList<QAudioFormat::SampleType>::append(this_00,(SampleType *)local_2c);
  local_2c[0] = 2;
  QList<QAudioFormat::SampleType>::append(this_00,(SampleType *)local_2c);
  local_2c[0] = 3;
  QList<QAudioFormat::SampleType>::append(this_00,(SampleType *)local_2c);
  local_2c[0] = QString::fromLatin1_helper("audio/pcm",9);
  QList<QString>::append((QList<QString> *)(this + 0x24),(QString *)local_2c);
  QString::~QString((QString *)local_2c);
  return;
}
