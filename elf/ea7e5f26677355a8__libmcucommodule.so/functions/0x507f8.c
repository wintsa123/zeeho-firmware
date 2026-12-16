// 功能：MCUCOMModule：更新 audio_file。
// 名称：update_audio_file
// 地址：0x507f8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* MCUCOMModule::update_audio_file() */

undefined4 __thiscall MCUCOMModule::update_audio_file(MCUCOMModule *this)

{
  char cVar1;
  QDebug *pQVar2;
  int iVar3;
  uint uVar4;
  MCUCOMModule *pMVar5;
  undefined4 uVar6;
  uint uStack_1000d0;
  int iStack_1000cc;
  int *piStack_1000b4;
  int iStack_10009c;
  QString aQStack_100098 [4];
  QString aQStack_100094 [4];
  undefined4 uStack_100090;
  int iStack_10008c;
  int iStack_100088;
  char *pcStack_100084;
  int iStack_100080;
  int iStack_10007c;
  char *pcStack_100078;
  char *pcStack_100074;
  undefined4 uStack_100070;
  char *pcStack_10006c;
  char *pcStack_100068;
  char *pcStack_100064;
  QDebug aQStack_10005c [52];
  int iStack_100028;
  int iStack_100024;
  char *pcStack_100020;
  char *pcStack_10001c;
  char *pcStack_100018;

  iStack_10009c = 0;
  iStack_10008c = 0;
  iStack_100088 = 0;
  pcStack_100084 = (char *)0x0;
  iStack_100028 = 1;
  iStack_100024 = 0x630;
  pcStack_100020 = "mcucommodule.cpp";
  pcStack_10001c = "int MCUCOMModule::update_audio_file()";
  pcStack_100018 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_10005c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  QDebug::operator<<(pQVar2,"->update_audio_file()");
  QDebug::~QDebug(aQStack_10005c);
  iVar3 = access("/media/flash/userdata/cfmoto_audio.zip",0);
  if (iVar3 == 0) {
    iStack_100028 = 1;
    iStack_100024 = 0x633;
    pcStack_100020 = "mcucommodule.cpp";
    pcStack_10001c = "int MCUCOMModule::update_audio_file()";
    pcStack_100018 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_10005c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    QDebug::operator<<(pQVar2,"SOUND_EFFECTDIR is F_OK!");
    QDebug::~QDebug(aQStack_10005c);
    iVar3 = unZIPSoundEffectFilePackage();
    iStack_100028 = 1;
    iStack_100024 = 0x635;
    pcStack_100020 = "mcucommodule.cpp";
    pcStack_10001c = "int MCUCOMModule::update_audio_file()";
    pcStack_100018 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_10005c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"l_iRet:");
    QDebug::operator<<(pQVar2,iVar3);
    QDebug::~QDebug(aQStack_10005c);
    if (iVar3 != 1) {
      usleep(1000000);
      usleep(1000000);
      usleep(1000000);
    }
    getAudioFileNames_abi_cxx11_((MCUCOMModule *)&iStack_100080);
    iStack_100028 = iStack_10008c;
    iStack_10008c = iStack_100080;
    iStack_100024 = iStack_100088;
    pcStack_100020 = pcStack_100084;
    iStack_100088 = iStack_10007c;
    pcStack_100084 = pcStack_100078;
    iStack_100080 = 0;
    iStack_10007c = 0;
    pcStack_100078 = (char *)0x0;
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&iStack_100028);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&iStack_100080);
    mcucom_signal_update_soundEffect_file(this,1);
    sleep(5);
    g_stUpdateInfo._1_1_ = 0;
    pMVar5 = this + 0x1014d2;
    for (uStack_1000d0 = 0; iVar3 = iStack_10008c,
        uVar4 = (iStack_100088 - iStack_10008c >> 3) * -0x55555555, uStack_1000d0 < uVar4;
        uStack_1000d0 = uStack_1000d0 + 1) {
      cVar1 = __aeabi_uidiv(100);
      g_stUpdateInfo._0_1_ = cVar1 * (char)uStack_1000d0;
      QString::fromStdString(aQStack_100098,(string *)(uStack_1000d0 * 0x18 + iVar3));
      QString::toStdString_abi_cxx11_();
      sprintf((char *)aQStack_10005c,"/media/flash/userdata/cfmoto_audio/%s",pcStack_100074);
      std::__cxx11::string::_M_dispose();
      FUN_00042bf4((string *)&pcStack_100074,aQStack_10005c);
      QString::fromStdString(aQStack_100094,(string *)&pcStack_100074);
      std::__cxx11::string::_M_dispose();
      pcStack_100074 = (char *)0x1;
      uStack_100070 = 0x648;
      pcStack_10006c = "mcucommodule.cpp";
      pcStack_100068 = "int MCUCOMModule::update_audio_file()";
      pcStack_100064 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&iStack_100080,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"filenames");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_100094);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(char *)aQStack_10005c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"l_iNum");
      QDebug::operator<<(pQVar2,uStack_1000d0);
      QDebug::~QDebug((QDebug *)&iStack_100080);
      QString::fromUtf8((QString *)&uStack_100090,(char *)aQStack_10005c,-1);
      uVar6 = *(undefined4 *)(this + 0x14ac);
      *(undefined4 *)(this + 0x14ac) = uStack_100090;
      uStack_100090 = uVar6;
      QString::~QString((QString *)&uStack_100090);
      pcStack_100074 = (char *)0x1;
      uStack_100070 = 0x64a;
      pcStack_10006c = "mcucommodule.cpp";
      pcStack_100068 = "int MCUCOMModule::update_audio_file()";
      pcStack_100064 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&iStack_100080,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"upgrade_filename");
      QDebug::operator<<(pQVar2,(QString *)(this + 0x14ac));
      QDebug::~QDebug((QDebug *)&iStack_100080);
      *pMVar5 = (MCUCOMModule)0x0;
      read_soundfile(this,(char *)&iStack_100028,&iStack_10009c);
      pcStack_100074 = (char *)0x1;
      uStack_100070 = 0x64e;
      pcStack_10006c = "mcucommodule.cpp";
      pcStack_100068 = "int MCUCOMModule::update_audio_file()";
      pcStack_100064 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&iStack_100080,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"l_iTotalSize0:");
      QDebug::operator<<(pQVar2,iStack_10009c);
      QDebug::~QDebug((QDebug *)&iStack_100080);
      iStack_1000cc = 0;
      piStack_1000b4 = &iStack_100028;
      do {
        pcStack_100074 = (char *)0x1;
        uStack_100070 = 0x651;
        pcStack_10006c = "mcucommodule.cpp";
        pcStack_100068 = "int MCUCOMModule::update_audio_file()";
        pcStack_100064 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&iStack_100080,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"sourcesdata: ");
        hex(*(QTextStream **)pQVar2);
        QTextStream::operator<<(*(QTextStream **)pQVar2,(char)*piStack_1000b4);
        QDebug::maybeSpace(pQVar2);
        QDebug::~QDebug((QDebug *)&iStack_100080);
        iStack_1000cc = iStack_1000cc + 1;
        piStack_1000b4 = (int *)((int)piStack_1000b4 + 1);
      } while (iStack_1000cc != 100);
      iVar3 = 0;
      do {
        pcStack_100074 = (char *)0x1;
        uStack_100070 = 0x658;
        pcStack_10006c = "mcucommodule.cpp";
        pcStack_100068 = "int MCUCOMModule::update_audio_file()";
        pcStack_100064 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&iStack_100080,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"soundfilenames");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(char *)aQStack_10005c);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"retry number:");
        QDebug::operator<<(pQVar2,iVar3);
        QDebug::~QDebug((QDebug *)&iStack_100080);
        SplitSignalChunkSoundEffectHandleData(this,(char *)&iStack_100028);
        if (*(int *)(this + 0x14b8) == 0) {
          pcStack_100074 = (char *)0x1;
          uStack_100070 = 0x65c;
          pcStack_10006c = "mcucommodule.cpp";
          pcStack_100068 = "int MCUCOMModule::update_audio_file()";
          pcStack_100064 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&iStack_100080,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"this file_name:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(this + 0x14ac));
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update number:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)*pMVar5);
          QDebug::operator<<(pQVar2,"counts error");
          QDebug::~QDebug((QDebug *)&iStack_100080);
        }
        if (*(int *)(this + 0x14b8) == 7) {
          pcStack_100074 = (char *)0x1;
          uStack_100070 = 0x660;
          pcStack_10006c = "mcucommodule.cpp";
          pcStack_100068 = "int MCUCOMModule::update_audio_file()";
          pcStack_100064 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&iStack_100080,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"current_update_step");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0x14b8));
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"sendCloseDownloadStatusCnt");
          QDebug::operator<<(pQVar2,(uint)(byte)*pMVar5);
          QDebug::~QDebug((QDebug *)&iStack_100080);
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 10);
      mcucom_signal_update_soundEffect_file(this,1);
      QString::~QString(aQStack_100094);
      QString::~QString(aQStack_100098);
    }
    if (uStack_1000d0 == uVar4) {
      g_stUpdateInfo._0_1_ = 'd';
    }
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&iStack_10008c);
  return 0;
}
