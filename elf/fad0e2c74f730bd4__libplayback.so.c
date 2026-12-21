void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void Parameter::read(void *param_1,int param_2)

{
  read(param_1,param_2);
  return;
}

void __thiscall
Parameter::Parameter(Parameter *this,void *param_1,int param_2,bool param_3,bool param_4)

{
  Parameter(this,param_1,param_2,param_3,param_4);
  return;
}

void __thiscall
XOSAL::RemoteCall::RemoteCall
          (RemoteCall *this,char *param_1,char *param_2,char *param_3,Notifier *param_4,bool param_5
          ,Parameter *param_6,Parameter **param_7)

{
  RemoteCall(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}

void Parameter::readChar(char *param_1)

{
  readChar(param_1);
  return;
}

void __thiscall playback::ClientPlayer::~ClientPlayer(ClientPlayer *this)

{
  ~ClientPlayer(this);
  return;
}

void __thiscall XOSAL::ShareMemory::ShareMemory(ShareMemory *this,Info_t *param_1,bool param_2)

{
  ShareMemory(this,param_1,param_2);
  return;
}

void XOSAL::RemoteCall::allocParameter(int param_1)

{
  allocParameter(param_1);
  return;
}

void __thiscall playback::ClientMetaData::~ClientMetaData(ClientMetaData *this)

{
  ~ClientMetaData(this);
  return;
}

void Parameter::writeDouble(double param_1)

{
  writeDouble(param_1);
  return;
}

void Parameter::writeBool(bool param_1)

{
  writeBool(param_1);
  return;
}

void Parameter::writeString(char *param_1)

{
  writeString(param_1);
  return;
}

void __thiscall XOSAL::ShareMemory::~ShareMemory(ShareMemory *this)

{
  ~ShareMemory(this);
  return;
}

void Parameter::write(void *param_1,int param_2)

{
  write(param_1,param_2);
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void XOSAL::ShareMemory::info(void)

{
  info();
  return;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

void Parameter::readInt(int *param_1)

{
  readInt(param_1);
  return;
}

void Parameter::writeLongLong(longlong param_1)

{
  writeLongLong(param_1);
  return;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

void XOSAL::RemoteCall::freeParameter(Parameter *param_1)

{
  freeParameter(param_1);
  return;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

void Parameter::writeInt(int param_1)

{
  writeInt(param_1);
  return;
}

void Parameter::readString(void)

{
  readString();
  return;
}

void Parameter::readDouble(double *param_1)

{
  readDouble(param_1);
  return;
}

char * strdup(char *__s)

{
  char *pcVar1;

  pcVar1 = strdup(__s);
  return pcVar1;
}

void XOSAL::RemoteCall::trigger(Parameter *param_1,Parameter **param_2,bool param_3)

{
  trigger(param_1,param_2,param_3);
  return;
}

void Parameter::readLongLong(longlong *param_1)

{
  readLongLong(param_1);
  return;
}

void __thiscall XOSAL::ShareMemory::ShareMemory(ShareMemory *this,int param_1,bool param_2)

{
  ShareMemory(this,param_1,param_2);
  return;
}

void Parameter::readBool(bool *param_1)

{
  readBool(param_1);
  return;
}

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
  LogPrint(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}

void * operator_new(uint param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1);
  return pvVar1;
}

void XOSAL::ShareMemory::data(void)

{
  data();
  return;
}

void __thiscall playback::ClientMetaData::ClientMetaData(ClientMetaData *this,char *param_1)

{
  ClientMetaData(this,param_1);
  return;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void exit(int __status)

{

  exit(__status);
}

void __thiscall
playback::ClientPlayer::ClientPlayer(ClientPlayer *this,char *param_1,CallBack *param_2)

{
  ClientPlayer(this,param_1,param_2);
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void XOSAL::ShareMemory::size(void)

{
  size();
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_000130fc(void)

{
  return;
}

void FUN_00013128(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000260c8 == '\0') {
    __cxa_finalize(DAT_000260c4);
    FUN_000130fc();
    DAT_000260c8 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

ClientMetaData * __thiscall playback::ClientMetaData::~ClientMetaData(ClientMetaData *this)

{
  ShareMemory *this_00;

  *(undefined ***)this = &PTR_setUrl_00025d44;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  this_00 = *(ShareMemory **)(this + 8);
  if (this_00 != (ShareMemory *)0x0) {
    XOSAL::ShareMemory::~ShareMemory(this_00);
    operator_delete(this_00,0x34);
  }
  return this;
}

ClientMetaData * __thiscall playback::ClientMetaData::~ClientMetaData(ClientMetaData *this)

{
  ~ClientMetaData(this);
  operator_delete(this,0xc);
  return this;
}

undefined4 __thiscall playback::ClientMetaData::setUrl(ClientMetaData *this,char *param_1)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_20;

  local_20 = 0;
  if (param_1 == (char *)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","setUrl",0x20,
             "NULL != url\n");

    exit(-1);
  }
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","setUrl",0x23,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeString((char *)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","setUrl",0x32,
             "trigger remote call failed\n");
    local_20 = 0xffffffff;
  }
  return local_20;
}

undefined4 __thiscall playback::ClientMetaData::type(ClientMetaData *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","type",0x3d,"NULL != in\n"
            );

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","type",0x4b,
           "trigger remote call failed\n");
  return 0;
}

undefined4 __thiscall playback::ClientMetaData::bitrate(ClientMetaData *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","bitrate",0x56,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","bitrate",100,
           "trigger remote call failed\n");
  return 0;
}

undefined4 __thiscall playback::ClientMetaData::programNum(ClientMetaData *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","programNum",0xa1,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","programNum",0xaf,
           "trigger remote call failed\n");
  return 0;
}

