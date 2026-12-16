// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、strchr、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s,find eq error"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_000feea8
// 地址：0xfeea8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000feea8(char *param_1,char *param_2,void *param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  size_t sVar7;
  uint __n;

  iVar1 = __stack_chk_guard;
  pcVar2 = strstr(param_1,param_2);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = strchr(pcVar2,0x3d);
    if (pcVar3 == (char *)0x0) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
        __android_log_print(6,&DAT_002fd634,"%s,find eq error",pcVar2);
        uVar5 = 0;
        goto LAB_000fef3a;
      }
    }
    else {
      pcVar4 = strchr(pcVar2,0x22);
      if (pcVar4 == (char *)0x0) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          __android_log_print(6,&DAT_002fd634,"%s,find start error",pcVar2);
          uVar5 = 0;
          goto LAB_000fef3a;
        }
      }
      else if (pcVar4 < pcVar3) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          __android_log_print(6,&DAT_002fd634,"%s,start<eq",pcVar2);
        }
      }
      else if (pcVar4[1] == '\0') {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          __android_log_print(6,&DAT_002fd634,"%s error strlen(start)==0",pcVar2);
          uVar5 = 0;
          goto LAB_000fef3a;
        }
      }
      else {
        pcVar4 = pcVar4 + 1;
        pcVar2 = strchr(pcVar4,0x22);
        if (pcVar2 == (char *)0x0) {
          sVar7 = strlen(pcVar4);
          pcVar2 = pcVar4 + (sVar7 - 1);
        }
        if (pcVar4 != pcVar2) {
          __n = (int)pcVar2 - (int)pcVar4;
          if (param_4 <= (uint)((int)pcVar2 - (int)pcVar4)) {
            __n = param_4;
          }
          memcpy(param_3,pcVar4,__n);
          uVar5 = 1;
          *(undefined1 *)((int)param_3 + __n) = 0;
          goto LAB_000fef3a;
        }
      }
    }
  }
  uVar5 = 0;
LAB_000fef3a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
