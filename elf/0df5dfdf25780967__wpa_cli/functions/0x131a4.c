// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strncasecmp、strlen、strcasecmp、printf、putchar，使用字符串 "IFNAME="，并访问全局量 DAT_000321ec，根据条件分支处理。
// 名称：FUN_000131a4
// 地址：0x131a4
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_000131a4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;

  if (1 < param_2) {
    pcVar5 = (char *)*param_3;
    iVar1 = strncasecmp(pcVar5,"IFNAME=",7);
    if (iVar1 == 0) {
      param_3 = param_3 + 1;
      param_2 = param_2 + -1;
      DAT_000321ec = pcVar5 + 7;
      goto LAB_000131ca;
    }
  }
  DAT_000321ec = (char *)0x0;
  if (param_2 == 0) {
    DAT_000321ec = (char *)0x0;
    return 0xffffffff;
  }
LAB_000131ca:
  iVar1 = 0;
  puVar8 = (undefined4 *)0x0;
  for (puVar6 = &DAT_0001efd0; pcVar5 = (char *)*puVar6, pcVar5 != (char *)0x0; puVar6 = puVar6 + 5)
  {
    pcVar7 = (char *)*param_3;
    sVar3 = strlen(pcVar7);
    iVar2 = strncasecmp(pcVar5,pcVar7,sVar3);
    if (iVar2 == 0) {
      iVar2 = strcasecmp(pcVar5,pcVar7);
      if (iVar2 == 0) goto LAB_00013262;
      iVar1 = iVar1 + 1;
      puVar8 = puVar6;
    }
  }
  if (iVar1 < 2) {
    puVar6 = puVar8;
    if (iVar1 != 0) {
LAB_00013262:
                    /* WARNING: Could not recover jumptable at 0x00013272. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)puVar6[1])(param_1,param_2 + -1,param_3 + 1);
      return uVar4;
    }
    printf("Unknown command \'%s\'\n",(char *)*param_3);
  }
  else {
    printf("Ambiguous command \'%s\'; possible commands:",(char *)*param_3);
    for (puVar6 = &DAT_0001efd0; pcVar5 = (char *)*puVar6, pcVar5 != (char *)0x0;
        puVar6 = puVar6 + 5) {
      pcVar7 = (char *)*param_3;
      sVar3 = strlen(pcVar7);
      iVar1 = strncasecmp(pcVar5,pcVar7,sVar3);
      if (iVar1 == 0) {
        printf(" %s",pcVar5);
      }
    }
    putchar(10);
  }
  return 1;
}
