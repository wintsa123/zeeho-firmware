// 功能：按流类型查询音量：调用 Volume 虚表 +0x98 读取原始值，除以 100.0 并四舍五入得到 0-100 档位，写回输出参数并打印调试日志。
// 名称：getVolumeByStreamType
// 地址：0x426e0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::getVolumeByStreamType(char const*, unsigned char&) */

void __thiscall
AudioControlPrivate::getVolumeByStreamType(AudioControlPrivate *this,char *param_1,uchar *param_2)

{
  Volume *pVVar1;
  int iVar2;
  QDebug *pQVar3;
  uint in_fpscr;
  double dVar4;
  byte local_39;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  pVVar1 = (Volume *)audio::SPAudioSetting::createVolume();
  if (pVVar1 == (Volume *)0x0) {
    local_34 = 1;
    uStack_30 = 0x1cd;
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 = "void AudioControlPrivate::getVolumeByStreamType(const char*, unsigned char&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1cd);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"getVolumeByStreamType");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1cd);
    QDebug::operator<<(pQVar3,"Create audio volume failed.");
    QDebug::~QDebug(aQStack_38);
  }
  else {
    iVar2 = (**(code **)(*(int *)pVVar1 + 0x98))(pVVar1,param_1,&local_39);
    dVar4 = (double)VectorSignedToFloat((int)(short)(ushort)local_39 *
                                        (int)(short)(ushort)(byte)this[8],
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar4 = round(dVar4 / 100.0);
    *param_2 = (0.0 < dVar4) * (char)(longlong)dVar4;
    local_34 = 1;
    uStack_30 = 0x1c6;
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 = "void AudioControlPrivate::getVolumeByStreamType(const char*, unsigned char&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"getVolumeByStreamType");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1c6);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," streamType: ");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," vol: ");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)local_39);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," volume: ");
    QDebug::operator<<(pQVar3,(uint)*param_2);
    QDebug::~QDebug(aQStack_38);
    if (iVar2 != 0) {
      local_34 = 1;
      uStack_30 = 0x1c9;
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 = "void AudioControlPrivate::getVolumeByStreamType(const char*, unsigned char&)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1c9);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"get");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_1);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," volume failed, ret: ");
      QDebug::operator<<(pQVar3,iVar2);
      QDebug::~QDebug(aQStack_38);
    }
    audio::SPAudioSetting::destroy(pVVar1);
  }
  return;
}
