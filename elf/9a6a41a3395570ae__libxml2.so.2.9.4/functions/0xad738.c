// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abcac，使用字符串 "validating "，并访问全局量 LAB_000ad774，根据条件分支处理。
// 名称：FUN_000ad738
// 地址：0xad738
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_000ad738(undefined4 param_1,char *param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;

  if (*param_2 == '\0') {
    pcVar2 = (char *)0x1;
  }
  else {
    pcVar2 = param_2;
    do {
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    pcVar2 = pcVar2 + (1 - (int)param_2);
  }
  pcVar2 = (char *)(*xmlMallocAtomic)(pcVar2);
  if (pcVar2 == (char *)0x0) {
    FUN_000abcac(param_1,"validating\n");
  }
  else {
    cVar4 = *param_2;
    while( true ) {
      bVar1 = cVar4 - 9;
      pcVar3 = pcVar2;
      if (0x17 < bVar1) break;
      if (-1 < (int)((0x800013U >> (uint)bVar1) << 0x1f)) goto LAB_000ad774;
      param_2 = param_2 + 1;
      cVar4 = *param_2;
    }
    if (cVar4 != '\0') {
LAB_000ad774:
      uVar5 = (uint)bVar1;
      if (0x17 < uVar5) goto LAB_000ad7cc;
      while( true ) {
        if (-1 < (int)((0x800013U >> uVar5) << 0x1f)) goto LAB_000ad7cc;
        cVar4 = *param_2;
        while ((byte)(cVar4 - 9) < 0x18) {
          if (-1 < (int)((0x800013U >> (uint)(byte)(cVar4 - 9)) << 0x1f)) goto LAB_000ad7b6;
          param_2 = param_2 + 1;
          cVar4 = *param_2;
        }
        if (cVar4 == '\0') break;
LAB_000ad7b6:
        *pcVar3 = ' ';
        cVar4 = *param_2;
        while( true ) {
          pcVar3 = pcVar3 + 1;
          if (cVar4 == '\0') goto LAB_000ad7dc;
          uVar5 = (uint)(byte)(cVar4 - 9);
          if (uVar5 < 0x18) break;
LAB_000ad7cc:
          param_2 = param_2 + 1;
          *pcVar3 = cVar4;
          cVar4 = *param_2;
        }
      }
    }
LAB_000ad7dc:
    *pcVar3 = '\0';
  }
  return pcVar2;
}
