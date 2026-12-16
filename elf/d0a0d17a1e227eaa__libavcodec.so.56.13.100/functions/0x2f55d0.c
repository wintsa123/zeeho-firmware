// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_bprint_init、av_bprint_finalize、strchr、av_strncasecmp、av_bprintf，操作全局量 LAB_002f5664、DAT_00509e4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_002f55d0
// 地址：0x2f55d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002f55d0(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  char *__s;
  int iVar3;
  char cVar4;
  undefined1 auStack_428 [1028];

  __s = *(char **)(param_4 + 0x18);
  av_bprint_init(auStack_428,0,0x1000);
  if ((__s == (char *)0x0) || (*(int *)(param_4 + 0x1c) < 1)) {
    av_bprint_finalize(auStack_428,0);
  }
  else {
    cVar4 = *__s;
    if (cVar4 != '\0') {
      iVar3 = 1;
LAB_002f5664:
      do {
        if (cVar4 == '<') {
          pcVar1 = strchr(__s,0x3e);
          if (pcVar1 == (char *)0x0) break;
          iVar2 = av_strncasecmp(__s,&DAT_00509e4c,5);
          if ((iVar2 == 0) ||
             (iVar2 = av_strncasecmp(__s,&DAT_00509e54,4), __s = pcVar1, iVar2 == 0)) {
            av_bprintf(auStack_428,&DAT_0051b624);
            cVar4 = pcVar1[1];
            __s = pcVar1 + 1;
            if (cVar4 == '\0') break;
            goto LAB_002f5664;
          }
        }
        else {
          iVar2 = av_isspace(cVar4);
          if (iVar2 == 0) {
            av_bprint_chars(auStack_428,cVar4,1);
          }
          else if (iVar3 == 0) {
            av_bprint_chars(auStack_428,0x20,1);
          }
          iVar3 = av_isspace(*__s);
        }
        cVar4 = __s[1];
        __s = __s + 1;
      } while (cVar4 != '\0');
    }
    iVar3 = FUN_0008d680(param_2,auStack_428,*(undefined4 *)(param_4 + 8),
                         *(undefined4 *)(param_4 + 0x30));
    av_bprint_finalize(auStack_428,0);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  *param_3 = (uint)(*(int *)(param_2 + 0xc) != 0);
  return *(int *)(param_4 + 0x1c);
}
