// 功能：按产测通知类别分派，包含重置彩蛋里程、用户数据恢复通知和自定义壁纸传输请求，处理路径分别调用对应信号。
// 名称：mcucom_ATE_SYSTEM_FACTORY_SET
// 地址：0x5c3b4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_SYSTEM_FACTORY_SET(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_ATE_SYSTEM_FACTORY_SET
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  byte *pbVar2;
  uchar *puVar3;
  int iVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xec5;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_ATE_SYSTEM_FACTORY_SET(std::vector<unsigned char>)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xec5);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_ATE_SYSTEM_FACTORY_SET:");
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*pbVar2);
  QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
  QDebug::~QDebug(aQStack_30);
  puVar3 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  iVar4 = combinByteToUint16(this,*puVar3,*(uchar *)(*(int *)param_2 + 1));
  switch(iVar4) {
  case 0:
    break;
  case 1:
    set_main_audio_track_volume_default();
    resetRideEggOdoInfoHandle(this);
    QString::fromUtf8((QString *)&local_2c,"/usr/local/share/festival_egg/1.mp3",-1);
    playfestivalegglocalsoundeffectfile(this,(QString *)&local_2c);
    QString::~QString((QString *)&local_2c);
    break;
  case 2:
    set_main_audio_track_volume_default();
    MCUCOM_SIGNAL_FACTORY_SET_RESTORE_USER(this);
    break;
  case 3:
  case 4:
    MCUCOM_SIGNAL_POWER_ON_PASSWD_CHECK_PASSWD(this,iVar4);
    break;
  default:
    local_2c = 1;
    uStack_28 = 0xedc;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_ATE_SYSTEM_FACTORY_SET(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"not support this cmd ");
    QDebug::operator<<(pQVar1,(ushort)iVar4);
    QDebug::~QDebug(aQStack_30);
    break;
  case 9:
    MCUCOM_SIGNAL_CUSTOM_WALLPAPER_TRANSFER_REQUEST(this);
  }
  return;
}
