// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_410123a0、LAB_41012412，根据条件分支处理，包含循环遍历。
// 名称：FUN_41012330
// 地址：0x41012330
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41012330(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  short sVar9;
  int3 iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;

  uVar4 = (uint)(byte)*param_1;
  bVar14 = uVar4 == 1;
  if (uVar4 != 0) {
    bVar14 = uVar4 == (byte)*param_2;
  }
  if (!bVar14) {
    return uVar4 - (byte)*param_2;
  }
  if ((((uint)param_1 | (uint)param_2) & 7) == 0) goto LAB_410123a0;
  if ((((uint)param_1 ^ (uint)param_2) & 7) == 0) {
    puVar1 = (uint *)((uint)param_1 & 0xfffffff8);
    param_2 = (uint *)((uint)param_2 & 0xfffffff8);
    puVar3 = puVar1 + 4;
    uVar5 = puVar1[1];
    puVar2 = param_2 + 4;
    uVar13 = param_2[1];
    uVar6 = -1 << (((uint)param_1 & 3) << 3);
    uVar4 = *puVar1 | ~uVar6;
    uVar12 = *param_2 | ~uVar6;
    if (((uint)param_1 & 4) != 0) {
      uVar5 = uVar5 | ~uVar6;
      uVar4 = 0xffffffff;
      uVar13 = uVar13 | ~uVar6;
      uVar12 = 0xffffffff;
    }
    do {
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar12;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
      if (uVar6 != 0) {
LAB_41012412:
        uVar5 = LZCOUNT(uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                        uVar6 >> 0x18) & 0xfffffff8;
        return (uVar4 >> uVar5 & 0xff) - (uVar12 >> uVar5 & 0xff);
      }
      bVar14 = (char)uVar5 != '\0';
      bVar15 = (char)(uVar5 >> 8) != '\0';
      bVar16 = (char)(uVar5 >> 0x10) != '\0';
      bVar17 = (char)(uVar5 >> 0x18) != '\0';
      uVar4 = uVar5 ^ uVar13;
      uVar11 = CONCAT13(bVar17 * (char)(uVar4 >> 0x18) - !bVar17,
                        CONCAT12(bVar16 * (char)(uVar4 >> 0x10) - !bVar16,
                                 CONCAT11(bVar15 * (char)(uVar4 >> 8) - !bVar15,
                                          bVar14 * (char)uVar4 - !bVar14)));
      if (uVar11 != 0) {
LAB_410123ea:
        uVar4 = LZCOUNT(uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                        | uVar11 >> 0x18) & 0xfffffff8;
        return (uVar5 >> uVar4 & 0xff) - (uVar13 >> uVar4 & 0xff);
      }
      uVar4 = puVar3[-2];
      uVar5 = puVar3[-1];
      uVar12 = puVar2[-2];
      uVar13 = puVar2[-1];
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar12;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
      bVar14 = (char)uVar5 != '\0';
      bVar15 = (char)(uVar5 >> 8) != '\0';
      bVar16 = (char)(uVar5 >> 0x10) != '\0';
      bVar17 = (char)(uVar5 >> 0x18) != '\0';
      uVar11 = uVar5 ^ uVar13;
      uVar11 = CONCAT13(bVar17 * (char)(uVar11 >> 0x18) - !bVar17,
                        CONCAT12(bVar16 * (char)(uVar11 >> 0x10) - !bVar16,
                                 CONCAT11(bVar15 * (char)(uVar11 >> 8) - !bVar15,
                                          bVar14 * (char)uVar11 - !bVar14))) | uVar6;
      param_1 = puVar3;
      param_2 = puVar2;
      if (uVar11 != 0) {
        if (uVar6 == 0) goto LAB_410123ea;
        goto LAB_41012412;
      }
LAB_410123a0:
      puVar3 = param_1 + 4;
      uVar4 = *param_1;
      uVar5 = param_1[1];
      puVar2 = param_2 + 4;
      uVar12 = *param_2;
      uVar13 = param_2[1];
    } while( true );
  }
  if ((((uint)param_1 ^ (uint)param_2) & 3) == 0) {
    if (((uint)param_1 & 3) != 0) {
      puVar1 = (uint *)((uint)param_1 & 0xfffffffc);
      puVar3 = (uint *)((uint)param_2 & 0xfffffffc);
      uVar5 = -1 << (((uint)param_1 & 3) << 3);
      uVar4 = *puVar1 | ~uVar5;
      uVar5 = *puVar3 | ~uVar5;
      goto LAB_4101244e;
    }
    do {
      uVar4 = *param_1;
      uVar5 = *param_2;
      puVar1 = param_1;
      puVar3 = param_2;
LAB_4101244e:
      param_2 = puVar3 + 2;
      param_1 = puVar1 + 2;
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar5;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
      if (uVar6 != 0) break;
      uVar4 = puVar1[1];
      uVar5 = puVar3[1];
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar5;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
    } while (uVar6 == 0);
    uVar6 = LZCOUNT(uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18) & 0xfffffff8;
    return (uVar4 >> uVar6 & 0xff) - (uVar5 >> uVar6 & 0xff);
  }
  uVar4 = (uint)param_1 & 3;
  if (uVar4 == 0) goto LAB_410124f6;
  puVar1 = (uint *)((uint)param_1 & 0xfffffffc);
  uVar6 = (uint)param_1 & 2;
  uVar5 = (uint)param_1 & 1;
  param_1 = puVar1 + 1;
  uVar12 = *puVar1;
  if (uVar5 == 0) {
LAB_410124de:
    uVar5 = (uint)*(byte *)((int)param_2 + (3 - uVar4));
    iVar7 = (uVar12 >> 0x18) - uVar5;
    if ((iVar7 != 0) || (uVar5 == 0)) {
      return iVar7;
    }
  }
  else if (uVar6 == 0) {
    uVar5 = (uint)*(byte *)((int)param_2 + (2 - uVar4));
    iVar7 = (uVar12 >> 0x10 & 0xff) - uVar5;
    if (iVar7 != 0) {
      return iVar7;
    }
    if (uVar5 == 0) {
      return 0;
    }
    goto LAB_410124de;
  }
  param_2 = (uint *)((int)param_2 + (4 - uVar4));
LAB_410124f6:
  puVar1 = param_1 + 1;
  uVar4 = *param_1;
  bVar14 = ((uint)param_2 & 2) != 0;
  puVar3 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar5 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (bVar14 && ((uint)param_2 & 1) != 0) {
    while( true ) {
      bVar14 = (char)uVar4 != '\0';
      uVar6 = uVar4 & 0xff ^ uVar5 >> 0x18;
      cVar8 = bVar14 * (char)uVar6 - !bVar14;
      if (uVar6 != 0) break;
      if (CONCAT13(-((char)(uVar4 >> 0x18) == '\0'),
                   CONCAT12(-((char)(uVar4 >> 0x10) == '\0'),
                            CONCAT11(-((char)(uVar4 >> 8) == '\0'),cVar8))) != 0) {
        if (cVar8 != '\0') {
          return 0;
        }
        uVar5 = *puVar3;
LAB_410125d6:
        uVar4 = uVar4 >> 8;
        uVar5 = uVar5 & 0xffffff;
        goto LAB_410125ea;
      }
      uVar5 = *puVar3;
      if ((uVar4 & 0xff ^ uVar4) != uVar5 * 0x100) goto LAB_410125d6;
      uVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar5 = uVar5 >> 0x18;
  }
  else if (bVar14) {
    while( true ) {
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      uVar6 = uVar4 & 0xffff ^ uVar5 >> 0x10;
      sVar9 = CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,bVar14 * (char)uVar6 - !bVar14);
      if (uVar6 != 0) break;
      if (CONCAT13(-((char)(uVar4 >> 0x18) == '\0'),CONCAT12(-((char)(uVar4 >> 0x10) == '\0'),sVar9)
                  ) != 0) {
        if (sVar9 != 0) {
          return 0;
        }
        uVar5 = (uint)(ushort)*puVar3;
        uVar4 = uVar4 >> 0x10;
        goto LAB_410125ea;
      }
      uVar5 = *puVar3;
      if ((uVar4 & 0xffff ^ uVar4) != uVar5 * 0x10000) {
        uVar4 = uVar4 >> 0x10;
        uVar5 = uVar5 & 0xffff;
        goto LAB_410125ea;
      }
      uVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar5 = uVar5 >> 0x10;
  }
  else {
    while( true ) {
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      uVar6 = uVar4 & 0xffffff ^ uVar5 >> 8;
      iVar10 = CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                        CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                 bVar14 * (char)uVar6 - !bVar14));
      if (uVar6 != 0) break;
      if (CONCAT13(-((char)(uVar4 >> 0x18) == '\0'),iVar10) != 0) {
        if (iVar10 == 0) {
          return -(uint)(byte)*puVar3;
        }
        return 0;
      }
      uVar5 = *puVar3;
      if ((uVar4 & 0xffffff ^ uVar4) != uVar5 * 0x1000000) {
        uVar4 = uVar4 >> 0x18;
        uVar5 = uVar5 & 0xff;
        goto LAB_410125ea;
      }
      uVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar5 = uVar5 >> 8;
  }
LAB_410125ea:
  uVar6 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10) << 8;
  cVar8 = (char)(uVar4 >> 0x18);
  bVar14 = (char)(uVar4 >> 0x10) != '\0';
  bVar15 = (char)(uVar4 >> 8) != '\0';
  bVar16 = (char)uVar4 != '\0';
  uVar4 = uVar6 ^ uVar5;
  iVar7 = LZCOUNT(CONCAT13(bVar16 * (char)(uVar4 >> 0x18) - !bVar16,
                           CONCAT12(bVar15 * (char)(uVar4 >> 0x10) - !bVar15,
                                    CONCAT11(bVar14 * (char)(uVar4 >> 8) - !bVar14,
                                             (cVar8 != '\0') * cVar8 - (cVar8 == '\0')))));
  return ((uVar6 << iVar7) >> 0x18) - ((uVar5 << iVar7) >> 0x18);
}
