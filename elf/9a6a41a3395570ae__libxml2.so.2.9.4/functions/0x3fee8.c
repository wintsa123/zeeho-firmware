// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035ac8、xmlDictLookup、xmlErrMemory、FUN_00037af0、xmlCurrentChar，使用字符串 "NCName"，并访问全局量 LAB_00040138，根据条件分支处理。
// 名称：FUN_0003fee8
// 地址：0x3fee8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0003fee8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  int local_2c [2];

  iVar7 = *(int *)(param_1 + 0x24);
  pbVar11 = *(byte **)(iVar7 + 0x10);
  pbVar12 = *(byte **)(iVar7 + 0x14);
  uVar4 = (uint)*pbVar11;
  uVar5 = (uVar4 & 0xffffffdf) - 0x41;
  bVar15 = 0x5e < uVar4;
  if (uVar4 != 0x5f) {
    bVar15 = 0x18 < uVar5;
  }
  if ((!bVar15 || (uVar4 == 0x5f || uVar5 == 0x19)) && (pbVar6 = pbVar11, pbVar11 < pbVar12)) {
    do {
      pbVar6 = pbVar6 + 1;
      uVar4 = (uint)*pbVar6;
      uVar5 = uVar4 - 0x30;
      if (0x19 < (uVar4 & 0xffffffdf) - 0x41) {
        bVar15 = 0x5e < uVar4;
        bVar13 = uVar4 == 0x5f;
        if (!bVar13) {
          bVar15 = 8 < uVar5;
        }
        bVar14 = uVar5 == 9;
        if (!bVar15 || (bVar13 || bVar14)) {
          uVar5 = 1;
        }
        if (bVar15 && (!bVar13 && !bVar14)) {
          uVar5 = 0;
        }
        if (uVar4 - 0x2d < 2) {
          uVar5 = uVar5 | 1;
        }
        if (uVar5 == 0) {
          if ((pbVar6 < pbVar12) && ('\0' < (char)*pbVar6)) {
            iVar7 = (int)pbVar6 - (int)pbVar11;
            if ((50000 < iVar7) && ((*(uint *)(param_1 + 0x168) & 0x80000) == 0)) {
              FUN_00035ac8(param_1,0x6e,"NCName");
              return 0;
            }
            iVar8 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),pbVar11,iVar7);
            iVar3 = *(int *)(param_1 + 0x24);
            iVar10 = *(int *)(iVar3 + 0x20);
            iVar2 = *(int *)(param_1 + 200);
            *(byte **)(iVar3 + 0x10) = pbVar6;
            *(int *)(param_1 + 200) = iVar2 + iVar7;
            *(int *)(iVar3 + 0x20) = iVar7 + iVar10;
            if (iVar8 == 0) {
              xmlErrMemory(param_1,0);
              return 0;
            }
            return iVar8;
          }
          break;
        }
      }
    } while (pbVar12 != pbVar6);
  }
  if ((*(int *)(param_1 + 0x124) == 0) && ((int)pbVar12 - (int)pbVar11 < 0xfa)) {
    FUN_00037af0(param_1);
    iVar7 = *(int *)(param_1 + 0x24);
    pbVar11 = *(byte **)(iVar7 + 0x10);
  }
  iVar8 = *(int *)(iVar7 + 0xc);
  iVar7 = xmlCurrentChar(param_1,local_2c);
  if (((0x1e < iVar7 - 0x20U) || (-1 < (int)((0x40008001U >> (iVar7 - 0x20U & 0xff)) << 0x1f))) &&
     (iVar2 = FUN_00036e24(*(undefined4 *)(param_1 + 0x168),iVar7), iVar2 != 0 && iVar7 != 0x3a)) {
    iVar2 = 0;
    iVar10 = 0;
    do {
      iVar3 = FUN_00036f54(*(undefined4 *)(param_1 + 0x168),iVar7);
      if (iVar3 == 0 || iVar7 == 0x3a) break;
      if (iVar10 < 0x65) {
        iVar10 = iVar10 + 1;
      }
      else {
        if ((50000 < iVar2) && (-1 < *(int *)(param_1 + 0x168) << 0xc)) goto LAB_00040138;
        if ((*(int *)(param_1 + 0x124) == 0) &&
           (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
            0xfa)) {
          FUN_00037af0(param_1);
        }
        if (*(int *)(param_1 + 0xac) == -1) {
          return 0;
        }
        iVar10 = 0;
      }
      iVar7 = *(int *)(param_1 + 0x24);
      pcVar9 = *(char **)(iVar7 + 0x10);
      iVar2 = iVar2 + local_2c[0];
      if (*pcVar9 == '\n') {
        *(undefined4 *)(iVar7 + 0x20) = 1;
        *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + 1;
        *(char **)(iVar7 + 0x10) = pcVar9 + local_2c[0];
        cVar1 = pcVar9[local_2c[0]];
      }
      else {
        *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
        *(char **)(iVar7 + 0x10) = pcVar9 + local_2c[0];
        cVar1 = pcVar9[local_2c[0]];
      }
      if (cVar1 == '%') {
        xmlParserHandlePEReference(param_1);
      }
      iVar7 = xmlCurrentChar(param_1,local_2c);
      if (iVar7 == 0) {
        iVar10 = *(int *)(param_1 + 0x24);
        iVar7 = *(int *)(param_1 + 0x124);
        iVar3 = *(int *)(iVar10 + 0x10);
        *(int *)(iVar10 + 0x10) = iVar3 - local_2c[0];
        if ((iVar7 == 0) && (*(int *)(iVar10 + 0x14) - (iVar3 - local_2c[0]) < 0xfa)) {
          FUN_00037af0(param_1);
          iVar10 = *(int *)(param_1 + 0x24);
          iVar3 = *(int *)(iVar10 + 0x10) + local_2c[0];
        }
        iVar7 = *(int *)(param_1 + 0xac);
        *(int *)(iVar10 + 0x10) = iVar3;
        if (iVar7 == -1) {
          return 0;
        }
        iVar7 = xmlCurrentChar(param_1,local_2c);
        iVar10 = 0;
      }
    } while ((0x1e < iVar7 - 0x20U) || (-1 < (int)((0x40008001U >> (iVar7 - 0x20U & 0xff)) << 0x1f))
            );
    if ((iVar2 < 0xc351) || (*(int *)(param_1 + 0x168) << 0xc < 0)) {
      iVar7 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),
                            pbVar11 + (*(int *)(*(int *)(param_1 + 0x24) + 0xc) - iVar8),iVar2);
      return iVar7;
    }
LAB_00040138:
    FUN_00035ac8(param_1,0x6e,"NCName");
  }
  return 0;
}
