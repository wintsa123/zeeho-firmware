// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f736
// 地址：0x1f736
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001f736(char *param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  char *__format;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    pcVar3 = param_1;
    pbVar4 = param_3;
    if (param_5 == 0) {
      __format = "%02x";
    }
    else {
      __format = "%02X";
    }
    while (pbVar4 != param_3 + param_4) {
      pcVar2 = (char *)snprintf(pcVar3,(size_t)(param_1 + (param_2 - (int)pcVar3)),__format,
                                (uint)*pbVar4);
      if (((int)pcVar2 < 0) || (param_1 + (param_2 - (int)pcVar3) <= pcVar2)) break;
      pcVar3 = pcVar3 + (int)pcVar2;
      pbVar4 = pbVar4 + 1;
    }
    iVar1 = (int)pcVar3 - (int)param_1;
    param_1[param_2 + -1] = '\0';
  }
  return iVar1;
}