undefined4 playback::ClientMetaData::audioTrackNum(int param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","audioTrackNum",0xba,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","audioTrackNum",0xc9,
           "trigger remote call failed\n");
  return 0;
}

undefined4 playback::ClientMetaData::videoTrackNum(int param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","videoTrackNum",0xd4,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","videoTrackNum",0xe3,
           "trigger remote call failed\n");
  return 0;
}

undefined4 playback::ClientMetaData::subtitleTrackNum(int param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","subtitleTrackNum",0xee,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","subtitleTrackNum",0xfd,
           "trigger remote call failed\n");
  return 0;
}

undefined8 __thiscall playback::ClientMetaData::duration(ClientMetaData *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","duration",0x6f,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readLongLong((longlong *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","duration",0x7d,
           "trigger remote call failed\n");
  return 0;
}

undefined1 __thiscall playback::ClientMetaData::isSeekable(ClientMetaData *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","isSeekable",0x88,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readBool((bool *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","isSeekable",0x96,
           "trigger remote call failed\n");
  return 0;
}

undefined4 __thiscall
playback::ClientMetaData::audioAttr
          (ClientMetaData *this,int param_1,int param_2,AudioAttribute *param_3)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_28;

  local_28 = 0;
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","audioAttr",0x108,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::read((void *)0x0,(int)param_3);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","audioAttr",0x119,
             "trigger remote call failed\n");
    local_28 = 0xffffffff;
  }
  return local_28;
}

undefined4 __thiscall
playback::ClientMetaData::videoAttr
          (ClientMetaData *this,int param_1,int param_2,VideoAttribute *param_3)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_28;

  local_28 = 0;
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","videoAttr",0x124,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::read((void *)0x0,(int)param_3);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","videoAttr",0x135,
             "trigger remote call failed\n");
    local_28 = 0xffffffff;
  }
  return local_28;
}

undefined4 __thiscall
playback::ClientMetaData::subtitleAttr
          (ClientMetaData *this,int param_1,int param_2,SubtitleAttribute *param_3)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_28;

  local_28 = 0;
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","subtitleAttr",0x140,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::read((void *)0x0,(int)param_3);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","subtitleAttr",0x151,
             "trigger remote call failed\n");
    local_28 = 0xffffffff;
  }
  return local_28;
}

undefined4 __thiscall playback::ClientMetaData::metadata(ClientMetaData *this,char *param_1)

