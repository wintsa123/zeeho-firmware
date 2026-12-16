// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_get_token、snprintf、avfilter_get_by_name、av_log、avfilter_graph_alloc_filter，使用字符串 "=,;[ "，并访问全局量 LAB_0004187c，根据条件分支处理。
// 名称：FUN_000417f0
// 地址：0x417f0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_000417f0(int *param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  char *param3;
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *__haystack;
  char acStack_40 [36];

  param3 = (char *)av_get_token(param_2,"=,;[\n");
  if (*(char *)*param_2 == '=') {
    *param_2 = (char *)*param_2 + 1;
    __haystack = (char *)av_get_token(param_2,"[],;\n");
  }
  else {
    __haystack = (char *)0x0;
  }
  snprintf(acStack_40,0x1e,"Parsed_%s_%d",param3,param_4);
  iVar1 = avfilter_get_by_name(param3);
  if (iVar1 == 0) {
    iVar1 = -0x16;
    av_log(param_5,0x10,"No such filter: \'%s\'\n",param3);
    goto LAB_0004187c;
  }
  iVar1 = avfilter_graph_alloc_filter(param_3,iVar1,acStack_40);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
    av_log(param_5,0x10,"Error creating filter \'%s\'\n",param3);
    goto LAB_0004187c;
  }
  iVar2 = strcmp(param3,"scale");
  pcVar4 = __haystack;
  pcVar3 = __haystack;
  if (iVar2 == 0) {
    if (__haystack == (char *)0x0) {
      iVar1 = avfilter_init_str(iVar1,0);
      if (-1 < iVar1) goto LAB_0004189c;
      av_log(param_5,0x10,"Error initializing filter \'%s\'",param3);
    }
    else {
      pcVar3 = strstr(__haystack,"flags");
      if ((pcVar3 == (char *)0x0) && (*(int *)(param_3 + 0xc) != 0)) {
        pcVar4 = (char *)av_asprintf("%s:%s",__haystack,*(int *)(param_3 + 0xc));
        if (pcVar4 == (char *)0x0) {
          iVar1 = -0xc;
          goto LAB_0004187c;
        }
        iVar1 = *param_1;
        pcVar3 = pcVar4;
      }
      else {
        pcVar3 = (char *)0x0;
      }
      iVar1 = avfilter_init_str(iVar1,pcVar4);
      if (-1 < iVar1) goto LAB_00041876;
      av_log(param_5,0x10,"Error initializing filter \'%s\'",param3);
LAB_00041918:
      av_log(param_5,0x10," with args \'%s\'",pcVar4);
    }
LAB_000418d0:
    av_log(param_5,0x10,"\n");
    avfilter_free(*param_1);
    *param_1 = 0;
  }
  else {
    iVar1 = avfilter_init_str(iVar1,__haystack);
    if (iVar1 < 0) {
      av_log(param_5,0x10,"Error initializing filter \'%s\'",param3);
      if (__haystack != (char *)0x0) {
        pcVar3 = (char *)0x0;
        goto LAB_00041918;
      }
      goto LAB_000418d0;
    }
LAB_0004189c:
    pcVar3 = (char *)0x0;
  }
LAB_00041876:
  av_free(pcVar3);
LAB_0004187c:
  av_free(param3);
  av_free(__haystack);
  return iVar1;
}
