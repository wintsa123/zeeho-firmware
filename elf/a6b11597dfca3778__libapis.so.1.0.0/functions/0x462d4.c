// 功能：AudioControl：读取 StreamVolume。
// 名称：getStreamVolume
// 地址：0x462d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getStreamVolume(AudioControl::AudioTag, char const*) */

byte __thiscall AudioControl::getStreamVolume(AudioControl *this,undefined4 param_2,char *param_3)

{
  byte bVar1;
  Volume *pVVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  QDebug *pQVar6;
  AudioControlPrivate *this_00;
  code *pcVar7;
  byte local_41;
  undefined4 *local_40;
  undefined4 *local_3c;
  QByteArray aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_41 = 0;
  this_00 = *(AudioControlPrivate **)(this + 8);
  local_40 = &QArrayData::shared_null;
  local_3c = &QArrayData::shared_null;
  QString::QString((QString *)&local_34,param_3);
  AudioControlPrivate::trackNameFromQtToSp(this_00,(QString *)&local_34,(QString *)&local_40);
  QString::~QString((QString *)&local_34);
  AudioControlPrivate::tagNameFromQtToSp(this_00,param_2,(QString *)&local_3c);
  if ((local_40[1] != 0) && (local_3c[1] != 0)) {
    pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
    if (pVVar2 == (Volume *)0x0) {
      local_34 = 1;
      local_30 = 0x54b;
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 = "quint8 AudioControl::getStreamVolume(AudioControl::AudioTag, const char*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_38,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Audiocontrol]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0x54b);
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"create volume ");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(QString *)&local_3c);
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(QString *)&local_40);
      QDebug::operator<<(pQVar6,"err");
      QDebug::~QDebug((QDebug *)aQStack_38);
    }
    else {
      pcVar7 = *(code **)(*(int *)pVVar2 + 0x34);
      QString::toLocal8Bit();
      uVar3 = QByteArray::data(aQStack_38);
      QString::toLocal8Bit();
      uVar4 = QByteArray::data((QByteArray *)&local_34);
      iVar5 = (*pcVar7)(pVVar2,uVar3,uVar4,&local_41);
      QByteArray::~QByteArray((QByteArray *)&local_34);
      QByteArray::~QByteArray(aQStack_38);
      local_34 = 1;
      if (iVar5 == 0) {
        local_30 = 0x544;
        local_2c = "audioctrl/audiocontrol.cpp";
        local_28 = "quint8 AudioControl::getStreamVolume(AudioControl::AudioTag, const char*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_38,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Audiocontrol]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"get stream");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(QString *)&local_3c);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(QString *)&local_40);
        QDebug::operator<<(pQVar6,(uint)local_41);
      }
      else {
        local_30 = 0x546;
        local_2c = "audioctrl/audiocontrol.cpp";
        local_28 = "quint8 AudioControl::getStreamVolume(AudioControl::AudioTag, const char*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_38,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Audiocontrol]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0x546);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"get stream");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(QString *)&local_3c);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(QString *)&local_40);
        QDebug::operator<<(pQVar6,"err");
      }
      QDebug::~QDebug((QDebug *)aQStack_38);
      audio::SPAudioSetting::destroy(pVVar2);
    }
  }
  bVar1 = local_41;
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_40);
  return bVar1;
}