{
  size_t sVar1;
  Parameter **ppPVar2;
  int iVar3;

  if (param_1 == (char *)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","metadata",0x15b,
             "NULL != key\n");

    exit(-1);
  }
  sVar1 = strlen(param_1);
  if (0x80 < sVar1) {
    LogPrint("<2>[-lplayback][%s %s %s %d] WRN: ","","ClientMetaData.cpp","metadata",0x15e,
             "key too large(%d/128), %s\n",sVar1,param_1);
    return 0;
  }
  ppPVar2 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar2 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","metadata",0x162,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar2);
  Parameter::writeString((char *)ppPVar2);
  iVar3 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar2,true);
  if (iVar3 == 0) {
    Parameter::readBool((bool *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","metadata",0x176,
           "trigger remote call failed\n");
  return 0;
}

undefined4 __thiscall
playback::ClientMetaData::travmeta
          (ClientMetaData *this,char **param_1,char **param_2,void **param_3)

{
  Parameter **ppPVar1;
  int iVar2;

  if (param_1 == (char **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","travmeta",0x180,
             "NULL != key\n");

    exit(-1);
  }
  if (param_2 == (char **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","travmeta",0x181,
             "NULL != value\n");

    exit(-1);
  }
  if (param_3 == (void **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","travmeta",0x182,
             "NULL != current\n");

    exit(-1);
  }
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","travmeta",0x185,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::write(ppPVar1,(int)param_3);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    iVar2 = Parameter::readInt((int *)0x0);
    if (iVar2 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","travmeta",0x18e,
               "read error\n");
    }
    *param_1 = (char *)0x0;
    *param_2 = (char *)0x0;
    *param_3 = (void *)0x0;
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","travmeta",0x1a4,
             "trigger remote call failed\n");
  }
  return 0xffffffff;
}

int playback::ClientMetaData::thumbnail(Thumbnail *param_1,int param_2,int param_3)

{
  Parameter **ppPVar1;
  int iVar2;
  ShareMemory *pSVar3;
  int *local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 local_28;
  int iStack_24;

  pSVar3 = *(ShareMemory **)(param_1 + 8);
  local_50 = (int *)0x0;
  if (pSVar3 != (ShareMemory *)0x0) {
    XOSAL::ShareMemory::~ShareMemory(pSVar3);
    operator_delete(pSVar3,0x34);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (param_2 == 0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","thumbnail",0x1b4,
             "NULL != t\n");

    exit(-1);
  }
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","thumbnail",0x1b6,
             "NULL != in\n");

    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 4),ppPVar1,SUB41(&local_50,0));
  if (iVar2 == 0) {
    local_4c = -1;
    iVar2 = Parameter::readInt(local_50);
    if (iVar2 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","thumbnail",0x1c1,
               "read error\n");
    }
    if (local_4c == 0) {
      iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_38 = 0;
      local_48 = 0;
      local_28 = 0;
      iStack_34 = iStack_44;
      iStack_30 = local_40;
      iStack_2c = local_3c;
      iStack_24 = iStack_44;
      Parameter::read(local_50,(int)&local_38);
      pSVar3 = operator_new(0x34);
      XOSAL::ShareMemory::ShareMemory(pSVar3,(Info_t *)&local_38,false);
      *(ShareMemory **)(param_1 + 8) = pSVar3;
      Parameter::read(local_50,param_2);
      Parameter::read(local_50,(int)&local_48);
      if (*(int *)(param_2 + 0x10) != 0) {
        iVar2 = XOSAL::ShareMemory::data();
        *(int *)param_2 = iVar2 + local_48;
      }
      if (*(int *)(param_2 + 0x14) != 0) {
        iVar2 = XOSAL::ShareMemory::data();
        *(int *)(param_2 + 4) = iVar2 + iStack_44;
      }
      if (*(int *)(param_2 + 0x18) != 0) {
        iVar2 = XOSAL::ShareMemory::data();
        *(int *)(param_2 + 8) = iVar2 + local_40;
      }
      if (*(int *)(param_2 + 0x1c) != 0) {
        iVar2 = XOSAL::ShareMemory::data();
        *(int *)(param_2 + 0xc) = iVar2 + local_3c;
      }
    }
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","thumbnail",0x1dd,
             "trigger remote call failed\n");
    local_4c = -1;
  }
  return local_4c;
}

ClientMetaData * __thiscall
playback::ClientMetaData::ClientMetaData(ClientMetaData *this,char *param_1)

