// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、strncasecmp，使用字符串 "TLS: Embedded null in a string - reject"，并访问全局量 LAB_0007198e，根据条件分支处理。
// 名称：FUN_00071948
// 地址：0x71948
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00071948(char *param_1,uint param_2,char *param_3,uint param_4,int param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int extraout_r2;
  char *pcVar4;
  uint uVar5;

  pcVar3 = param_1;
  while (param_1 + param_2 != pcVar3) {
    pcVar4 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar4;
    if (cVar1 == '\0') {
      pcVar3 = "TLS: Embedded null in a string - reject";
LAB_0007198e:
      FUN_000337a0(2,pcVar3,param_5,pcVar4,param_4);
      return 0;
    }
  }
  if ((param_4 <= param_2) && ((param_5 == 0 || (param_2 == param_4)))) {
    uVar5 = param_4;
    iVar2 = strncasecmp(param_1 + (param_2 - param_4),param_3,param_4);
    if (iVar2 == 0) {
      if ((param_2 == param_4) ||
         (pcVar4 = (char *)(uint)(byte)(param_1 + (param_2 - param_4))[-1], pcVar4 == (char *)0x2e))
      {
        return 1;
      }
      pcVar3 = "TLS: Reject due to incomplete label match";
      param_5 = extraout_r2;
      param_4 = uVar5;
      goto LAB_0007198e;
    }
  }
  return 0;
}
