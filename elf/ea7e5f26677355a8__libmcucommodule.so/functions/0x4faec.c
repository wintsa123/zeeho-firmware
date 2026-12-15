// 功能：MCUCOMModule：更新 CustomizeSoundEffectsProcess。
// 名称：updateCustomizeSoundEffectsProcess
// 地址：0x4faec
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::updateCustomizeSoundEffectsProcess() */

void __thiscall MCUCOMModule::updateCustomizeSoundEffectsProcess(MCUCOMModule *this)

{
  QDebug *pQVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  MCUCOMModule *pMVar6;
  QDebug aQStack_23c [4];
  undefined4 local_238;
  undefined4 local_234;
  char *pcStack_230;
  char *local_22c;
  char *local_228;
  char *local_224;
  undefined4 local_220;
  char *local_21c;
  char *local_218;
  char *local_214;

  iVar4 = *(int *)(this + 0x14c4);
  *(uint *)(this + 0x14c4) = iVar4 + 1U;
  if (((3000 < iVar4 + 1U) || (5 < (byte)this[0x1014d1])) || (5 < (byte)this[0x1014d2])) {
    local_224 = (char *)0x1;
    local_220 = 0x2b3;
    local_21c = "mcucommodule.cpp";
    local_218 = "void MCUCOMModule::updateCustomizeSoundEffectsProcess()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_238,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2b3);
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "update sound effect timeout or create Mp3File Cnt over or sendCloseDownloadStatusCnt over, stoping update, please update sound again"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(this + 0x14c4));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x1014d1]);
    QDebug::operator<<(pQVar1,(uint)(byte)this[0x1014d2]);
    QDebug::~QDebug((QDebug *)&local_238);
    this[0x1014d0] = (MCUCOMModule)0x0;
    QTimer::stop();
    MCUCOM_SIGNAL_UPDATE_SOUND_EFFECT(this,2);
    local_224 = (char *)0x1;
    local_220 = 0x2b7;
    local_21c = "mcucommodule.cpp";
    local_218 = "void MCUCOMModule::updateCustomizeSoundEffectsProcess()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_238,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2b7);
    QDebug::operator<<(pQVar1,"send to app SOUND_UPDATE_WRITE_FLASH_FAILURE");
    QDebug::~QDebug((QDebug *)&local_238);
    sendBleGattData(this,'\x02');
    return;
  }
  pMVar6 = this + 0x14c0;
  iVar4 = *(int *)pMVar6;
  uVar5 = *(uint *)(this + 0x14b0) - iVar4;
  if (0xe5 < uVar5) {
    uVar5 = 0xe6;
  }
  if (*(uint *)(this + 0x1014cc) < iVar4 + uVar5) {
    local_224 = (char *)0x1;
    local_220 = 0x2c1;
    local_21c = "mcucommodule.cpp";
    local_218 = "void MCUCOMModule::updateCustomizeSoundEffectsProcess()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_238,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2c1);
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "soundeffects_upgrade_status.recvBlesize < soundeffects_upgrade_status.currentfilesize "
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(this + 0x1014cc));
    QDebug::operator<<(pQVar1,*(uint *)pMVar6);
    pQVar1 = (QDebug *)&local_238;
    goto LAB_0004fca4;
  }
  pQVar1 = aQStack_23c;
  switch(*(undefined4 *)(this + 0x14b8)) {
  case 0:
    pcStack_230 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_22c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_228 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)pMVar6 = 0;
    local_234 = 0;
    this[0x1014d1] = (MCUCOMModule)((char)this[0x1014d1] + 1);
    local_238 = 0;
    QString::toStdString_abi_cxx11_();
    getFileName(this,local_224,(char *)&local_238);
    std::__cxx11::string::_M_dispose();
    local_224 = (char *)0x1;
    local_220 = 0x2cb;
    local_21c = "mcucommodule.cpp";
    local_218 = "void MCUCOMModule::updateCustomizeSoundEffectsProcess()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2cb);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"filename");
    QDebug::operator<<(pQVar2,(char *)&local_238);
    QDebug::~QDebug(pQVar1);
    iVar4 = buildsoundeffectcreatefile(this,(uchar *)&local_224,(char *)&local_238);
    send_soundeffectbuf(this,(uchar *)&local_224,iVar4);
    uVar3 = 1;
    goto LAB_0004fd8a;
  default:
    local_220 = 0x326;
    local_224 = (char *)0x1;
    local_21c = "mcucommodule.cpp";
    local_218 = "void MCUCOMModule::updateCustomizeSoundEffectsProcess()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_238,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"current_update_step");
    QDebug::operator<<(pQVar2,*(int *)(this + 0x14b8));
    QDebug::~QDebug((QDebug *)&local_238);
    break;
  case 2:
    iVar4 = buildsoundeffectupdateinfo(this,(uchar *)&local_224,*(uint *)(this + 0x14b0));
    send_soundeffectbuf(this,(uchar *)&local_224,iVar4);
    uVar3 = 3;
    goto LAB_0004fd8a;
  case 4:
    iVar4 = buildsoundeffecttrandata(this,(uchar *)&local_224,(uchar *)(this + iVar4 + 0x14cc),0xe6)
    ;
    send_soundeffectbuf(this,(uchar *)&local_224,iVar4);
    *(undefined4 *)(this + 0x14b8) = 5;
    *(int *)pMVar6 = *(int *)pMVar6 + 0xe6;
    break;
  case 6:
    iVar4 = buildsoundeffecttrandata
                      (this,(uchar *)&local_224,(uchar *)(this + iVar4 + 0x14cc),(ushort)uVar5);
    send_soundeffectbuf(this,(uchar *)&local_224,iVar4);
    *(undefined4 *)(this + 0x14b8) = 5;
    *(uint *)pMVar6 = uVar5 + *(int *)pMVar6;
    break;
  case 7:
    QTimer::stop();
    mcucom_set_system_send(this,5);
    this[0x1014d0] = (MCUCOMModule)0x0;
    MCUCOM_SIGNAL_UPDATE_SOUND_EFFECT(this,1);
    sendBleGattData(this,'\0');
    break;
  case 8:
    local_220 = 0x316;
    local_224 = (char *)0x1;
    local_21c = "mcucommodule.cpp";
    local_218 = "void MCUCOMModule::updateCustomizeSoundEffectsProcess()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_238,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x316);
    QDebug::operator<<(pQVar2,"STEP_SEND_CLOSE_UPDATING_STATUS");
    QDebug::~QDebug((QDebug *)&local_238);
    iVar4 = buildsoundeffectclosedownstatus(this,(uchar *)&local_224);
    send_soundeffectbuf(this,(uchar *)&local_224,iVar4);
    uVar3 = 9;
    this[0x1014d2] = (MCUCOMModule)((char)this[0x1014d2] + '\x01');
    goto LAB_0004fd8a;
  case 10:
    local_220 = 800;
    local_224 = (char *)0x1;
    local_21c = "mcucommodule.cpp";
    local_218 = "void MCUCOMModule::updateCustomizeSoundEffectsProcess()";
    local_214 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_238,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,800);
    QDebug::operator<<(pQVar2,
                       "STEP_SEND_CLOSE_UPDATING_STATUS_RESP recv,set step to SETP_INIT again");
    QDebug::~QDebug((QDebug *)&local_238);
    uVar3 = 0;
LAB_0004fd8a:
    *(undefined4 *)(this + 0x14b8) = uVar3;
  }
  local_238 = 1;
  local_234 = 0x32c;
  pcStack_230 = "mcucommodule.cpp";
  local_22c = "void MCUCOMModule::updateCustomizeSoundEffectsProcess()";
  local_228 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateCustomizeSoundEffectsProcessThread ");
  QDebug::operator<<(pQVar2,*(uint *)pMVar6);
LAB_0004fca4:
  QDebug::~QDebug(pQVar1);
  return;
}