{
  RemoteCall *this_00;

  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_setUrl_00025d44;
  this_00 = operator_new(0x1c);
  XOSAL::RemoteCall::RemoteCall
            (this_00,"MetaDataService","FfmpeMetaData",param_1,(Notifier *)0x0,false,
             (Parameter *)0x0,(Parameter **)0x0);
  *(RemoteCall **)(this + 4) = this_00;
  return this;
}

ClientPlayer * __thiscall playback::ClientPlayer::~ClientPlayer(ClientPlayer *this)

{
  *(undefined ***)this = &PTR_setUrl_00025dd0;
  *(undefined ***)(this + 4) = &PTR_durationChanged_00025e7c;
  *(undefined ***)(this + 8) = &PTR__ClientPlayer_00025ec8;
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  return this;
}

void __thiscall playback::ClientPlayer::~ClientPlayer(ClientPlayer *this)

{
  ~ClientPlayer(this + -4);
  return;
}

void __thiscall playback::ClientPlayer::~ClientPlayer(ClientPlayer *this)

{
  ~ClientPlayer(this + -8);
  return;
}

void __thiscall playback::ClientPlayer::playbackFinish(ClientPlayer *this)

{
  if (*(int **)(this + 0xc) == (int *)0x0) {
    return;
  }


  (**(code **)(**(int **)(this + 0xc) + 0x28))();
  return;
}

void __thiscall playback::ClientPlayer::playbackFinish(ClientPlayer *this)

{
  playbackFinish(this + -4);
  return;
}

void __thiscall playback::ClientPlayer::aboutToFinish(ClientPlayer *this)

{
  if (*(int **)(this + 0xc) == (int *)0x0) {
    return;
  }


  (**(code **)(**(int **)(this + 0xc) + 0x2c))();
  return;
}

void __thiscall playback::ClientPlayer::aboutToFinish(ClientPlayer *this)

{
  aboutToFinish(this + -4);
  return;
}

ClientPlayer * __thiscall playback::ClientPlayer::~ClientPlayer(ClientPlayer *this)

{
  ~ClientPlayer(this);
  operator_delete(this,0x18);
  return this;
}

void __thiscall playback::ClientPlayer::~ClientPlayer(ClientPlayer *this)

{
  ~ClientPlayer(this + -8);
  return;
}

void __thiscall playback::ClientPlayer::~ClientPlayer(ClientPlayer *this)

{
  ~ClientPlayer(this + -4);
  return;
}

undefined4 __thiscall
playback::ClientPlayer::notify(ClientPlayer *this,uint param_1,void *param_2,int param_3)

{
  Parameter *pPVar1;
  ShareMemory *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined1 local_34;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  uint uStack_1c;

  switch(param_1) {
  case 1:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = 0xff;
    Parameter::readLongLong((longlong *)pPVar1);
    pcVar5 = *(code **)(*(int *)this + 0x68);
    goto LAB_0001440e;
  case 2:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = 0xff;
    Parameter::readLongLong((longlong *)pPVar1);
    pcVar5 = *(code **)(*(int *)this + 0x6c);
LAB_0001440e:
    (*pcVar5)(this,pcVar5,(undefined4)local_30,local_30._4_4_);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    return 0;
  case 3:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0xd0,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x70);
    goto LAB_00014482;
  case 4:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0xdb,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x74);
    goto LAB_00014482;
  case 5:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0xe6,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x78);
    goto LAB_00014482;
  case 6:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0xf2,
               "read error\n");
    }
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0xf4,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x7c);
    goto LAB_0001435a;
  case 7:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = local_30 & 0xffffffffffffff00;
    Parameter::readBool((bool *)pPVar1);
    (**(code **)(*(int *)this + 0x80))(this,local_30._0_1_);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    break;
  case 8:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0x117,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x84);
LAB_00014482:
    (*pcVar5)(this,(undefined4)local_30);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    return 0;
  case 9:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = 0;
    Parameter::readDouble((double *)pPVar1);
    (**(code **)(*(int *)this + 0x88))((int)local_30,this);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    break;
  case 0xd:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    local_30 = (ulonglong)local_30._4_4_ << 0x20;
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0x100,
               "read error\n");
    }
    iVar4 = Parameter::readInt((int *)pPVar1);
    if (iVar4 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientPlayer.cpp","notify",0x102,
               "read error\n");
    }
    pcVar5 = *(code **)(*(int *)this + 0x98);
