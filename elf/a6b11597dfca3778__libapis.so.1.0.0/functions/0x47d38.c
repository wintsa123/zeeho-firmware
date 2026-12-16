// 功能：AudioControl：设置 MicroPhoneVolume。
// 名称：setMicroPhoneVolume
// 地址：0x47d38
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setMicroPhoneVolume(int) */

void __thiscall AudioControl::setMicroPhoneVolume(AudioControl *this,int param_1)

{
  QDebug *pQVar1;
  Volume *pVVar2;
  int iVar3;
  uint in_fpscr;
  double dVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((uint)param_1 < 0x5c) {
    dVar4 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
    iVar3 = (**(code **)(*(int *)pVVar2 + 0x50))((float)(dVar4 - 79.0));
    local_34 = 1;
    if (iVar3 == 0) {
      local_30 = 0x734;
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 = "void AudioControl::setMicroPhoneVolume(int)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Set micro phone volume success. data:");
      QTextStream::operator<<(*(QTextStream **)pQVar1,(float)(dVar4 - 79.0));
      QDebug::maybeSpace(pQVar1);
    }
    else {
      local_30 = 0x736;
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 = "void AudioControl::setMicroPhoneVolume(int)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x736);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Set micro phone volume error");
      QDebug::operator<<(pQVar1,iVar3);
    }
    QDebug::~QDebug(aQStack_38);
    audio::SPAudioSetting::destroy(pVVar2);
  }
  else {
    local_34 = 1;
    local_30 = 0x729;
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 = "void AudioControl::setMicroPhoneVolume(int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x729);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"input data error:");
    QDebug::operator<<(pQVar1,param_1);
    QDebug::~QDebug(aQStack_38);
  }
  return;
}
