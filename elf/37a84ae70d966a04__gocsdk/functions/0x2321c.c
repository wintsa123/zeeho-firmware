// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strcpy、strstr、strchr、strncpy，根据条件分支处理。
// 名称：FUN_0002321c
// 地址：0x2321c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002321c(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  char local_868;
  char acStack_867 [63];
  char acStack_828 [2052];
  int local_24;

  local_24 = __stack_chk_guard;
  if (*param_2 != '\0') {
    memset(acStack_828,0,0x802);
    local_868 = '[';
    strcpy(acStack_867,param_2);
    pcVar1 = strstr(param_1,&local_868);
    if ((pcVar1 != (char *)0x0) && (pcVar2 = strchr(pcVar1,0x5d), pcVar2 != (char *)0x0)) {
      strncpy(acStack_828,param_1,(int)pcVar1 - (int)param_1);
      acStack_828[(int)pcVar1 - (int)param_1] = '\0';
      sVar3 = strlen(acStack_828);
      pcVar1 = stpcpy(acStack_828 + sVar3,param_3);
      pcVar1 = stpcpy(pcVar1,pcVar2 + 1);
      memcpy(param_1,acStack_828,(size_t)(pcVar1 + (1 - (int)acStack_828)));
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
