// 功能：AudioControlPrivate：读取 CurTrackVolumeInfo。
// 名称：getCurTrackVolumeInfo
// 地址：0x431f8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::getCurTrackVolumeInfo(AudioControl::AudioTag, QString&, unsigned char&) */

undefined4 __thiscall
AudioControlPrivate::getCurTrackVolumeInfo
          (AudioControlPrivate *this,int param_2,QString *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  Source *pSVar2;
  int iVar3;
  int *piVar4;
  QDebug *pQVar5;
  undefined4 uVar6;
  char *pcVar7;
  QHash<QString,unsigned_char> *this_00;
  QString aQStack_3c [4];
  QDebug aQStack_38 [4];
  uchar local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_2 == 1) {
    this_00 = (QHash<QString,unsigned_char> *)(this + 0x18);
    pcVar7 = "second";
  }
  else {
    this_00 = (QHash<QString,unsigned_char> *)(this + 0x14);
    pcVar7 = "main";
  }
  pSVar2 = (Source *)audio::SPAudioSetting::createSource();
  if (pSVar2 == (Source *)0x0) {
    uVar6 = 0xffffffff;
  }
  else {
    pcVar7 = (char *)(**(code **)(*(int *)pSVar2 + 4))(pSVar2,pcVar7);
    if (pcVar7 == (char *)0x0) {
      local_34[0] = '\x01';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      local_34[4] = 'Z';
      local_34[5] = '\x02';
      local_34[6] = '\0';
      local_34[7] = '\0';
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 =
      "int AudioControlPrivate::getCurTrackVolumeInfo(AudioControl::AudioTag, QString&, quint8&)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Error]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Audiocontrol]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"line:");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x25a);
      QDebug::operator<<(pQVar5,"get getOutPutSource failed.");
      uVar6 = 0xffffffff;
      QDebug::~QDebug(aQStack_38);
    }
    else {
      QString::QString(aQStack_3c,pcVar7);
      trackNameFromSpToQt(this,aQStack_3c,param_3);
      iVar3 = operator==("S+none_APP",param_3);
      if ((iVar3 != 0) || (*(int *)(*(int *)param_3 + 4) == 0)) {
        QString::operator=(param_3,(QString *)(this + 0xc));
      }
      piVar4 = (int *)QHash<QString,unsigned_char>::findNode(this_00,param_3,(uint *)0x0);
      if (*piVar4 == *(int *)this_00) {
        local_34[0] = '\x01';
        local_34[1] = '\0';
        local_34[2] = '\0';
        local_34[3] = '\0';
        local_34[4] = 'T';
        local_34[5] = '\x02';
        local_34[6] = '\0';
        local_34[7] = '\0';
        local_2c = "audioctrl/audiocontrol.cpp";
        local_28 =
        "int AudioControlPrivate::getCurTrackVolumeInfo(AudioControl::AudioTag, QString&, quint8&)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Error]");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Audiocontrol]");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"line:");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x254);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,param_3);
        QDebug::operator<<(pQVar5,"isn\'t in the audio list.plz check");
        uVar6 = 0xffffffff;
        QDebug::~QDebug(aQStack_38);
      }
      else {
        local_34[0] = (char)((int)(uint)(byte)this[8] >> 1);
        uVar1 = QHash<QString,unsigned_char>::value(this_00,param_3,local_34);
        uVar6 = 0;
        *param_4 = uVar1;
      }
      QString::~QString(aQStack_3c);
    }
    audio::SPAudioSetting::destroy(pSVar2);
  }
  return uVar6;
}
