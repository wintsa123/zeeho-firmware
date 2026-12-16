// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlGetIntSubset、xmlStrcasecmp、xmlGetLastChild、xmlNodeIsText，使用字符串 "html"，并访问全局量 DAT_000c724c，根据条件分支处理。
// 名称：FUN_0005b8a4
// 地址：0x5b8a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005b8a4(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined4 *puVar7;

  if (0 < param_3) {
    pcVar4 = (char *)(param_2 + -1);
    pcVar6 = pcVar4 + param_3;
    do {
      pcVar4 = pcVar4 + 1;
      if (0x17 < (byte)(*pcVar4 - 9)) {
        return 0;
      }
      if (-1 < (int)((0x800013U >> (uint)(byte)(*pcVar4 - 9)) << 0x1f)) {
        return 0;
      }
    } while (pcVar4 != pcVar6);
  }
  cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (cVar1 == '\0') {
    return 1;
  }
  if (cVar1 == '<') {
    if (*(int *)(param_1 + 0xb8) == 0) {
      return 1;
    }
    iVar2 = xmlStrEqual(*(int *)(param_1 + 0xb8),"html");
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = xmlStrEqual(*(undefined4 *)(param_1 + 0xb8),&DAT_000c724c);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = xmlStrEqual(*(undefined4 *)(param_1 + 0xb8),&DAT_000c95c4);
    if ((((iVar2 != 0) && (*(int *)(param_1 + 8) != 0)) && (iVar2 = xmlGetIntSubset(), iVar2 != 0))
       && (*(int *)(iVar2 + 0x34) != 0)) {
      iVar3 = xmlStrcasecmp(*(int *)(iVar2 + 0x34),"-//W3C//DTD HTML 4.01//EN");
      if (iVar3 == 0) {
        return 1;
      }
      iVar2 = xmlStrcasecmp(*(undefined4 *)(iVar2 + 0x34),"-//W3C//DTD HTML 4//EN");
      if (iVar2 == 0) {
        return 1;
      }
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      for (iVar2 = xmlGetLastChild(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
        if (*(int *)(iVar2 + 4) != 8) {
          iVar3 = xmlNodeIsText(iVar2);
          if (iVar3 != 0) {
            return 0;
          }
          puVar5 = &DAT_000cbc58;
          puVar7 = &DAT_000f34f4;
          while( true ) {
            iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),puVar5);
            if (iVar3 != 0) {
              return 0;
            }
            if (puVar7 == (undefined4 *)&DAT_000f35c4) break;
            puVar5 = (undefined *)*puVar7;
            puVar7 = puVar7 + 1;
          }
          return 1;
        }
      }
      if ((*(int *)(*(int *)(param_1 + 0x34) + 4) == 1) ||
         (*(int *)(*(int *)(param_1 + 0x34) + 0x28) == 0)) {
        puVar5 = &DAT_000cbc58;
        puVar7 = &DAT_000f34f4;
        while (iVar2 = xmlStrEqual(*(undefined4 *)(param_1 + 0xb8),puVar5), iVar2 == 0) {
          if (puVar7 == (undefined4 *)&DAT_000f35c4) {
            return 1;
          }
          puVar5 = (undefined *)*puVar7;
          puVar7 = puVar7 + 1;
        }
      }
    }
  }
  return 0;
}
