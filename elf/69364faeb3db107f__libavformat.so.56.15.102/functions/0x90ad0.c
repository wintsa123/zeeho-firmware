// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、av_log、memcpy、strcmp、av_url_split，使用字符串 "Error parsing method string "，并访问全局量 LAB_00090baa，根据条件分支处理。
// 名称：FUN_00090ad0
// 地址：0x90ad0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00090ad0(int param_1,char *param_2,char *param_3,char *param_4,int *param_5)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  char *__s1;
  size_t sVar8;
  char *__s2;
  char *__s2_00;
  undefined1 auStack_630 [4];
  undefined1 auStack_62c [4];
  char acStack_628 [128];
  undefined1 auStack_5a8 [128];
  char acStack_528 [128];
  undefined1 auStack_4a8 [128];
  char acStack_428 [512];
  char acStack_228 [516];

  pcVar3 = strchr(param_2,0x20);
  iVar7 = *(int *)(param_1 + 0xc);
  if (pcVar3 == (char *)0x0) {
    av_log(param_1,0x10,"Error parsing method string\n");
    return 0xbebbb1b7;
  }
  sVar8 = (int)pcVar3 - (int)param_2;
  if (9 < (int)sVar8) {
    av_log(param_1,0x10,"Method string too long\n");
    return 0xfffffffb;
  }
  pcVar3 = pcVar3 + 1;
  memcpy(param_4,param_2,sVar8);
  param_4[sVar8] = '\0';
  iVar4 = strcmp(param_4,"ANNOUNCE");
  if (iVar4 == 0) {
    bVar1 = true;
    bVar2 = true;
    *param_5 = 1;
    iVar4 = *(int *)(iVar7 + 0x10);
    if (iVar4 != 0) goto LAB_00090baa;
  }
  else {
    iVar4 = strcmp(param_4,"OPTIONS");
    if (iVar4 == 0) {
      *param_5 = 2;
      iVar4 = *(int *)(iVar7 + 0x10);
      bVar1 = false;
      bVar2 = false;
      if (iVar4 == 0) goto LAB_00090b40;
    }
    else {
      iVar4 = strcmp(param_4,"RECORD");
      if (iVar4 == 0) {
        bVar1 = true;
        *param_5 = 10;
        bVar2 = false;
      }
      else {
        iVar4 = strcmp(param_4,"SETUP");
        if (iVar4 == 0) {
          bVar1 = true;
          *param_5 = 3;
          bVar2 = false;
        }
        else {
          iVar4 = strcmp(param_4,"PAUSE");
          if (iVar4 == 0) {
            *param_5 = 5;
            bVar2 = true;
            bVar1 = false;
          }
          else {
            iVar4 = strcmp(param_4,"TEARDOWN");
            if (iVar4 == 0) {
              *param_5 = 6;
              bVar2 = true;
              bVar1 = false;
            }
            else {
              bVar2 = true;
              bVar1 = true;
              *param_5 = -1;
            }
          }
        }
      }
      iVar4 = *(int *)(iVar7 + 0x10);
      if (iVar4 == 0) {
        av_log(param_1,0x10,"Unexpected command in Idle State %s\n",param_2);
        return 0xb0adaf08;
      }
    }
LAB_00090baa:
    if (iVar4 == 2) {
      if (bVar2) {
        av_log(param_1,0x10,"Unexpected command in Paused State %s\n",param_2);
        return 0xb0adaf08;
      }
    }
    else {
      if (iVar4 != 1) {
        av_log(param_1,0x10,"Unexpected State [%d]\n");
        return 0xdeb8aabe;
      }
      if (bVar1) {
        av_log(param_1,0x10,"Unexpected command in Streaming State %s\n",param_2);
        return 0xb0adaf08;
      }
    }
  }
LAB_00090b40:
  pcVar5 = strchr(pcVar3,0x20);
  if (pcVar5 == (char *)0x0) {
    av_log(param_1,0x10,"Error parsing message URI\n");
    return 0xbebbb1b7;
  }
  sVar8 = (int)pcVar5 - (int)pcVar3;
  if (499 < (int)sVar8) {
    av_log(param_1,0x10,"uri string length exceeded buffer size\n");
    return 0xfffffffb;
  }
  __s1 = (char *)(iVar7 + 0x1278);
  memcpy(param_3,pcVar3,sVar8);
  param_3[sVar8] = '\0';
  iVar7 = strcmp(__s1,param_3);
  if (iVar7 != 0) {
    __s2_00 = acStack_528;
    __s2 = acStack_228;
    av_url_split(0,0,auStack_5a8,0x80,acStack_628,0x80,auStack_630,acStack_428,0x200,param_3);
    pcVar3 = __s2_00;
    av_url_split(0,0,auStack_4a8,0x80,__s2_00,0x80,auStack_62c,__s2,0x200,__s1);
    iVar7 = strcmp(acStack_628,__s2_00);
    if (iVar7 != 0) {
      av_log(param_1,0x20,"Host %s differs from expected %s\n",acStack_628,__s2_00);
      pcVar3 = __s2_00;
    }
    iVar7 = strcmp(acStack_428,__s2);
    if (iVar7 != 0) {
      if (*param_5 == 3) goto LAB_00090b7e;
      av_log(param_1,0x18,"WARNING: Path %s differs from expected %s\n",acStack_428,__s2);
      pcVar3 = __s2;
    }
    if (*param_5 == 1) {
      av_log(param_1,0x20,"Updating control URI to %s\n",param_3,pcVar3);
      av_strlcpy(__s1,param_3,0x400);
    }
  }
LAB_00090b7e:
  iVar7 = av_strstart(pcVar5 + 1,"RTSP/1.0",0);
  if (iVar7 == 0) {
    av_log(param_1,0x10,"Error parsing protocol or version\n");
    uVar6 = 0xb0adaf08;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
