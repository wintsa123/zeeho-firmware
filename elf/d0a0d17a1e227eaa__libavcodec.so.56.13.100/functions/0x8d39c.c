// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcspn、av_bprintf、strchr、strtol，使用字符串 " "，并访问全局量 DAT_0040156c，根据条件分支处理。
// 名称：FUN_0008d39c
// 地址：0x8d39c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

size_t FUN_0008d39c(undefined4 param_1,char *param_2,int param_3,int param_4,uint param_5)

{
  char *pcVar1;
  long lVar2;
  size_t sVar3;
  int iVar4;
  char *local_24;

  local_24 = param_2;
  if ((param_5 & 0xfffffffd) != 0) {
    sVar3 = strcspn(param_2,"\n");
    if (param_2[sVar3] == '\n') {
      sVar3 = sVar3 + 1;
    }
    av_bprintf(param_1,&DAT_0040156c,sVar3,param_2);
    return sVar3;
  }
  lVar2 = 0;
  if (param_5 == 2) {
    local_24 = strchr(param_2,0x2c);
    if (local_24 != (char *)0x0) {
      local_24 = local_24 + 1;
      lVar2 = strtol(local_24,&local_24,10);
      if (*local_24 == ',') {
        local_24 = local_24 + 1;
        goto LAB_0008d3e2;
      }
    }
    return 0xbebbb1b7;
  }
LAB_0008d3e2:
  av_bprintf(param_1,"Dialogue: %ld,",lVar2);
  if (param_3 == -1) {
    av_bprintf(param_1,"9:59:59.99,");
  }
  else {
    iVar4 = (param_3 % 360000) % 6000;
    av_bprintf(param_1,"%d:%02d:%02d.%02d,",param_3 / 360000,(param_3 % 360000) / 6000,iVar4 / 100,
               iVar4 % 100);
  }
  if ((param_4 == -1) || (param_3 = param_3 + param_4, param_3 == -1)) {
    av_bprintf(param_1,"9:59:59.99,");
    pcVar1 = local_24;
  }
  else {
    iVar4 = (param_3 % 360000) % 6000;
    av_bprintf(param_1,"%d:%02d:%02d.%02d,",param_3 / 360000,(param_3 % 360000) / 6000,iVar4 / 100,
               iVar4 % 100);
    pcVar1 = local_24;
  }
  local_24 = pcVar1;
  if (param_5 == 2) {
    sVar3 = strcspn(pcVar1,"\n");
    if (pcVar1[sVar3] == '\n') {
      sVar3 = sVar3 + 1;
    }
    av_bprintf(param_1,&DAT_0040156c,sVar3,pcVar1);
    av_bprintf(param_1,&DAT_00401574);
    return sVar3;
  }
  av_bprintf(param_1,"Default,,0,0,0,,");
  pcVar1 = local_24;
  sVar3 = strcspn(local_24,"\n");
  if (pcVar1[sVar3] == '\n') {
    sVar3 = sVar3 + 1;
  }
  av_bprintf(param_1,&DAT_0040156c,sVar3,pcVar1);
  return sVar3;
}
