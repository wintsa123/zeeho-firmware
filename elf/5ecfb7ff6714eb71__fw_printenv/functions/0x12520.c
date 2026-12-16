// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、strlen、strpbrk、memcpy，操作全局量 LAB_000125d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012520
// 地址：0x12520
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

undefined4 FUN_00012520(char *param_1,char *param_2,undefined1 *param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  char cVar8;
  char *pcVar9;
  undefined1 *puVar10;

  if (param_3 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == (char *)0x0) {
    return 1;
  }
  cVar1 = *param_2;
  if (cVar1 == '\0') goto LAB_000125d6;
  pcVar9 = param_1;
  pcVar6 = (char *)0x0;
  while (pcVar3 = strstr(pcVar9,param_2), pcVar3 != (char *)0x0) {
    pcVar9 = pcVar3 + 1;
    pcVar6 = pcVar3;
  }
  do {
    if (pcVar6 == (char *)0x0) {
      return 2;
    }
    while( true ) {
      pcVar9 = pcVar6 + -1;
      sVar4 = strlen(param_2);
      pcVar3 = pcVar6 + sVar4;
      cVar2 = pcVar6[-1];
      while (cVar2 == ' ') {
        pcVar9 = pcVar9 + -1;
        cVar2 = *pcVar9;
      }
      cVar8 = *pcVar3;
      if (cVar8 == ' ') {
        pcVar9 = pcVar3;
        do {
          pcVar9 = pcVar9 + 1;
          cVar7 = *pcVar9;
        } while (*pcVar9 == ' ');
      }
      else {
        cVar7 = cVar8;
      }
      if ((pcVar6 == param_1 || cVar2 == ',') && (cVar7 == '\0' || (cVar7 == ',' || cVar7 == ':')))
      {
        while (cVar8 == ' ') {
          pcVar3 = pcVar3 + 1;
          cVar8 = *pcVar3;
        }
        puVar10 = param_3;
        if (cVar8 == ':') {
          pcVar9 = pcVar3 + 1;
          cVar1 = pcVar3[1];
          while (cVar1 == ' ') {
            pcVar9 = pcVar9 + 1;
            cVar1 = *pcVar9;
          }
          pcVar6 = strpbrk(pcVar9,", ");
          if (pcVar6 == (char *)0x0) {
            sVar4 = strlen(pcVar9);
          }
          else {
            sVar4 = (int)pcVar6 - (int)pcVar9;
          }
          puVar10 = param_3 + sVar4;
          memcpy(param_3,pcVar9,sVar4);
        }
        *puVar10 = 0;
        return 0;
      }
      if (cVar1 == '\0') break;
      pcVar9 = param_1;
      pcVar3 = (char *)0x0;
      while( true ) {
        pcVar5 = strstr(pcVar9,param_2);
        if ((pcVar5 == (char *)0x0) || (pcVar9 = pcVar5 + 1, pcVar6 < pcVar5 + sVar4)) break;
        pcVar3 = pcVar5;
      }
      pcVar6 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        return 2;
      }
    }
LAB_000125d6:
    pcVar6 = param_1;
  } while( true );
}