LAB_0001435a:
    (*pcVar5)(this,0,(undefined4)local_30);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    break;
  case 0xe:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    uVar2 = Parameter::readString();
    Parameter::readChar((char *)pPVar1);
    Parameter::readInt((int *)pPVar1);
    (**(code **)(*(int *)this + 0x9c))(this,uVar2,local_34,(undefined4)local_30);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
    break;
  case 0xf:
    pPVar1 = operator_new(0x18);
    Parameter::Parameter(pPVar1,param_2,param_3,true,false);
    uStack_1c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30 = (ulonglong)uStack_1c << 0x20;
    local_20 = 0;
    Parameter::read(pPVar1,(int)&local_30);
    this_00 = operator_new(0x34);
    XOSAL::ShareMemory::ShareMemory(this_00,(Info_t *)&local_30,false);
    pcVar5 = *(code **)(*(int *)this + 0xa0);
    uVar2 = XOSAL::ShareMemory::data();
    uVar3 = XOSAL::ShareMemory::size();
    (*pcVar5)(this,uVar2,uVar3);
    XOSAL::ShareMemory::~ShareMemory(this_00);
    operator_delete(this_00,0x34);
    (**(code **)(*(int *)pPVar1 + 4))(pPVar1);
  }
  return 0;
}

void __thiscall
playback::ClientPlayer::notify(ClientPlayer *this,uint param_1,void *param_2,int param_3)

{
  notify(this + -8,param_1,param_2,param_3);
  return;
}

undefined4 __thiscall playback::ClientPlayer::setUrl(ClientPlayer *this,char *param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeString((char *)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0xfffffffb;
}

undefined4 __thiscall playback::ClientPlayer::play(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0xfffffffb;
}

undefined4 __thiscall playback::ClientPlayer::stop(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0xfffffffb;
}

undefined1 __thiscall playback::ClientPlayer::isSeekable(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readBool((bool *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0;
}

undefined1 __thiscall playback::ClientPlayer::isLive(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readBool((bool *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0;
}

undefined4 __thiscall playback::ClientPlayer::pause(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0xfffffffb;
}

undefined4 __thiscall playback::ClientPlayer::reset(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0;
}

undefined4 __thiscall playback::ClientPlayer::state(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0;
}

undefined8 __thiscall playback::ClientPlayer::duration(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readLongLong((longlong *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0xff;
}

undefined8 __thiscall playback::ClientPlayer::position(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readLongLong((longlong *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0xff;
}

undefined4 __thiscall playback::ClientPlayer::getSpeed(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readDouble((double *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0;
}

undefined4 playback::ClientPlayer::setVolume(int param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 0x10));
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 0x10));
  return 0xfffffffb;
}

undefined4 __thiscall playback::ClientPlayer::getVolume(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0;
}

undefined4 playback::ClientPlayer::setStream(int param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 0x10));
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 0x10));
  return 0xfffffffb;
}

undefined4 playback::ClientPlayer::getStream(int param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 0x10));
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 0x10));
  return 0;
}

void __thiscall playback::ClientPlayer::getLastFrame(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    return;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return;
}

undefined4 __thiscall
playback::ClientPlayer::getProperty
          (ClientPlayer *this,char *param_1,char *param_2,void *param_3,int param_4)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_28;

  if ((param_2 == (char *)0x0 || param_1 == (char *)0x0) || (param_3 == (void *)0x0 || param_4 < 1))
  {
    local_28 = 0xffffffff;
  }
  else {
    local_28 = 0xfffffffb;
    ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
    Parameter::writeInt((int)ppPVar1);
    Parameter::writeString((char *)ppPVar1);
    Parameter::writeString((char *)ppPVar1);
    Parameter::writeInt((int)ppPVar1);
    iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
    if (iVar2 == 0) {
      Parameter::readInt((int *)0x0);
      Parameter::read((void *)0x0,(int)param_3);
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    }
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  return local_28;
}

undefined4 playback::ClientPlayer::prepare(bool param_1,bool param_2)

