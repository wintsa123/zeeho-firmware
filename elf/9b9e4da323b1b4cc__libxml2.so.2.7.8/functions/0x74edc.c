// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00074e6c、fprintf、xmlDictLookup、FUN_00074940、FUN_00071016，使用字符串 "unbalanced \'(\' : %s "，并访问全局量 LAB_00074f42，根据条件分支处理。
// 名称：FUN_00074edc
// 地址：0x74edc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00074edc(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;

  while( true ) {
    pcVar9 = (char *)param_1[7];
    uVar7 = (uint)(byte)(*pcVar9 - 9);
    if (0x17 < uVar7) break;
    if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) goto LAB_00074f42;
    param_1[7] = pcVar9 + 1;
  }
  if (*pcVar9 == '(') {
    param_1[7] = pcVar9 + 1;
    iVar3 = FUN_00074e6c(param_1);
    while( true ) {
      pcVar8 = (char *)param_1[7];
      uVar7 = (uint)(byte)(*pcVar8 - 9);
      if (0x17 < uVar7) break;
      if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) goto LAB_00074f1a;
      param_1[7] = pcVar8 + 1;
    }
    if (*pcVar8 != ')') {
LAB_00074f1a:
      fprintf(stderr,"unbalanced \'(\' : %s\n",pcVar9);
      goto LAB_00074f2a;
    }
    param_1[7] = pcVar8 + 1;
    while( true ) {
      uVar7 = (uint)(byte)(*(char *)param_1[7] - 9);
      if ((0x17 < uVar7) || (-1 < (int)((0x800013U >> uVar7) << 0x1f))) break;
      param_1[7] = (char *)param_1[7] + 1;
    }
  }
  else {
LAB_00074f42:
    while( true ) {
      pbVar6 = (byte *)param_1[7];
      uVar7 = (uint)*pbVar6;
      if ((((((*pbVar6 & 0xdf) == 0) || (uVar7 == 0xd)) || (uVar7 - 9 < 2)) ||
          ((uVar7 - 0x28 < 5 || (uVar7 - 0x7b < 3)))) || (uVar7 == 0x3f)) break;
      param_1[7] = pbVar6 + 1;
    }
    iVar3 = xmlDictLookup(*param_1,pcVar9,(int)pbVar6 - (int)pcVar9);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_00074940(param_1,2,0,0,iVar3,0,0);
    if (iVar3 == 0) {
      return 0;
    }
    while( true ) {
      uVar7 = (uint)(byte)(*(char *)param_1[7] - 9);
      if ((0x17 < uVar7) || (-1 < (int)((0x800013U >> uVar7) << 0x1f))) break;
      param_1[7] = (char *)param_1[7] + 1;
    }
  }
  pcVar9 = (char *)param_1[7];
  cVar2 = *pcVar9;
  if (cVar2 != '{') {
    if (cVar2 != '?') {
      if (cVar2 != '+') {
        if (cVar2 != '*') {
          return iVar3;
        }
        param_1[7] = pcVar9 + 1;
        iVar3 = FUN_00074940(param_1,5,iVar3,0,0,0,0xffffffff);
        while( true ) {
          uVar7 = (uint)(byte)(*(char *)param_1[7] - 9);
          if (0x17 < uVar7) {
            return iVar3;
          }
          if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) break;
          param_1[7] = (char *)param_1[7] + 1;
        }
        return iVar3;
      }
      param_1[7] = pcVar9 + 1;
      iVar3 = FUN_00074940(param_1,5,iVar3,0,0,1,0xffffffff);
      while( true ) {
        uVar7 = (uint)(byte)(*(char *)param_1[7] - 9);
        if (0x17 < uVar7) {
          return iVar3;
        }
        if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) break;
        param_1[7] = (char *)param_1[7] + 1;
      }
      return iVar3;
    }
    param_1[7] = pcVar9 + 1;
    iVar3 = FUN_00074940(param_1,5,iVar3,0,0,0,1);
    while( true ) {
      uVar7 = (uint)(byte)(*(char *)param_1[7] - 9);
      if (0x17 < uVar7) {
        return iVar3;
      }
      if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) break;
      param_1[7] = (char *)param_1[7] + 1;
    }
    return iVar3;
  }
  puVar1 = param_1 + 7;
  *puVar1 = pcVar9 + 1;
  iVar4 = FUN_00071016(puVar1);
  if (-1 < iVar4) {
    while( true ) {
      pcVar9 = (char *)param_1[7];
      uVar7 = (uint)(byte)(*pcVar9 - 9);
      if (0x17 < uVar7) break;
      if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) goto LAB_00074fd8;
      param_1[7] = pcVar9 + 1;
    }
    if (*pcVar9 == ',') {
      param_1[7] = pcVar9 + 1;
      iVar5 = FUN_00071016(puVar1);
      while( true ) {
        uVar7 = (uint)(byte)(*(char *)param_1[7] - 9);
        if ((0x17 < uVar7) || (-1 < (int)((0x800013U >> uVar7) << 0x1f))) break;
        param_1[7] = (char *)param_1[7] + 1;
      }
    }
    else {
LAB_00074fd8:
      iVar5 = iVar4;
    }
    if (*(char *)param_1[7] == '}') {
      param_1[7] = (char *)param_1[7] + 1;
      iVar3 = FUN_00074940(param_1,5,iVar3,0,0,iVar4,iVar5);
      while( true ) {
        uVar7 = (uint)(byte)(*(char *)param_1[7] - 9);
        if (0x17 < uVar7) {
          return iVar3;
        }
        if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) break;
        param_1[7] = (char *)param_1[7] + 1;
      }
      return iVar3;
    }
  }
LAB_00074f2a:
  xmlExpFree(param_1,iVar3);
  return 0;
}
