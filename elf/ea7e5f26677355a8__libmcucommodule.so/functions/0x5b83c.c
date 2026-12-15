// 功能：音效更新期间跳过按键播放，空闲时将编号格式化为至少四位十进制文本，组装播放请求并返回发送结果。
// 名称：mcucom_tx_soundeffect_play
// 地址：0x5b83c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_soundeffect_play(int) */

int __thiscall MCUCOMModule::mcucom_tx_soundeffect_play(MCUCOMModule *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_134 [4];
  uint local_130;
  uint uStack_12c;
  ushort local_128;
  undefined4 local_124;
  undefined4 local_120;
  char *local_11c;
  char *local_118;
  char *local_114;
  uchar local_110 [8];
  char *local_108;
  char *local_104;
  char *local_100;

  local_130 = (uint)(byte)this[0x1014d0];
  if (local_130 == 0) {
    local_128 = (ushort)(byte)this[0x1014d0];
    uStack_12c = local_130;
    sprintf((char *)&local_130,"%04d",param_1);
    iVar2 = buildsoundeffectplay(this,local_110,(char *)&local_130);
    iVar2 = send_soundeffectbuf(this,local_110,iVar2);
    if (iVar2 != 0) {
      local_124 = 1;
      local_120 = 7000;
      local_11c = "mcucommodule.cpp";
      local_118 = "int MCUCOMModule::mcucom_tx_soundeffect_play(int)";
      local_114 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_134,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,7000);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"send_soundeffectbuf failure");
      QDebug::operator<<(pQVar1,iVar2);
      QDebug::~QDebug(aQStack_134);
    }
  }
  else {
    local_110[0] = '\x01';
    local_110[1] = '\0';
    local_110[2] = '\0';
    local_110[3] = '\0';
    local_110[4] = 'O';
    local_110[5] = '\x1b';
    local_110[6] = '\0';
    local_110[7] = '\0';
    local_108 = "mcucommodule.cpp";
    local_104 = "int MCUCOMModule::mcucom_tx_soundeffect_play(int)";
    local_100 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_124,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b4f);
    QDebug::operator<<(pQVar1,"sound effect updating, will not play sound with key process");
    iVar2 = 0;
    QDebug::~QDebug((QDebug *)&local_124);
  }
  return iVar2;
}
