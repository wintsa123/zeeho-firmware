// 功能：FFmpegMetaData：设置 Url。
// 名称：setUrl
// 地址：0x15048
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::setUrl(char*) */

int __thiscall playback::FFmpegMetaData::setUrl(FFmpegMetaData *this,char *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_98 [128];

  freeCurrentResources(this);
  pcVar1 = strdup(param_1);
  *(char **)(this + 4) = pcVar1;
  if (pcVar1 == (char *)0x0) {
    iVar5 = -1;
    LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","setUrl",0x1c7,
             "dump url(%s) failed\n",param_1);
  }
  else {
    iVar5 = -1;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x18) = 0xffffffff;
    iVar2 = avformat_alloc_context();
    *(int *)(this + 8) = iVar2;
    if (iVar2 == 0) {
      LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","setUrl",0x1d0,
               "avformat_alloc_context failed.\n");
    }
    else {
      uVar3 = *(undefined4 *)(this + 4);
      *(uint *)(iVar2 + 0x43c) = *(uint *)(iVar2 + 0x43c) & 0xfffffffd;
      iVar5 = avformat_open_input(this + 8,uVar3,0,0);
      if (iVar5 == 0) {
        uVar4 = *(undefined4 *)(this + 4);
        uVar6 = **(undefined4 **)(*(int *)(this + 8) + 4);
        LogPrint("<1>[ playback ][%s %s %s %d] INF: ","","FFmpegMetaData.cpp","setUrl",0x1e1,
                 "open %s successfully(%s).\n",uVar4,uVar6);
        uVar3 = analyseType(this,(char *)**(undefined4 **)(*(int *)(this + 8) + 4));
        *(undefined4 *)(this + 0x20) = uVar3;
        analyse(this);
        if (this[0x24] == (FFmpegMetaData)0x0) {
          if (*(int *)(this + 0x20) == 2) {
            LogPrint("<2>[ playback ][%s %s %s %d] WRN: ","","FFmpegMetaData.cpp","setUrl",0x1ea,
                     "no video here, type to music\n",uVar4,uVar6);
            *(undefined4 *)(this + 0x20) = 1;
          }
        }
        else if (*(int *)(this + 0x20) == 0) {
          LogPrint("<2>[ playback ][%s %s %s %d] WRN: ","","FFmpegMetaData.cpp","setUrl",0x1ef,
                   "video are found, type to movie\n",uVar4,uVar6);
          *(undefined4 *)(this + 0x20) = 2;
        }
      }
      else {
        avformat_free_context(*(undefined4 *)(this + 8));
        *(undefined4 *)(this + 8) = 0;
        iVar2 = av_strerror(iVar5,auStack_98,0x80);
        if (iVar2 != 0) {
          LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","setUrl",0x1dc,
                   "Couldn\'t open file %s: %d(%s)\n",*(undefined4 *)(this + 4),iVar5,auStack_98);
          return iVar5;
        }
      }
    }
  }
  return iVar5;
}
