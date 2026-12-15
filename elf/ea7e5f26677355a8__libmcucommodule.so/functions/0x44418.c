// 功能：推进手动音效更新状态机，分阶段发送建文件、长度、数据和关闭消息。完整块按 230 字节推进发送游标，末块另行判断已缓存长度。
// 名称：ManualupdateCustomizeSoundEffectsProcess
// 地址：0x44418
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::ManualupdateCustomizeSoundEffectsProcess() */

void __thiscall MCUCOMModule::ManualupdateCustomizeSoundEffectsProcess(MCUCOMModule *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  MCUCOMModule *pMVar4;
  uint uVar5;
  QDebug aQStack_254 [4];
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  char *local_23c;
  undefined4 local_238;
  char *local_234;
  char *local_230;
  char *local_22c;
  uchar local_224 [520];

  local_224[0] = '\0';
  local_224[1] = '\0';
  local_224[2] = '\0';
  local_224[3] = '\0';
  memset(local_224 + 4,0,0x1fd);
  pMVar4 = this + 0x14c0;
  *(int *)(this + 0x14c4) = *(int *)(this + 0x14c4) + 1;
  iVar3 = *(int *)pMVar4;
  uVar5 = *(uint *)(this + 0x14b0) - iVar3;
  if (0xe5 < uVar5) {
    uVar5 = 0xe6;
  }
  // 该状态由 0x5a88c 的应答路径推进，+0x14c0 是已发送量，+0x1014cc 是已缓存量。
  switch(*(undefined4 *)(this + 0x14b8)) {
  case 0:
    uStack_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_244 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_240 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)pMVar4 = 0;
    local_250 = 0;
    local_24c = 0;
    this[0x1014d1] = (MCUCOMModule)((char)this[0x1014d1] + '\x01');
    QString::toStdString_abi_cxx11_();
    getFileName(this,local_23c,(char *)&local_250);
    std::__cxx11::string::_M_dispose();
    local_23c = (char *)0x1;
    local_238 = 0x474;
    local_234 = "mcucommodule.cpp";
    local_230 = "void MCUCOMModule::ManualupdateCustomizeSoundEffectsProcess()";
    local_22c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_254,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x474);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"filename");
    QDebug::operator<<(pQVar1,(char *)&local_250);
    QDebug::~QDebug(aQStack_254);
    iVar3 = buildsoundeffectcreatefile(this,local_224,(char *)&local_250);
    send_soundeffectbuf(this,local_224,iVar3);
    uVar2 = 1;
    goto LAB_00044530;
  case 2:
    iVar3 = buildsoundeffectupdateinfo(this,local_224,*(uint *)(this + 0x14b0));
    send_soundeffectbuf(this,local_224,iVar3);
    uVar2 = 3;
    goto LAB_00044530;
  case 4:
    iVar3 = buildsoundeffecttrandata(this,local_224,(uchar *)(this + iVar3 + 0x14cc),0xe6);
    send_soundeffectbuf(this,local_224,iVar3);
    *(undefined4 *)(this + 0x14b8) = 5;
    *(int *)pMVar4 = *(int *)pMVar4 + 0xe6;
    break;
  case 6:
    if (*(uint *)(this + 0x1014cc) < iVar3 + uVar5) {
      uVar5 = *(uint *)(this + 0x1014cc) - iVar3;
      local_23c = (char *)0x1;
      local_238 = 0x48e;
      local_234 = "mcucommodule.cpp";
      local_230 = "void MCUCOMModule::ManualupdateCustomizeSoundEffectsProcess()";
      local_22c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_250,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x48e);
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,
                                  "soundeffects_upgrade_status.recvBlesize < soundeffects_upgrade_status.currentfilesize "
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(this + 0x1014cc));
      QDebug::operator<<(pQVar1,*(uint *)pMVar4);
      QDebug::~QDebug((QDebug *)&local_250);
    }
    iVar3 = buildsoundeffecttrandata
                      (this,local_224,(uchar *)(this + *(int *)pMVar4 + 0x14cc),(ushort)uVar5);
    send_soundeffectbuf(this,local_224,iVar3);
    *(undefined4 *)(this + 0x14b8) = 5;
    *(uint *)pMVar4 = uVar5 + *(int *)pMVar4;
    break;
  case 7:
    local_23c = (char *)0x1;
    local_238 = 0x4a1;
    local_234 = "mcucommodule.cpp";
    local_230 = "void MCUCOMModule::ManualupdateCustomizeSoundEffectsProcess()";
    local_22c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_250,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"STEP_RECV_FILE_DATA_UPDATE_FINISHED");
    QDebug::~QDebug((QDebug *)&local_250);
    local_23c = (char *)0x1;
    local_238 = 0x4a2;
    local_234 = "mcucommodule.cpp";
    local_230 = "void MCUCOMModule::ManualupdateCustomizeSoundEffectsProcess()";
    local_22c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_250,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"upgrade_filename successful filename:");
    QDebug::operator<<(pQVar1,(QString *)(this + 0x14ac));
    QDebug::~QDebug((QDebug *)&local_250);
    this[0x1014d0] = (MCUCOMModule)0x0;
    break;
  case 8:
    local_23c = (char *)0x1;
    local_238 = 0x4a8;
    local_234 = "mcucommodule.cpp";
    local_230 = "void MCUCOMModule::ManualupdateCustomizeSoundEffectsProcess()";
    local_22c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_250,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4a8);
    QDebug::operator<<(pQVar1,"STEP_SEND_CLOSE_UPDATING_STATUS");
    QDebug::~QDebug((QDebug *)&local_250);
    iVar3 = buildsoundeffectclosedownstatus(this,local_224);
    send_soundeffectbuf(this,local_224,iVar3);
    this[0x1014d2] = (MCUCOMModule)((char)this[0x1014d2] + '\x01');
    uVar2 = 9;
LAB_00044530:
    *(undefined4 *)(this + 0x14b8) = uVar2;
    break;
  case 10:
    local_23c = (char *)0x1;
    local_238 = 0x4b2;
    local_234 = "mcucommodule.cpp";
    local_230 = "void MCUCOMModule::ManualupdateCustomizeSoundEffectsProcess()";
    local_22c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_250,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4b2);
    QDebug::operator<<(pQVar1,
                       "STEP_SEND_CLOSE_UPDATING_STATUS_RESP recv,set step to SETP_INIT again");
    QDebug::~QDebug((QDebug *)&local_250);
    this[0x1014d0] = (MCUCOMModule)0x0;
    *(undefined4 *)(this + 0x14b8) = 0;
  }
  return;
}
