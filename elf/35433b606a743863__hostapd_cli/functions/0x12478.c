// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、strncasecmp、strcasecmp、printf、putchar，使用字符串 "Ambiguous command \'%s\'; possible commands:"，并访问全局量 DAT_000186dc，根据条件分支处理。
// 名称：FUN_00012478
// 地址：0x12478
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00012478(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;

  iVar4 = 0;
  puVar6 = (undefined4 *)0x0;
  for (puVar3 = &DAT_000186dc; pcVar7 = (char *)*puVar3, pcVar7 != (char *)0x0; puVar3 = puVar3 + 4)
  {
    pcVar5 = (char *)*param_3;
    sVar2 = strlen(pcVar5);
    iVar1 = strncasecmp(pcVar7,pcVar5,sVar2);
    if (iVar1 == 0) {
      iVar1 = strcasecmp(pcVar7,pcVar5);
      if (iVar1 == 0) goto LAB_0001250e;
      iVar4 = iVar4 + 1;
      puVar6 = puVar3;
    }
  }
  if (1 < iVar4) {
    printf("Ambiguous command \'%s\'; possible commands:",(char *)*param_3);
    for (puVar3 = &DAT_000186dc; pcVar7 = (char *)*puVar3, pcVar7 != (char *)0x0;
        puVar3 = puVar3 + 4) {
      pcVar5 = (char *)*param_3;
      sVar2 = strlen(pcVar5);
      iVar4 = strncasecmp(pcVar7,pcVar5,sVar2);
      if (iVar4 == 0) {
        printf(" %s",pcVar7);
      }
    }
    putchar(10);
    return;
  }
  puVar3 = puVar6;
  if (iVar4 == 0) {
    printf("Unknown command \'%s\'\n",(char *)*param_3);
    return;
  }
LAB_0001250e:
                    /* WARNING: Could not recover jumptable at 0x00012520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)puVar3[1])(param_1,param_2 + -1,param_3 + 1);
  return;
}