{
  uint uVar1;
  Parameter **ppPVar2;
  int iVar3;

  uVar1 = (uint)param_1;
  *(bool *)(uVar1 + 0x14) = param_2;
  ppPVar2 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(uVar1 + 0x10));
  Parameter::writeInt((int)ppPVar2);
  Parameter::writeBool(SUB41(ppPVar2,0));
  Parameter::writeBool(SUB41(ppPVar2,0));
  iVar3 = XOSAL::RemoteCall::trigger(*(Parameter **)(uVar1 + 0x10),ppPVar2,true);
  if (iVar3 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(uVar1 + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(uVar1 + 0x10));
  return 0xfffffffb;
}

undefined4 playback::ClientPlayer::seek(longlong param_1)

{
  int iVar1;
  Parameter **ppPVar2;
  int iVar3;
  undefined4 extraout_r1;

  iVar1 = (int)param_1;
  ppPVar2 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(iVar1 + 0x10));
  Parameter::writeInt((int)ppPVar2);
  Parameter::writeLongLong(CONCAT44(extraout_r1,ppPVar2));
  iVar3 = XOSAL::RemoteCall::trigger(*(Parameter **)(iVar1 + 0x10),ppPVar2,true);
  if (iVar3 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(iVar1 + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(iVar1 + 0x10));
  return 0xfffffffb;
}

undefined4 playback::ClientPlayer::setSpeed(double param_1)

{
  int in_r0;
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(in_r0 + 0x10));
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeDouble(param_1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(in_r0 + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(in_r0 + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(in_r0 + 0x10));
  return 0xfffffffb;
}

undefined4 __thiscall
playback::ClientPlayer::setProperty
          (ClientPlayer *this,char *param_1,char *param_2,void *param_3,int param_4)

{
  Parameter **ppPVar1;
  int iVar2;
  ShareMemory *this_00;
  void *__dest;
  undefined4 local_28;

  if ((param_2 == (char *)0x0 || param_1 == (char *)0x0) || (param_3 == (void *)0x0 || param_4 < 1))
  {
    local_28 = 0xffffffff;
  }
  else {
    local_28 = 0xfffffffb;
    ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
    Parameter::writeInt((int)ppPVar1);
    Parameter::writeString((char *)ppPVar1);
    Parameter::writeString((char *)ppPVar1);
    iVar2 = strcmp(param_2,"set-resumedata");
    if (iVar2 == 0) {
      this_00 = operator_new(0x34);
      XOSAL::ShareMemory::ShareMemory(this_00,param_4,false);
      __dest = (void *)XOSAL::ShareMemory::data();
      memcpy(__dest,param_3,param_4);
      Parameter::writeInt((int)ppPVar1);
      iVar2 = XOSAL::ShareMemory::info();
      Parameter::write(ppPVar1,iVar2);
      iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
      if (iVar2 == 0) {
        Parameter::readInt((int *)0x0);
        XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
      }
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
      XOSAL::ShareMemory::~ShareMemory(this_00);
      operator_delete(this_00,0x34);
    }
    else {
      Parameter::writeInt((int)ppPVar1);
      Parameter::write(ppPVar1,(int)param_3);
      iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
      if (iVar2 == 0) {
        Parameter::readInt((int *)0x0);
        XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
      }
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    }
  }
  return local_28;
}

void __thiscall playback::ClientPlayer::prepared(ClientPlayer *this)

{
  if ((this[0x14] == (ClientPlayer)0x0) || (*(int **)(this + 0xc) == (int *)0x0)) {
    return;
  }


  (**(code **)(**(int **)(this + 0xc) + 0x24))();
  return;
}

void __thiscall playback::ClientPlayer::prepared(ClientPlayer *this)

{
  prepared(this + -4);
  return;
}

undefined4 playback::ClientPlayer::notify(uint param_1,uint param_2)

{
  if (param_2 == 0xb) {
    (**(code **)(*(int *)param_1 + 0x90))();
    return 0;
  }
  if (param_2 == 0xc) {
    (**(code **)(*(int *)param_1 + 0x94))();
    return 0;
  }
  if (param_2 == 10) {
    (**(code **)(*(int *)param_1 + 0x8c))();
    return 0;
  }
  return 0;
}

void __thiscall playback::ClientPlayer::notify(ClientPlayer *this,uint param_1,uint param_2)

{
  notify((uint)(this + -8),param_1);
  return;
}

undefined4 __thiscall playback::ClientPlayer::setSubUrl(ClientPlayer *this,char *param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeString((char *)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0xffffffff;
}

void playback::ClientPlayer::subtitleChanged(char *param_1,char param_2,int param_3)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0x34) != subtitleChanged + 1) {


      (**(code **)(*piVar1 + 0x34))(piVar1,(int)param_2);
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}

