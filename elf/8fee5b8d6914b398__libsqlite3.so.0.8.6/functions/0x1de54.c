// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_strnicmp，操作全局量 DAT_000842d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001de54
// 地址：0x1de54
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001de54(char *param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;

  if (*param_1 == '\0' || *param_1 == '.') {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    pcVar5 = param_1;
    do {
      pcVar5 = pcVar5 + 1;
      iVar4 = iVar4 + 1;
    } while (*pcVar5 != '\0' && *pcVar5 != '.');
  }
  if ((param_4 == 0) ||
     ((iVar1 = sqlite3_strnicmp(param_1,param_4,iVar4), iVar1 == 0 &&
      (*(char *)(param_4 + iVar4) == '\0')))) {
    pcVar5 = param_1 + iVar4 + 1;
    iVar1 = 0;
    if (param_1[iVar4 + 1] != '\0' && param_1[iVar4 + 1] != '.') {
      iVar1 = 0;
      pcVar3 = pcVar5;
      do {
        pcVar3 = pcVar3 + 1;
        iVar1 = iVar1 + 1;
      } while (*pcVar3 != '\0' && *pcVar3 != '.');
    }
    if ((param_3 == 0) ||
       ((iVar4 = sqlite3_strnicmp(pcVar5,param_3), iVar4 == 0 &&
        (*(char *)(param_3 + iVar1) == '\0')))) {
      if (param_2 == (byte *)0x0) {
        return 1;
      }
      pbVar2 = (byte *)(pcVar5 + iVar1 + 1);
      uVar6 = (uint)(byte)pcVar5[iVar1 + 1];
      if ((&DAT_000842d0)[*param_2] == (&DAT_000842d0)[uVar6]) {
        do {
          if (uVar6 == 0) {
            return 1;
          }
          pbVar2 = pbVar2 + 1;
          uVar6 = (uint)*pbVar2;
          param_2 = param_2 + 1;
        } while ((&DAT_000842d0)[uVar6] == (&DAT_000842d0)[*param_2]);
      }
    }
  }
  return 0;
}
