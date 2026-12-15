// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlDictLookup、FUN_00088b40、FUN_00089104、fprintf、xmlExpFree，使用字符串 "unbalanced \'(\' : %s "，并访问全局量 LAB_000891cc，根据条件分支处理。
// 名称：FUN_00089190
// 地址：0x89190
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00089190(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  char cVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  byte *pbVar12;
  byte *param2;
  uint uVar13;
  bool bVar14;
  bool bVar15;

  pbVar12 = (byte *)param_1[7];
  bVar7 = *pbVar12;
  param2 = pbVar12;
  if ((byte)(bVar7 - 9) < 0x18) {
    if ((int)((0x800013U >> (uint)(byte)(bVar7 - 9)) << 0x1f) < 0) {
      do {
        pbVar12 = pbVar12 + 1;
        param_1[7] = pbVar12;
        bVar7 = *pbVar12;
        param2 = pbVar12;
        if (0x17 < (byte)(bVar7 - 9)) goto LAB_000891cc;
      } while ((int)((0x800013U >> (uint)(byte)(bVar7 - 9)) << 0x1f) < 0);
    }
LAB_000891d4:
    bVar7 = *pbVar12;
    while (uVar2 = (uint)bVar7, uVar2 != 0) {
      uVar3 = uVar2 - 0x28;
      uVar13 = 1;
      uVar11 = uVar2 - 9 & 0xff;
      if (uVar11 < 0x18) {
        uVar13 = ~(0x800013U >> uVar11) & 1;
      }
      bVar15 = 3 < uVar3;
      bVar14 = uVar3 == 4;
      if (4 < uVar3) {
        bVar15 = 1 < uVar2 - 0x7b;
        bVar14 = uVar2 - 0x7b == 2;
      }
      uVar3 = (uint)(bVar15 && !bVar14);
      if (uVar2 == 0x3f) {
        uVar3 = 0;
      }
      if ((uVar13 & uVar3) == 0) break;
      pbVar12 = pbVar12 + 1;
      param_1[7] = pbVar12;
      bVar7 = *pbVar12;
    }
    iVar4 = xmlDictLookup(*param_1,param2,(int)pbVar12 - (int)param2);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_00088b40(param_1,2,0,0,iVar4,0,0);
    if (iVar4 == 0) {
      return 0;
    }
    pcVar9 = (char *)param_1[7];
    cVar8 = *pcVar9;
    while ((byte)(cVar8 - 9) < 0x18) {
      if (-1 < (int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f)) {
        return iVar4;
      }
      pcVar9 = pcVar9 + 1;
      param_1[7] = pcVar9;
      cVar8 = *pcVar9;
    }
  }
  else {
LAB_000891cc:
    if (bVar7 != 0x28) {
      pbVar12 = (byte *)param_1[7];
      goto LAB_000891d4;
    }
    param_1[7] = param2 + 1;
    iVar4 = FUN_00089104(param_1);
    pcVar10 = (char *)param_1[7];
    cVar8 = *pcVar10;
    while ((byte)(cVar8 - 9) < 0x18) {
      if (-1 < (int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f)) goto LAB_000893bc;
      pcVar10 = pcVar10 + 1;
      param_1[7] = pcVar10;
      cVar8 = *pcVar10;
    }
    if (cVar8 != ')') {
LAB_000893bc:
      fprintf(stderr,"unbalanced \'(\' : %s\n",(char *)param2);
      xmlExpFree(param_1,iVar4);
      return 0;
    }
    pcVar9 = pcVar10 + 1;
    param_1[7] = pcVar9;
    cVar8 = pcVar10[1];
    while ((byte)(cVar8 - 9) < 0x18) {
      if (-1 < (int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f)) {
        return iVar4;
      }
      pcVar9 = pcVar9 + 1;
      param_1[7] = pcVar9;
      cVar8 = *pcVar9;
    }
  }
  if (cVar8 != '{') {
    if (cVar8 == '?') {
      param_1[7] = pcVar9 + 1;
      iVar4 = FUN_00088b40(param_1,5,iVar4,0,0,0,1);
      pcVar10 = (char *)param_1[7];
      cVar8 = *pcVar10;
      while( true ) {
        if (0x17 < (byte)(cVar8 - 9)) {
          return iVar4;
        }
        if (-1 < (int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f)) break;
        pcVar10 = pcVar10 + 1;
        param_1[7] = pcVar10;
        cVar8 = *pcVar10;
      }
      return iVar4;
    }
    if (cVar8 == '+') {
      param_1[7] = pcVar9 + 1;
      iVar4 = FUN_00088b40(param_1,5,iVar4,0,0,1,0xffffffff);
      pcVar10 = (char *)param_1[7];
      cVar8 = *pcVar10;
      while( true ) {
        if (0x17 < (byte)(cVar8 - 9)) {
          return iVar4;
        }
        if (-1 < (int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f)) break;
        pcVar10 = pcVar10 + 1;
        param_1[7] = pcVar10;
        cVar8 = *pcVar10;
      }
      return iVar4;
    }
    if (cVar8 != '*') {
      return iVar4;
    }
    param_1[7] = pcVar9 + 1;
    iVar4 = FUN_00088b40(param_1,5,iVar4,0,0,0,0xffffffff);
    pcVar10 = (char *)param_1[7];
    cVar8 = *pcVar10;
    while( true ) {
      if (0x17 < (byte)(cVar8 - 9)) {
        return iVar4;
      }
      if (-1 < (int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f)) break;
      pcVar10 = pcVar10 + 1;
      param_1[7] = pcVar10;
      cVar8 = *pcVar10;
    }
    return iVar4;
  }
  puVar1 = param_1 + 7;
  *puVar1 = pcVar9 + 1;
  iVar6 = FUN_00084608(puVar1);
  if (iVar6 < 0) goto LAB_000892e2;
  pcVar10 = (char *)param_1[7];
  cVar8 = *pcVar10;
  if ((byte)(cVar8 - 9) < 0x18) {
    if ((int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f) < 0) {
      do {
        pcVar10 = pcVar10 + 1;
        param_1[7] = pcVar10;
        cVar8 = *pcVar10;
        if (0x17 < (byte)(cVar8 - 9)) goto LAB_00089420;
      } while ((int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f) < 0);
    }
LAB_00089428:
    cVar8 = *pcVar10;
    iVar5 = iVar6;
  }
  else {
LAB_00089420:
    if (cVar8 != ',') {
      pcVar10 = (char *)param_1[7];
      goto LAB_00089428;
    }
    param_1[7] = pcVar10 + 1;
    iVar5 = FUN_00084608(puVar1);
    pcVar10 = (char *)param_1[7];
    cVar8 = *pcVar10;
    while ((byte)(cVar8 - 9) < 0x18) {
      if (-1 < (int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f)) goto LAB_000892e2;
      pcVar10 = pcVar10 + 1;
      param_1[7] = pcVar10;
      cVar8 = *pcVar10;
    }
  }
  if (cVar8 == '}') {
    param_1[7] = pcVar10 + 1;
    iVar4 = FUN_00088b40(param_1,5,iVar4,0,0,iVar6,iVar5);
    pcVar10 = (char *)param_1[7];
    cVar8 = *pcVar10;
    while (((byte)(cVar8 - 9) < 0x18 && ((int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f) < 0))
          ) {
      pcVar10 = pcVar10 + 1;
      param_1[7] = pcVar10;
      cVar8 = *pcVar10;
    }
    return iVar4;
  }
LAB_000892e2:
  xmlExpFree(param_1,iVar4);
  return 0;
}