void __thiscall
playback::ClientPlayer::subtitleChanged(ClientPlayer *this,char *param_1,char param_2,int param_3)

{
  subtitleChanged((char *)(this + -4),(char)param_1,(int)param_2);
  return;
}

void playback::ClientPlayer::resumeDataChanged(void *param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)((int)param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0x38) != resumeDataChanged + 1) {


      (**(code **)(*piVar1 + 0x38))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}

void __thiscall
playback::ClientPlayer::resumeDataChanged(ClientPlayer *this,void *param_1,int param_2)

{
  resumeDataChanged(this + -4,(int)param_1);
  return;
}

void playback::ClientPlayer::durationChanged(longlong param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)((int)param_1 + 0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  do {
    if (*(code **)*puVar1 != durationChanged + 1) {


      (**(code **)*puVar1)();
      return;
    }
    puVar1 = (undefined4 *)puVar1[2];
  } while (puVar1 != (undefined4 *)0x0);
  return;
}

void __thiscall playback::ClientPlayer::durationChanged(ClientPlayer *this,longlong param_1)

{
  undefined4 in_r1;

  durationChanged(CONCAT44(in_r1,this + -4));
  return;
}

void playback::ClientPlayer::positionChanged(longlong param_1)

{
  int *piVar1;

  piVar1 = *(int **)((int)param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 4) != positionChanged + 1) {


      (**(code **)(*piVar1 + 4))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}

void __thiscall playback::ClientPlayer::positionChanged(ClientPlayer *this,longlong param_1)

{
  undefined4 in_r1;

  positionChanged(CONCAT44(in_r1,this + -4));
  return;
}

void playback::ClientPlayer::streamChanged(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0x14) != streamChanged + 1) {


      (**(code **)(*piVar1 + 0x14))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}

void __thiscall playback::ClientPlayer::streamChanged(ClientPlayer *this)

{
  streamChanged(this + -4);
  return;
}

undefined4 playback::ClientPlayer::speedChanged(double param_1)

{
  int in_r0;
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(in_r0 + 0xc);
  if (piVar1 == (int *)0x0) {
    return SUB84(param_1,0);
  }
  do {
    if (*(code **)(*piVar1 + 0x20) != speedChanged + 1) {


      uVar2 = (**(code **)(*piVar1 + 0x20))();
      return uVar2;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return SUB84(param_1,0);
}

void __thiscall playback::ClientPlayer::speedChanged(ClientPlayer *this,double param_1)

{
  speedChanged(param_1);
  return;
}

void playback::ClientPlayer::mediaAvailableChanged(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0x30) != mediaAvailableChanged + 1) {


      (**(code **)(*piVar1 + 0x30))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}

void __thiscall playback::ClientPlayer::mediaAvailableChanged(ClientPlayer *this)

{
  mediaAvailableChanged(this + -4);
  return;
}

void playback::ClientPlayer::seekableChanged(bool param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0x18) != seekableChanged + 1) {


      (**(code **)(*piVar1 + 0x18))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}

void __thiscall playback::ClientPlayer::seekableChanged(ClientPlayer *this,bool param_1)

{
  seekableChanged((bool)((char)this + -4));
  return;
}

void __thiscall playback::ClientPlayer::error(ClientPlayer *this,int param_1)

{
  int *piVar1;

  do {
    if ((param_1 == 1) && (this[0x14] == (ClientPlayer)0x0)) {
      return;
    }
    piVar1 = *(int **)(this + 0xc);
    this = (ClientPlayer *)(piVar1 + -1);
    if (piVar1 == (int *)0x0) {
      return;
    }
  } while (*(code **)(*piVar1 + 0x1c) == error + 1);


  (**(code **)(*piVar1 + 0x1c))(piVar1);
  return;
}

