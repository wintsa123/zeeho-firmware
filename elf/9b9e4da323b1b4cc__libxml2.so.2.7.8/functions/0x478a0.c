// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy，使用字符串 "&amp"，并访问全局量 LAB_000478f6，根据条件分支处理。
// 名称：FUN_000478a0
// 地址：0x478a0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000478a0(char *param_1,int *param_2,char *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;

  iVar2 = *param_4;
  pcVar4 = param_1 + *param_2;
  pcVar3 = param_1;
  pcVar5 = param_3;
  while ((pcVar5 < param_3 + iVar2 && (pcVar3 < pcVar4))) {
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    if (cVar1 == '<') {
      if ((int)pcVar4 - (int)pcVar3 < 4) break;
      *pcVar3 = '&';
      pcVar3[1] = 'l';
LAB_000478f6:
      pcVar3[3] = ';';
      pcVar3[2] = 't';
      pcVar3 = pcVar3 + 4;
      pcVar5 = pcVar6;
    }
    else {
      if (cVar1 == '>') {
        if (3 < (int)pcVar4 - (int)pcVar3) {
          *pcVar3 = '&';
          pcVar3[1] = 'g';
          goto LAB_000478f6;
        }
        break;
      }
      if (cVar1 == '&') {
        if ((int)pcVar4 - (int)pcVar3 < 5) break;
        builtin_strncpy(pcVar3,"&amp",4);
LAB_00047936:
        pcVar3[4] = ';';
        pcVar3 = pcVar3 + 5;
        pcVar5 = pcVar6;
      }
      else {
        if (cVar1 == '\r') {
          if (4 < (int)pcVar4 - (int)pcVar3) {
            builtin_strncpy(pcVar3,"&#13",4);
            goto LAB_00047936;
          }
          break;
        }
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar6;
      }
    }
  }
  *param_2 = (int)pcVar3 - (int)param_1;
  *param_4 = (int)pcVar5 - (int)param_3;
  return 0;
}
