// 功能：AudioControl：设置 Inputgain。
// 名称：setInputgain
// 地址：0x47754
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setInputgain(AudioControl::AudioTag, float, float) */

void __thiscall
AudioControl::setInputgain(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  Volume *pVVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_4 - 5U < 3) {
    pVVar1 = (Volume *)audio::SPAudioSetting::createVolume();
    iVar2 = (**(code **)(*(int *)pVVar1 + 0x54))(param_1,param_2,pVVar1,param_4 - 5U);
    if (iVar2 == 0) {
      local_34 = 1;
      local_30 = 0x6cc;
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 = "void AudioControl::setInputgain(AudioControl::AudioTag, float, float)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
      QDebug::operator<<(pQVar3,"Set audio  input gain value success.");
    }
    else {
      local_34 = 1;
      local_30 = 0x6ca;
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 = "void AudioControl::setInputgain(AudioControl::AudioTag, float, float)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x6ca);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setInputgain");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Set gain value fail!ret is ");
      QDebug::operator<<(pQVar3,iVar2);
    }
    QDebug::~QDebug(aQStack_38);
    audio::SPAudioSetting::destroy(pVVar1);
  }
  else {
    local_34 = 1;
    local_30 = 0x6c0;
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 = "void AudioControl::setInputgain(AudioControl::AudioTag, float, float)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x6c0);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setInputgain");
    QDebug::operator<<(pQVar3,"channel set is error!");
    QDebug::~QDebug(aQStack_38);
  }
  return;
}
