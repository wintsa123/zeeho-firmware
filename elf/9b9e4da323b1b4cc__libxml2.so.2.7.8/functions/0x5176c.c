// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputGrow、xmlDictLookup、FUN_00051480、xmlCharInRange，操作全局量 LAB_00051828、LAB_000518e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005176c
// 地址：0x5176c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0005176c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int local_2c [2];

  if ((*(int *)(param_1 + 0x124) == 0) &&
     (iVar1 = *(int *)(param_1 + 0x24), *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 0xfa)) {
    xmlParserInputGrow(iVar1,0xfa);
  }
  iVar1 = *(int *)(param_1 + 0x24);
  pbVar3 = *(byte **)(iVar1 + 0x10);
  uVar8 = (uint)*pbVar3;
  if ((((uVar8 & 0xffffffdf) - 0x41 < 0x1a) || (uVar8 == 0x5f)) || (uVar8 == 0x3a)) {
    pbVar5 = pbVar3 + 1;
    do {
      do {
        pbVar4 = pbVar5;
        pbVar5 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
      } while ((uVar8 & 0xffffffdf) - 0x41 < 0x1a);
    } while (((uVar8 - 0x30 < 0xb) || (uVar8 == 0x5f)) || (uVar8 - 0x2d < 2));
    if ('\0' < (char)*pbVar4) {
      iVar10 = (int)pbVar4 - (int)pbVar3;
      uVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),pbVar3,iVar10);
      iVar9 = *(int *)(param_1 + 0x24);
      iVar6 = *(int *)(param_1 + 200);
      iVar1 = *(int *)(iVar9 + 0x20);
      *(byte **)(iVar9 + 0x10) = pbVar4;
      *(int *)(param_1 + 200) = iVar6 + iVar10;
      *(int *)(iVar9 + 0x20) = iVar1 + iVar10;
      return uVar2;
    }
  }
  if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar1 + 0x14) - (int)pbVar3 < 0xfa)) {
    xmlParserInputGrow(iVar1,0xfa);
  }
  uVar8 = FUN_00051480(param_1,local_2c);
  if (uVar8 - 0x20 < 0x1f) {
    if (-1 < (int)((0x40008001U >> (uVar8 - 0x20 & 0xff)) << 0x1f)) goto LAB_00051828;
LAB_000518e2:
    uVar2 = 0;
  }
  else {
    if ((int)uVar8 < 0x100) {
LAB_00051828:
      if (((0x19 < (uVar8 & 0xffffffdf) - 0x41) && (0x16 < uVar8 - 0xc0)) &&
         (((0x1e < uVar8 - 0xd8 && (((int)uVar8 < 0xf8 && (uVar8 != 0x5f)))) && (uVar8 != 0x3a))))
      goto LAB_000518e2;
    }
    else {
      iVar1 = xmlCharInRange(uVar8,xmlIsBaseCharGroup);
      if ((((iVar1 == 0) && (0x51a5 < uVar8 - 0x4e00)) && (uVar8 != 0x3007)) && (8 < uVar8 - 0x3021)
         ) goto LAB_000518e2;
    }
    iVar6 = 0;
    iVar1 = 0;
    do {
      if ((uVar8 == 0x3e) || (uVar8 == 0x2f)) break;
      if ((int)uVar8 < 0x100) {
        if ((((0x19 < (uVar8 & 0xffffffdf) - 0x41) && (0x16 < uVar8 - 0xc0)) &&
            ((0x1e < uVar8 - 0xd8 &&
             ((((int)uVar8 < 0xf8 && (10 < uVar8 - 0x30)) && (1 < uVar8 - 0x2d)))))) &&
           ((uVar8 != 0x5f && (uVar8 != 0xb7)))) break;
      }
      else {
        iVar9 = xmlCharInRange(uVar8,xmlIsBaseCharGroup);
        if ((((iVar9 == 0) && (0x51a5 < uVar8 - 0x4e00)) && (uVar8 != 0x3007)) &&
           (((8 < uVar8 - 0x3021 && (iVar9 = xmlCharInRange(uVar8,xmlIsDigitGroup), iVar9 == 0)) &&
            ((iVar9 = xmlCharInRange(uVar8,xmlIsCombiningGroup), iVar9 == 0 &&
             (iVar9 = xmlCharInRange(uVar8,xmlIsExtenderGroup), iVar9 == 0)))))) break;
      }
      if (iVar1 < 0x65) {
        iVar1 = iVar1 + 1;
      }
      else if (*(int *)(param_1 + 0x124) == 0) {
        iVar9 = *(int *)(param_1 + 0x24);
        iVar1 = 0;
        if (*(int *)(iVar9 + 0x14) - *(int *)(iVar9 + 0x10) < 0xfa) {
          xmlParserInputGrow(iVar9,0xfa);
        }
      }
      else {
        iVar1 = 0;
      }
      iVar9 = *(int *)(param_1 + 0x24);
      pcVar7 = *(char **)(iVar9 + 0x10);
      iVar6 = iVar6 + local_2c[0];
      if (*pcVar7 == '\n') {
        *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 1;
        iVar10 = 1;
      }
      else {
        iVar10 = *(int *)(iVar9 + 0x20) + 1;
      }
      *(int *)(iVar9 + 0x20) = iVar10;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(char **)(iVar9 + 0x10) = pcVar7 + local_2c[0];
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      uVar8 = FUN_00051480(param_1,local_2c);
    } while (uVar8 != 0x20);
    uVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),
                          *(int *)(*(int *)(param_1 + 0x24) + 0x10) - iVar6);
  }
  return uVar2;
}
