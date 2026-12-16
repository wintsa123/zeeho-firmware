// 功能：AudioControl：设置 SpeakerDelay。
// 名称：setSpeakerDelay
// 地址：0x485ac
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setSpeakerDelay(QList<float>) */

void __thiscall AudioControl::setSpeakerDelay(undefined4 param_1,int *param_2)

{
  App *pAVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  QDebug *pQVar8;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8) == 6) {
    pAVar1 = (App *)audio::SPAudioSetting::createApp();
    uVar2 = (**(code **)(*(int *)pAVar1 + 0x5c))
                      (*(undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0x10),pAVar1,1);
    uVar3 = (**(code **)(*(int *)pAVar1 + 0x5c))
                      (*(undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0x14),pAVar1,2);
    uVar4 = (**(code **)(*(int *)pAVar1 + 0x5c))
                      (*(undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0x18),pAVar1,4);
    uVar5 = (**(code **)(*(int *)pAVar1 + 0x5c))
                      (*(undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0x1c),pAVar1,8);
    uVar6 = (**(code **)(*(int *)pAVar1 + 0x5c))
                      (*(undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0x20),pAVar1,0x10);
    uVar7 = (**(code **)(*(int *)pAVar1 + 0x5c))
                      (*(undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0x24),pAVar1,0x20);
    uVar7 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7;
    audio::SPAudioSetting::destroy(pAVar1);
    if (uVar7 != 0) {
      local_24 = 1;
      uStack_20 = 0x82e;
      local_1c = "audioctrl/audiocontrol.cpp";
      local_18 = "void AudioControl::setSpeakerDelay(QList<float>)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar8 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"[Error]");
      pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"[Audiocontrol]");
      pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"line:");
      pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,0x82e);
      pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"set speaker delay error.ret:");
      QDebug::operator<<(pQVar8,uVar7);
      QDebug::~QDebug(aQStack_28);
    }
  }
  return;
}