void __thiscall playback::ClientPlayer::error(ClientPlayer *this,int param_1)

{
  error(this + -4,param_1);
  return;
}

void playback::ClientPlayer::bufferingProgessChanged(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0x10) != bufferingProgessChanged + 1) {


      (**(code **)(*piVar1 + 0x10))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}

void __thiscall playback::ClientPlayer::bufferingProgessChanged(ClientPlayer *this,int param_1)

{
  bufferingProgessChanged((int)(this + -4));
  return;
}

void playback::ClientPlayer::stateChanged(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 8) != stateChanged + 1) {


      (**(code **)(*piVar1 + 8))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}

void __thiscall playback::ClientPlayer::stateChanged(ClientPlayer *this)

{
  stateChanged(this + -4);
  return;
}

void playback::ClientPlayer::volumeChanged(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0xc) != volumeChanged + 1) {


      (**(code **)(*piVar1 + 0xc))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}

void __thiscall playback::ClientPlayer::volumeChanged(ClientPlayer *this,int param_1)

{
  volumeChanged((int)(this + -4));
  return;
}

ClientPlayer * __thiscall
playback::ClientPlayer::ClientPlayer(ClientPlayer *this,char *param_1,CallBack *param_2)

{
  RemoteCall *this_00;

  *(CallBack **)(this + 0xc) = param_2;
  this[0x14] = (ClientPlayer)0x0;
  *(undefined ***)this = &PTR_setUrl_00025dd0;
  *(undefined ***)(this + 4) = &PTR_durationChanged_00025e7c;
  *(undefined ***)(this + 8) = &PTR__ClientPlayer_00025ec8;
  this_00 = operator_new(0x1c);
  XOSAL::RemoteCall::RemoteCall
            (this_00,"PlayerService","GstPlay",param_1,(Notifier *)(this + 8),false,(Parameter *)0x0
             ,(Parameter **)0x0);
  *(RemoteCall **)(this + 0x10) = this_00;
  return this;
}

ClientMetaData * playback::SPMetaData::create(char *param_1,char *param_2)

{
  ClientMetaData *this;

  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","SPMetaData.cpp","create",0xc,
             "invalid name(0x%x) or type(0x%x)",param_1,param_2);
    return (ClientMetaData *)0x0;
  }
  LogPrint("<1>[-lplayback][%s %s %s %d] INF: ","","SPMetaData.cpp","create",0xf,".\n");
  this = operator_new(0xc);
  ClientMetaData::ClientMetaData(this,param_1);
  return this;
}

void playback::SPMetaData::destroy(SPMetaData *param_1)

{
  LogPrint("<1>[-lplayback][%s %s %s %d] INF: ","","SPMetaData.cpp","destroy",0x15,".\n");
  if (param_1 == (SPMetaData *)0x0) {
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","SPMetaData.cpp","destroy",0x19,"m is null\n");
    return;
  }


  (**(code **)(*(int *)param_1 + 0x40))(param_1);
  return;
}

ClientPlayer * playback::SPPlayer::create(char *param_1,CallBack *param_2)

{
  ClientPlayer *this;

  if (param_1 == (char *)0x0) {
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","SPPlayer.cpp","create",0xb,"name is null\n");
    this = (ClientPlayer *)0x0;
  }
  else {
    LogPrint("<1>[-lplayback][%s %s %s %d] INF: ","","SPPlayer.cpp","create",0xe,".\n");
    this = operator_new(0x18);
    ClientPlayer::ClientPlayer(this,param_1,param_2);
  }
  return this;
}

void playback::SPPlayer::destroy(SPPlayer *param_1)

{
  LogPrint("<1>[-lplayback][%s %s %s %d] INF: ","","SPPlayer.cpp","destroy",0x14,".\n");
  if (param_1 == (SPPlayer *)0x0) {
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","SPPlayer.cpp","destroy",0x18,
             "spplayer is null\n");
    return;
  }


  (**(code **)(*(int *)param_1 + 0x5c))(param_1);
  return;
}

void _DT_FINI(void)

{
  return;
}
