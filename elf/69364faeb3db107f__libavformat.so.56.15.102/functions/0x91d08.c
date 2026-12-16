// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、ffurl_read_complete、av_log、FUN_00090ad0、strcmp，使用字符串 "Message too long "，并访问全局量 LAB_00091db2，根据条件分支处理。
// 名称：FUN_00091d08
// 地址：0x91d08
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00091d08(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iStack_311c;
  int iStack_3118;
  int local_3114;
  undefined1 auStack_310c [500];
  char local_2f18 [1024];
  char local_2b18 [4096];
  undefined1 auStack_1b18 [1824];
  uint local_13f8;
  char acStack_13f4 [5072];

  iVar8 = *(int *)(param_1 + 0xc);
  iVar7 = 0;
  memset(auStack_1b18,0,0x1af0);
  while( true ) {
    pcVar6 = local_2b18 + iVar7;
    iVar2 = ffurl_read_complete(*(undefined4 *)(iVar8 + 4),pcVar6,1);
    if (iVar2 < 1) {
      if (iVar2 == 0) {
        return -0x20464f45;
      }
      return iVar2;
    }
    cVar1 = local_2b18[iVar7];
    if ((cVar1 != '\r') && (iVar7 = iVar7 + 1, cVar1 == '\n')) break;
    if (0xfff < iVar7) {
      av_log(param_1,0x10,"Message too long\n");
      return -5;
    }
  }
  *pcVar6 = '\0';
  iVar7 = FUN_00090ad0(param_1,local_2b18,auStack_310c,&iStack_3118,&iStack_311c);
  if (iVar7 != 0) {
    av_log(param_1,0x10,"RTSP: Unexpected Command\n");
    return iVar7;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  iVar7 = iVar2;
LAB_00091db2:
  iVar5 = 0;
  do {
    pcVar6 = local_2f18 + iVar5;
    iVar3 = ffurl_read_complete(*(undefined4 *)(iVar7 + 4),pcVar6,1);
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        return -0x20464f45;
      }
      return iVar3;
    }
    cVar1 = local_2f18[iVar5];
    if (cVar1 != '\r') {
      if (cVar1 == '\n') break;
      iVar5 = iVar5 + 1;
    }
    if (0x3ff < iVar5) {
      av_log(param_1,0x10,"Message too long\n");
      return -5;
    }
  } while( true );
  *pcVar6 = '\0';
  if (iVar5 < 2) {
    if (iVar5 == 0) {
      if (local_13f8 == *(int *)(iVar2 + 0x20) + 1U) {
        if ((*(char *)(iVar2 + 0x24) != '\0') &&
           ((iStack_3118 != 0x4954504f || (local_3114 != 0x534e4f)))) {
          if (*(char *)(*(int *)(param_1 + 0xc) + 0x24) == '\0') {
            av_log(param_1,0x18,"There is no session-id at the moment\n");
          }
          else {
            iVar7 = strcmp((char *)(*(int *)(param_1 + 0xc) + 0x24),acStack_13f4);
            if (iVar7 != 0) {
              av_log(param_1,0x10,"Unexpected session-id %s\n",acStack_13f4);
              FUN_000909b4(*(undefined4 *)(param_1 + 0xc),0x1c6,0,local_13f8 & 0xffff);
              return -0x525453f8;
            }
          }
        }
        *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
        if (iStack_311c == 5) {
          uVar4 = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(iVar8 + 0x10) = 2;
          iVar7 = FUN_000909b4(uVar4,200,0,local_13f8 & 0xffff);
        }
        else if (iStack_311c == 2) {
          iVar7 = FUN_000909b4(*(undefined4 *)(param_1 + 0xc),200,
                               "Public: ANNOUNCE, PAUSE, SETUP, TEARDOWN, RECORD\r\n",
                               local_13f8 & 0xffff);
        }
        else {
          iVar7 = 0;
          if (iStack_311c == 6) {
            uVar4 = *(undefined4 *)(param_1 + 0xc);
            *(undefined4 *)(iVar8 + 0x10) = 0;
            FUN_000909b4(uVar4,200,0,local_13f8 & 0xffff);
          }
        }
      }
      else {
        iVar7 = -0x16;
        av_log(param_1,0x10,"Unexpected Sequence number %d\n");
      }
      return iVar7;
    }
  }
  else {
    ff_rtsp_parse_line(auStack_1b18,local_2f18,iVar2,&iStack_3118);
  }
  iVar7 = *(int *)(param_1 + 0xc);
  goto LAB_00091db2;
}
