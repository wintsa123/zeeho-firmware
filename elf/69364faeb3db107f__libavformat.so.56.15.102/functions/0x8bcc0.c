// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、av_strlcatf、FUN_00046bb8、av_strlcat、av_free，使用字符串 "%s %s RTSP/1.0\r "，并访问全局量 LAB_0008bd54，根据条件分支处理。
// 名称：FUN_0008bcc0
// 地址：0x8bcc0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_0008bcc0(int param_1,char *param_2,char *param_3,char *param_4,int param_5,int param_6)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  char acStack_2584 [4096];
  char acStack_1584 [5472];

  iVar4 = *(int *)(param_1 + 0xc);
  *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
  snprintf(acStack_2584,0x1000,"%s %s RTSP/1.0\r\n",param_2,param_3);
  if (param_4 == (char *)0x0) {
    av_strlcatf(acStack_2584,0x1000,"CSeq: %d\r\n",*(undefined4 *)(iVar4 + 0x20));
    av_strlcatf(acStack_2584,0x1000,"User-Agent: %s\r\n",*(undefined4 *)(iVar4 + 0x16d0));
    if (*(char *)(iVar4 + 0x24) == '\0') goto LAB_0008bd54;
LAB_0008bdf0:
    av_strlcatf(acStack_2584,0x1000,"Session: %s\r\n",iVar4 + 0x24);
    if (*(char *)(iVar4 + 0x27c) == '\0') goto LAB_0008bd5c;
LAB_0008be0a:
    iVar3 = FUN_00046bb8(iVar4 + 0x2fc,iVar4 + 0x27c,param_3,param_2);
    if (iVar3 != 0) {
      av_strlcat(acStack_2584,iVar3,0x1000);
    }
    av_free(iVar3);
    iVar3 = 0;
    if (param_5 != 0) {
      iVar3 = param_6;
    }
    if ((param_5 == 0 || param_6 == 0) || iVar3 < 0) goto LAB_0008bd68;
  }
  else {
    av_strlcat(acStack_2584,param_4,0x1000);
    av_strlcatf(acStack_2584,0x1000,"CSeq: %d\r\n",*(undefined4 *)(iVar4 + 0x20));
    av_strlcatf(acStack_2584,0x1000,"User-Agent: %s\r\n",*(undefined4 *)(iVar4 + 0x16d0));
    if ((*(char *)(iVar4 + 0x24) != '\0') &&
       (pcVar1 = strstr(param_4,"\nIf-Match:"), pcVar1 == (char *)0x0)) goto LAB_0008bdf0;
LAB_0008bd54:
    if (*(char *)(iVar4 + 0x27c) != '\0') goto LAB_0008be0a;
LAB_0008bd5c:
    iVar3 = 0;
    if (param_5 != 0) {
      iVar3 = param_6;
    }
    if ((param_5 == 0 || param_6 == 0) || iVar3 < 0) {
LAB_0008bd68:
      av_strlcat(acStack_2584,"\r\n",0x1000);
      pcVar1 = acStack_2584;
      if (*(int *)(iVar4 + 0x1688) == 1) {
        sVar2 = strlen(acStack_2584);
        pcVar1 = acStack_1584;
        av_base64_encode(pcVar1,0x1559,acStack_2584,sVar2);
      }
      sVar2 = strlen(pcVar1);
      ffurl_write(*(undefined4 *)(iVar4 + 0x1684),pcVar1,sVar2);
      goto LAB_0008bdae;
    }
  }
  av_strlcatf(acStack_2584,0x1000,"Content-Length: %d\r\n",param_6);
  av_strlcat(acStack_2584,"\r\n",0x1000);
  pcVar1 = acStack_2584;
  if (*(int *)(iVar4 + 0x1688) == 1) {
    sVar2 = strlen(acStack_2584);
    pcVar1 = acStack_1584;
    av_base64_encode(pcVar1,0x1559,acStack_2584,sVar2);
  }
  sVar2 = strlen(pcVar1);
  ffurl_write(*(undefined4 *)(iVar4 + 0x1684),pcVar1,sVar2);
  if (*(int *)(iVar4 + 0x1688) == 1) {
    av_log(param_1,0x10,"tunneling of RTSP requests with content data not supported\n");
    return 0xbaa8beb0;
  }
  ffurl_write(*(undefined4 *)(iVar4 + 0x1684),param_5,param_6);
LAB_0008bdae:
  uVar5 = av_gettime_relative();
  *(undefined8 *)(iVar4 + 0x228) = uVar5;
  return 0;
}
