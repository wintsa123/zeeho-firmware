// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup，操作全局量 LAB_0007bdb0、LAB_0007bdfe，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007bd78
// 地址：0x7bd78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_0007bd78(char *param_1)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar2 = (char *)0x0;
  if (param_1 != (char *)0x0) {
    cVar3 = *param_1;
    if (cVar3 != '\0') {
      bVar1 = true;
      pcVar2 = param_1;
      do {
        bVar1 = (bool)(bVar1 ^ 1);
        if (((byte)(cVar3 - 9) < 0x18) &&
           ((int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f) < 0)) {
          if (cVar3 != ' ') {
            bVar1 = false;
          }
          if (!bVar1) goto LAB_0007bdb0;
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        pcVar2 = pcVar2 + 1;
        cVar3 = *pcVar2;
      } while (cVar3 != '\0');
      if (!bVar1) {
        return (char *)0x0;
      }
    }
LAB_0007bdb0:
    pcVar2 = (char *)xmlStrdup(param_1);
    cVar3 = *param_1;
    pcVar4 = pcVar2;
    if (cVar3 != '\0') {
      bVar1 = false;
      do {
        while ((0x17 < (byte)(cVar3 - 9) ||
               (-1 < (int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f)))) {
          pcVar5 = pcVar4;
          if (bVar1) {
            pcVar5 = pcVar4 + 1;
            *pcVar4 = ' ';
          }
          bVar1 = false;
          pcVar4 = pcVar5 + 1;
          *pcVar5 = *param_1;
          param_1 = param_1 + 1;
          cVar3 = *param_1;
          if (cVar3 == '\0') goto LAB_0007bdfe;
        }
        param_1 = param_1 + 1;
        cVar3 = *param_1;
        if (pcVar2 != pcVar4) {
          bVar1 = true;
        }
      } while (cVar3 != '\0');
    }
LAB_0007bdfe:
    *pcVar4 = '\0';
  }
  return pcVar2;
}
