// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、puts，使用字符串 "%s"，并访问全局量 LAB_00013b98，根据条件分支处理。
// 名称：FUN_00013b42
// 地址：0x13b42
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00013b42(char *param_1,uint param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *__s;
  int iVar4;
  int iVar5;

  iVar5 = param_4;
  uVar1 = snprintf(param_1,param_2,"%s",param_3,param_4);
  if (((int)uVar1 < 0) || (param_2 <= uVar1)) {
LAB_00013b98:
    puts("Too long command");
    uVar2 = 0xffffffff;
  }
  else {
    __s = param_1 + uVar1;
    for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
      pcVar3 = (char *)snprintf(__s,(size_t)(param_1 + (param_2 - (int)__s))," %s",
                                *(undefined4 *)(param_5 + iVar4 * 4),iVar5);
      if (((int)pcVar3 < 0) || (param_1 + (param_2 - (int)__s) <= pcVar3)) goto LAB_00013b98;
      __s = __s + (int)pcVar3;
    }
    uVar2 = 0;
    param_1[param_2 - 1] = '\0';
  }
  return uVar2;
}
