// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、FUN_00012924、malloc，使用字符串 "WINDOWS-"，并访问全局量 LAB_00011c14_1，根据条件分支处理。
// 名称：FUN_00011b64
// 地址：0x11b64
// 组件：xmlwf
// 反编译器：Ghidra 12.2

undefined4 FUN_00011b64(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint __c;
  char cVar3;
  char *pcVar4;
  byte *pbVar5;
  char *pcVar6;

  pcVar4 = "WINDOWS-";
  pcVar6 = (char *)(param_2 + -1);
  iVar1 = 0;
  cVar3 = 'W';
  do {
    pcVar6 = pcVar6 + 1;
    if ((*pcVar6 != cVar3) && ("windows-"[iVar1] != *pcVar6)) {
      return 0;
    }
    pcVar4 = pcVar4 + 1;
    cVar3 = *pcVar4;
    iVar1 = iVar1 + 1;
  } while (cVar3 != '\0');
  __c = (uint)*(byte *)(param_2 + iVar1);
  pbVar5 = (byte *)(param_2 + iVar1);
  if (__c == 0) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)0x0;
    do {
      pcVar4 = strchr("0123456789",__c);
      if (pcVar4 == (char *)0x0) {
        return 0;
      }
      pcVar6 = pcVar4 + (int)pcVar6 * 10 + -0x12d88;
      if (0xffff < (int)pcVar6) {
        return 0;
      }
      pbVar5 = pbVar5 + 1;
      __c = (uint)*pbVar5;
    } while (__c != 0);
  }
  iVar1 = FUN_00012924(pcVar6,param_3);
  if (iVar1 != 0) {
    *(code **)(param_3 + 0x408) = free;
    *(undefined1 **)(param_3 + 0x404) = &LAB_00011c14_1;
    puVar2 = malloc(4);
    *(undefined4 **)(param_3 + 0x400) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = pcVar6;
      return 1;
    }
  }
  return 0;
}
