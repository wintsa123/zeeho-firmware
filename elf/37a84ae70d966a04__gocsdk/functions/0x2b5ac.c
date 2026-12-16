// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strlen、snprintf、strcpy、FUN_00023c6c，使用字符串 "%s%c%s%c%s%c%d%c%d%c%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b5ac
// 地址：0x2b5ac
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002b5ac(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 __src;
  size_t sVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_1b30 [256];
  char local_1a30 [256];
  char local_1930 [256];
  char acStack_1830 [2052];
  char acStack_102c [4096];
  int local_2c;

  uVar3 = 0;
  local_2c = __stack_chk_guard;
  pcVar4 = param_2 + -1;
  memset(acStack_102c,0,0x1000);
  memset(local_1b30,0,0xff);
  memset(local_1a30,0,0xff);
  memset(local_1930,0,0xff);
  pcVar5 = local_1b30;
  while (sVar2 = strlen(param_2), uVar3 < sVar2) {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
    uVar3 = uVar3 + 1;
    if (cVar1 == '\r') {
      *pcVar5 = -3;
    }
    else if (cVar1 == '\n') {
      *pcVar5 = -2;
    }
    else {
      *pcVar5 = cVar1;
    }
    pcVar5 = pcVar5 + 1;
  }
  pcVar4 = param_2 + 0xfe;
  uVar3 = 0;
  pcVar5 = local_1a30;
  while (sVar2 = strlen(param_2 + 0xff), uVar3 < sVar2) {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
    uVar3 = uVar3 + 1;
    if (cVar1 == '\r') {
      *pcVar5 = -3;
    }
    else if (cVar1 == '\n') {
      *pcVar5 = -2;
    }
    else {
      *pcVar5 = cVar1;
    }
    pcVar5 = pcVar5 + 1;
  }
  pcVar4 = param_2 + 0x1fd;
  uVar3 = 0;
  pcVar5 = local_1930;
  while (sVar2 = strlen(param_2 + 0x1fe), uVar3 < sVar2) {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
    uVar3 = uVar3 + 1;
    if (cVar1 == '\r') {
      *pcVar5 = -3;
    }
    else if (cVar1 == '\n') {
      *pcVar5 = -2;
    }
    else {
      *pcVar5 = cVar1;
    }
    pcVar5 = pcVar5 + 1;
  }
  snprintf(acStack_102c,0x1000,"%s%c%s%c%s%c%d%c%d%c%d",local_1b30,0xff,local_1a30,0xff,local_1930,
           0xff,*(int *)(param_2 + 0x408),0xff,*(int *)(param_2 + 0x400),0xff,
           *(int *)(param_2 + 0x404));
  __src = indicates._196_4_;
  if ((indicates._196_4_ != 0) && (*(char *)indicates._196_4_ != '\0')) {
    memset(acStack_1830,0,0x802);
    strcpy(acStack_1830,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_00023adc(acStack_1830,"music_data",acStack_102c);
    FUN_00021644(acStack_1830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
