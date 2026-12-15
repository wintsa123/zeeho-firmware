// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、av_log、av_strlcpy、snprintf、av_dict_set，使用字符串 "und"，并访问全局量 LAB_0004f74c，根据条件分支处理。
// 名称：FUN_0004f6d8
// 地址：0x4f6d8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0004f6d8(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,char *param_5)

{
  int iVar1;
  char *param4;
  int *piVar2;
  char *__s1;
  int iVar3;
  char acStack_428 [1028];

  if (0 < *param_2) {
    piVar2 = (int *)(param_3 + 0x18);
    iVar3 = 0;
    do {
      __s1 = (char *)piVar2[-4];
      if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,"und"), iVar1 == 0)) {
        __s1 = (char *)0x0;
      }
      param4 = (char *)piVar2[-6];
      if (param4 == (char *)0x0) {
        av_log(param_1,0x18,"Skipping invalid tag with no TagName.\n");
      }
      else {
        if (param_5 == (char *)0x0) {
          av_strlcpy(acStack_428,param4,0x400);
        }
        else {
          snprintf(acStack_428,0x400,"%s/%s",param_5,param4);
        }
        if (piVar2[-1] == 0 && piVar2[-2] == 0) {
          if (__s1 != (char *)0x0) goto LAB_0004f74c;
          av_dict_set(param_4,acStack_428,piVar2[-5],0);
          if (*piVar2 != 0) goto LAB_0004f7c6;
        }
        else {
          av_dict_set(param_4,acStack_428,piVar2[-5],0);
          if (*piVar2 != 0) {
LAB_0004f7c6:
            FUN_0004f6d8(param_1,piVar2,piVar2[1],param_4,acStack_428);
          }
          if (__s1 != (char *)0x0) {
LAB_0004f74c:
            av_strlcat(acStack_428,&DAT_000b9a10,0x400);
            av_strlcat(acStack_428,__s1,0x400);
            av_dict_set(param_4,acStack_428,piVar2[-5],0);
            if (*piVar2 != 0) {
              FUN_0004f6d8(param_1,piVar2,piVar2[1],param_4,acStack_428);
            }
          }
        }
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 8;
    } while (iVar3 < *param_2);
  }
  FUN_00053e58(param_4,0,&PTR_s_LEAD_PERFORMER_000dfc08);
  return;
}
