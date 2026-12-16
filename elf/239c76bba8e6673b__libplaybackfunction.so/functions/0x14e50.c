// 功能：实现 analyse：处理相关业务逻辑；调用 playback::FFmpegMetaData::analyse、avformat_find_stream_info、av_strerror、LogPrint、d，使用字符串 "<3>[ playback ][%s %s %s %d] ERR:"，根据条件分支处理，包含循环遍历。
// 名称：analyse
// 地址：0x14e50
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::analyse() */

void __thiscall playback::FFmpegMetaData::analyse(FFmpegMetaData *this)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *__s;
  undefined4 *puVar4;
  ProgramStreamTable *pPVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_a8 [132];

  iVar1 = avformat_find_stream_info(*(undefined4 *)(this + 8),0);
  if (iVar1 < 0) {
    iVar8 = av_strerror(iVar1,auStack_a8,0x80);
    if (iVar8 != 0) {
      LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","analyse",0x157,
               "Couldn\'t open file %s: %d(%s)\n",*(undefined4 *)(this + 4),iVar1,auStack_a8);
    }
    avformat_close_input(this + 8);
    avformat_free_context(*(undefined4 *)(this + 8));
    *(undefined4 *)(this + 8) = 0;
    LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","analyse",0x15c,
             "avformat_find_stream_info failed(%d/%s)\n",iVar1,auStack_a8);
  }
  else {
    iVar1 = *(int *)(this + 8);
    uVar2 = *(uint *)(iVar1 + 0x450);
    if (uVar2 < 2) {
      *(undefined4 *)(this + 0x18) = 1;
      puVar4 = malloc(4);
      *(undefined4 **)(this + 0x1c) = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        pPVar5 = calloc(400,1);
        *puVar4 = pPVar5;
        if ((pPVar5 != (ProgramStreamTable *)0x0) &&
           (*(undefined4 *)pPVar5 = 1, *(int *)(iVar1 + 0x18) != 0)) {
          uVar2 = 0;
          while( true ) {
            iVar8 = uVar2 * 4;
            uVar2 = uVar2 + 1;
            analyseStream(this,pPVar5,*(AVStream **)(*(int *)(iVar1 + 0x1c) + iVar8));
            iVar1 = *(int *)(this + 8);
            if (*(uint *)(iVar1 + 0x18) <= uVar2) break;
            pPVar5 = (ProgramStreamTable *)**(undefined4 **)(this + 0x1c);
          }
          return;
        }
      }
    }
    else {
      *(uint *)(this + 0x18) = uVar2;
      pvVar3 = malloc(uVar2 << 2);
      *(void **)(this + 0x1c) = pvVar3;
      if ((pvVar3 != (void *)0x0) && (*(int *)(iVar1 + 0x450) != 0)) {
        uVar2 = 0;
        while( true ) {
          iVar8 = uVar2 * 4;
          iVar1 = *(int *)(*(int *)(iVar1 + 0x454) + uVar2 * 4);
          __s = malloc(400);
          *(void **)((int)pvVar3 + uVar2 * 4) = __s;
          if (__s == (void *)0x0) break;
          memset(__s,0,400);
          pPVar5 = *(ProgramStreamTable **)((int)pvVar3 + uVar2 * 4);
          iVar6 = *(int *)(iVar1 + 0x10);
          uVar2 = uVar2 + 1;
          *(uint *)pPVar5 = uVar2;
          if (iVar6 == 0) {
            LogPrint("<2>[ playback ][%s %s %s %d] WRN: ","","FFmpegMetaData.cpp","analyse",0x18e,
                     "plz check, maybe a bug here.\n");
            iVar1 = *(int *)(this + 8);
            uVar7 = 0;
            if (*(int *)(iVar1 + 0x18) != 0) {
              do {
                iVar6 = uVar7 * 4;
                uVar7 = uVar7 + 1;
                analyseStream(this,*(ProgramStreamTable **)(*(int *)(this + 0x1c) + iVar8),
                              *(AVStream **)(*(int *)(iVar1 + 0x1c) + iVar6));
                iVar1 = *(int *)(this + 8);
              } while (uVar7 < *(uint *)(iVar1 + 0x18));
            }
          }
          else {
            uVar7 = 0;
            while( true ) {
              iVar6 = uVar7 * 4;
              uVar7 = uVar7 + 1;
              analyseStream(this,pPVar5,
                            *(AVStream **)
                             (*(int *)(*(int *)(this + 8) + 0x1c) +
                             *(int *)(*(int *)(iVar1 + 0xc) + iVar6) * 4));
              if (*(uint *)(iVar1 + 0x10) <= uVar7) break;
              pPVar5 = *(ProgramStreamTable **)(*(int *)(this + 0x1c) + iVar8);
            }
            iVar1 = *(int *)(this + 8);
          }
          if (*(uint *)(iVar1 + 0x450) <= uVar2) {
            return;
          }
          pvVar3 = *(void **)(this + 0x1c);
        }
      }
    }
  }
  return;
}
