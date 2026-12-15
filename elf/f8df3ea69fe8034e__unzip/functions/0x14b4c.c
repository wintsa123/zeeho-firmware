// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00014a60、FUN_0001ac10、FUN_0001bf10、FUN_00018d10、FUN_00018f0c，操作全局量 DAT_0004188c、DAT_000d18c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014b4c
// 地址：0x14b4c
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00014b4c(void)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined1 *puVar25;
  undefined1 *puVar24;
  uint uVar26;
  uint uVar27;
  uint __n;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  undefined8 *puVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  uint local_48c;
  uint local_480;
  uint local_474;
  uint local_440;
  uint local_43c;
  int local_438;
  uint local_434;
  uint local_430;
  uint local_42c;
  undefined1 auStack_428 [1028];

  if (DAT_0004188c + DAT_000d18c0 < 0x30d41) {
    local_42c = 7;
  }
  else {
    local_42c = 8;
  }
  local_430 = 7;
  if ((DAT_000d1906 & 4) == 0) {
    local_440 = DAT_000d1906 & 4;
    iVar8 = FUN_00014a60(auStack_428,0x40);
    if (iVar8 != 0) {
      return iVar8;
    }
    iVar8 = FUN_0001ac10(auStack_428,0x40,0,&DAT_0002a5c0,&DAT_0002a580,&local_43c,&local_430);
    if (iVar8 != 0) {
      if (iVar8 != 1) {
        return iVar8;
      }
      iVar8 = 1;
      goto LAB_00014e74;
    }
  }
  else {
    local_434 = 9;
    iVar8 = FUN_00014a60(auStack_428,0x100);
    if (iVar8 != 0) {
      return iVar8;
    }
    iVar8 = FUN_0001ac10(auStack_428,0x100,0x100,0,0,&local_440,&local_434);
    if (iVar8 != 0) {
      iVar10 = 1;
      if (iVar8 != 1) {
        return iVar8;
      }
LAB_00014dfc:
      FUN_0001bf10(local_440);
      return iVar10;
    }
    iVar10 = FUN_00014a60(auStack_428,0x40);
    if (iVar10 != 0) goto LAB_00014dfc;
    iVar10 = FUN_0001ac10(auStack_428,0x40,0,&PTR_DAT_0002a500,&DAT_0002a580,&local_43c,&local_430);
    if (iVar10 != 0) {
      if (iVar10 == 1) {
        FUN_0001bf10(local_43c);
      }
      goto LAB_00014dfc;
    }
  }
  iVar8 = FUN_00014a60(auStack_428,0x40);
  if (iVar8 == 0) {
    if ((DAT_000d1906 & 2) == 0) {
      iVar8 = FUN_0001ac10(auStack_428,0x40,0,&DAT_0002a6c0,&DAT_0002a580,&local_438,&local_42c);
      local_48c = 6;
    }
    else {
      iVar8 = FUN_0001ac10(auStack_428,0x40,0,&DAT_0002a640,&DAT_0002a580,&local_438,&local_42c);
      local_48c = 7;
    }
    uVar7 = local_42c;
    uVar6 = local_430;
    uVar22 = local_434;
    iVar10 = local_438;
    uVar5 = local_43c;
    uVar21 = local_440;
    if (iVar8 == 0) {
      if (local_440 != 0) {
        uVar16 = *(uint *)(&DAT_0002a4b8 + local_430 * 4);
        uVar17 = *(uint *)(&DAT_0002a4b8 + local_434 * 4);
        uVar18 = *(uint *)(&DAT_0002a4b8 + local_42c * 4);
        local_474 = DAT_000d18f8;
        uVar26 = *(uint *)(&DAT_0002a4b8 + local_48c * 4);
        uVar27 = 0;
        if (DAT_000d18f8 != 0) {
          bVar4 = true;
          uVar9 = 0;
          uVar29 = 0;
          uVar27 = 0;
          do {
            if (uVar9 == 0) {
              if (DAT_000d18c0 < 1) {
                DAT_000d18c0 = DAT_000d18c0 + -1;
                uVar9 = FUN_00018d10();
              }
              else {
                uVar9 = (uint)*DAT_000d18bc;
                DAT_000d18bc = DAT_000d18bc + 1;
                DAT_000d18c0 = DAT_000d18c0 + -1;
              }
              uVar29 = uVar29 | uVar9;
              if ((uVar29 & 1) == 0) {
                uVar30 = uVar29 >> 1;
                uVar28 = 7;
                goto LAB_0001553a;
              }
              uVar9 = 7;
LAB_00014cc0:
              uVar30 = uVar29 >> 1;
              local_474 = local_474 - 1;
              while( true ) {
                if (uVar22 <= uVar9) break;
                while (iVar8 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                  pbVar19 = DAT_000d18bc + 1;
                  uVar29 = uVar9 & 0xff;
                  uVar9 = uVar9 + 8;
                  uVar30 = uVar30 | (uint)*DAT_000d18bc << uVar29;
                  DAT_000d18bc = pbVar19;
                  DAT_000d18c0 = iVar8;
                  if (uVar22 <= uVar9) goto LAB_00014cfc;
                }
                DAT_000d18c0 = iVar8;
                iVar8 = FUN_00018d10();
                uVar30 = uVar30 | iVar8 << (uVar9 & 0xff);
                uVar9 = uVar9 + 8;
              }
LAB_00014cfc:
              iVar8 = uVar21 + (uVar17 & ~uVar30) * 8;
              uVar29 = uVar30 >> (uint)*(byte *)(iVar8 + 1);
              uVar9 = uVar9 - *(byte *)(iVar8 + 1);
              bVar2 = *(byte *)(uVar21 + (uVar17 & ~uVar30) * 8);
              while (uVar30 = (uint)bVar2, 0x20 < uVar30) {
                if (uVar30 == 99) goto LAB_00014ed4;
                uVar30 = uVar30 & 0x1f;
                while( true ) {
                  if (uVar30 <= uVar9) break;
                  while (iVar20 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                    pbVar19 = DAT_000d18bc + 1;
                    uVar28 = uVar9 & 0xff;
                    uVar9 = uVar9 + 8;
                    uVar29 = uVar29 | (uint)*DAT_000d18bc << uVar28;
                    DAT_000d18bc = pbVar19;
                    DAT_000d18c0 = iVar20;
                    if (uVar30 <= uVar9) goto LAB_00014d56;
                  }
                  DAT_000d18c0 = iVar20;
                  iVar20 = FUN_00018d10();
                  uVar29 = uVar29 | iVar20 << (uVar9 & 0xff);
                  uVar9 = uVar9 + 8;
                }
LAB_00014d56:
                piVar1 = (int *)(iVar8 + 4);
                uVar28 = ~uVar29;
                iVar8 = *piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar30 * 4) & uVar28) * 8;
                uVar29 = uVar29 >> (uint)*(byte *)(iVar8 + 1);
                uVar9 = uVar9 - *(byte *)(iVar8 + 1);
                bVar2 = *(byte *)(*piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar30 * 4) & uVar28) * 8);
              }
              uVar30 = uVar27 + 1;
              *(char *)((int)&DAT_000c18b0 + uVar27) = (char)*(undefined2 *)(iVar8 + 4);
              uVar27 = uVar30;
              if (uVar30 == 0x10000) {
                iVar8 = FUN_00018f0c(&DAT_000c18b0,0x10000,0);
                if (iVar8 != 0) goto LAB_00014ed8;
                uVar27 = 0;
                bVar4 = false;
              }
            }
            else {
              if ((uVar29 & 1) != 0) {
                uVar9 = uVar9 - 1;
                goto LAB_00014cc0;
              }
              uVar28 = uVar9 - 1;
              uVar30 = uVar29 >> 1;
              if (uVar28 < local_48c) {
                if (DAT_000d18c0 < 1) {
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                  uVar29 = FUN_00018d10();
                }
                else {
                  uVar29 = (uint)*DAT_000d18bc;
                  DAT_000d18bc = DAT_000d18bc + 1;
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                }
                uVar31 = uVar28 & 0xff;
                uVar28 = uVar9 + 7;
                uVar30 = uVar30 | uVar29 << uVar31;
              }
LAB_0001553a:
              uVar31 = uVar30 >> local_48c;
              uVar9 = uVar28 - local_48c;
              while( true ) {
                if (uVar7 <= uVar9) break;
                while (iVar8 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                  pbVar19 = DAT_000d18bc + 1;
                  uVar29 = uVar9 & 0xff;
                  uVar9 = uVar9 + 8;
                  uVar31 = uVar31 | (uint)*DAT_000d18bc << uVar29;
                  DAT_000d18bc = pbVar19;
                  DAT_000d18c0 = iVar8;
                  if (uVar7 <= uVar9) goto LAB_00015574;
                }
                DAT_000d18c0 = iVar8;
                iVar8 = FUN_00018d10();
                uVar31 = uVar31 | iVar8 << (uVar9 & 0xff);
                uVar9 = uVar9 + 8;
              }
LAB_00015574:
              iVar8 = iVar10 + (uVar18 & ~uVar31) * 8;
              uVar29 = uVar31 >> (uint)*(byte *)(iVar8 + 1);
              uVar9 = uVar9 - *(byte *)(iVar8 + 1);
              bVar2 = *(byte *)(iVar10 + (uVar18 & ~uVar31) * 8);
              while (uVar28 = (uint)bVar2, 0x20 < uVar28) {
                if (uVar28 == 99) goto LAB_00014ed4;
                uVar28 = uVar28 & 0x1f;
                while( true ) {
                  if (uVar28 <= uVar9) break;
                  while (iVar20 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                    pbVar19 = DAT_000d18bc + 1;
                    uVar31 = uVar9 & 0xff;
                    uVar9 = uVar9 + 8;
                    uVar29 = uVar29 | (uint)*DAT_000d18bc << uVar31;
                    DAT_000d18bc = pbVar19;
                    DAT_000d18c0 = iVar20;
                    if (uVar28 <= uVar9) goto LAB_000155d2;
                  }
                  DAT_000d18c0 = iVar20;
                  iVar20 = FUN_00018d10();
                  uVar29 = uVar29 | iVar20 << (uVar9 & 0xff);
                  uVar9 = uVar9 + 8;
                }
LAB_000155d2:
                piVar1 = (int *)(iVar8 + 4);
                uVar31 = ~uVar29;
                iVar8 = *piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar28 * 4) & uVar31) * 8;
                uVar29 = uVar29 >> (uint)*(byte *)(iVar8 + 1);
                uVar9 = uVar9 - *(byte *)(iVar8 + 1);
                bVar2 = *(byte *)(*piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar28 * 4) & uVar31) * 8);
              }
              uVar3 = *(ushort *)(iVar8 + 4);
              while( true ) {
                if (uVar6 <= uVar9) break;
                while (iVar8 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                  pbVar19 = DAT_000d18bc + 1;
                  uVar28 = uVar9 & 0xff;
                  uVar9 = uVar9 + 8;
                  uVar29 = uVar29 | (uint)*DAT_000d18bc << uVar28;
                  DAT_000d18bc = pbVar19;
                  DAT_000d18c0 = iVar8;
                  if (uVar6 <= uVar9) goto LAB_0001562a;
                }
                DAT_000d18c0 = iVar8;
                iVar8 = FUN_00018d10();
                uVar29 = uVar29 | iVar8 << (uVar9 & 0xff);
                uVar9 = uVar9 + 8;
              }
LAB_0001562a:
              uVar28 = (uint)*(byte *)(uVar5 + (uVar16 & ~uVar29) * 8);
              iVar8 = uVar5 + (uVar16 & ~uVar29) * 8;
              uVar29 = uVar29 >> (uint)*(byte *)(iVar8 + 1);
              uVar9 = uVar9 - *(byte *)(iVar8 + 1);
              if (0x20 < uVar28) {
                do {
                  if (uVar28 == 99) goto LAB_00014ed4;
                  uVar28 = uVar28 & 0x1f;
                  while( true ) {
                    if (uVar28 <= uVar9) break;
                    while (iVar20 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                      pbVar19 = DAT_000d18bc + 1;
                      uVar31 = uVar9 & 0xff;
                      uVar9 = uVar9 + 8;
                      uVar29 = uVar29 | (uint)*DAT_000d18bc << uVar31;
                      DAT_000d18bc = pbVar19;
                      DAT_000d18c0 = iVar20;
                      if (uVar28 <= uVar9) goto LAB_00015688;
                    }
                    DAT_000d18c0 = iVar20;
                    iVar20 = FUN_00018d10();
                    uVar29 = uVar29 | iVar20 << (uVar9 & 0xff);
                    uVar9 = uVar9 + 8;
                  }
LAB_00015688:
                  piVar1 = (int *)(iVar8 + 4);
                  iVar8 = *piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar28 * 4) & ~uVar29) * 8;
                  uVar28 = (uint)*(byte *)(*piVar1 +
                                          (*(uint *)(&DAT_0002a4b8 + uVar28 * 4) & ~uVar29) * 8);
                  uVar29 = uVar29 >> (uint)*(byte *)(iVar8 + 1);
                  uVar9 = uVar9 - *(byte *)(iVar8 + 1);
                } while (0x20 < uVar28);
              }
              uVar31 = (uint)*(ushort *)(iVar8 + 4);
              if (uVar28 != 0) {
                if (uVar9 < 8) {
                  if (DAT_000d18c0 < 1) {
                    DAT_000d18c0 = DAT_000d18c0 + -1;
                    uVar28 = FUN_00018d10();
                  }
                  else {
                    uVar28 = (uint)*DAT_000d18bc;
                    DAT_000d18bc = DAT_000d18bc + 1;
                    DAT_000d18c0 = DAT_000d18c0 + -1;
                  }
                  uVar29 = uVar29 | uVar28 << (uVar9 & 0xff);
                }
                else {
                  uVar9 = uVar9 - 8;
                }
                uVar31 = uVar31 + (uVar29 & 0xff);
                uVar29 = uVar29 >> 8;
              }
              if (uVar31 < local_474) {
                local_474 = local_474 - uVar31;
              }
              else {
                local_474 = 0;
              }
              uVar30 = (uVar27 - (uVar26 & uVar30)) - (uint)uVar3;
              do {
                uVar30 = uVar30 & 0xffff;
                uVar28 = uVar30;
                if (uVar30 <= uVar27) {
                  uVar28 = uVar27;
                }
                bVar15 = bVar4;
                if (uVar30 < uVar27) {
                  bVar15 = false;
                }
                __n = 0x10000 - uVar28;
                if (uVar31 <= 0x10000 - uVar28) {
                  __n = uVar31;
                }
                uVar31 = uVar31 - __n;
                if (bVar15) {
                  memset((void *)((int)&DAT_000c18b0 + uVar27),0,__n);
                }
                else if (uVar27 - uVar30 < __n) {
                  uVar28 = __n - 1;
                  if (uVar28 < 0xf || uVar27 < uVar30 + 0x10 && uVar30 < uVar27 + 0x10) {
                    puVar14 = (undefined1 *)((int)&DAT_000c18b0 + uVar27);
                    puVar25 = (undefined1 *)((int)&DAT_000c18b0 + uVar30);
                    do {
                      puVar24 = puVar25 + 1;
                      *puVar14 = *puVar25;
                      puVar14 = puVar14 + 1;
                      puVar25 = puVar24;
                    } while ((undefined1 *)((int)&DAT_000c18b0 + __n + uVar30) != puVar24);
                  }
                  else {
                    puVar13 = (undefined8 *)((int)&DAT_000c18b0 + uVar27);
                    puVar32 = (undefined8 *)((__n & 0xfffffff0) + (int)puVar13);
                    puVar11 = (undefined8 *)((int)&DAT_000c18b0 + uVar30);
                    do {
                      uVar33 = *puVar11;
                      uVar34 = puVar11[1];
                      puVar11 = puVar11 + 2;
                      *puVar13 = uVar33;
                      puVar13[1] = uVar34;
                      puVar13 = puVar13 + 2;
                    } while (puVar32 != puVar13);
                    uVar12 = __n & 0xfffffff0;
                    iVar8 = uVar30 + uVar12;
                    iVar20 = uVar27 + uVar12;
                    if (__n != uVar12) {
                      iVar23 = uVar28 - uVar12;
                      *(undefined1 *)((int)&DAT_000c18b0 + iVar20) =
                           *(undefined1 *)((int)&DAT_000c18b0 + iVar8);
                      if ((((((uVar28 != uVar12) &&
                             (*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 1) =
                                   *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 1), iVar23 != 1)) &&
                            (*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 2) =
                                  *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 2), iVar23 != 2)) &&
                           ((*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 3) =
                                  *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 3), iVar23 != 3 &&
                            (*(undefined1 *)((int)&DAT_000c18b4 + iVar20) =
                                  *(undefined1 *)((int)&DAT_000c18b4 + iVar8), iVar23 != 4)))) &&
                          (*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 1) =
                                *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 1), iVar23 != 5)) &&
                         ((((*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 2) =
                                  *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 2), iVar23 != 6 &&
                            (*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 3) =
                                  *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 3), iVar23 != 7)) &&
                           ((*(undefined1 *)((int)&DAT_000c18b8 + iVar20) =
                                  *(undefined1 *)((int)&DAT_000c18b8 + iVar8), iVar23 != 8 &&
                            (((*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 1) =
                                    *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 1), iVar23 != 9 &&
                              (*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 2) =
                                    *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 2), iVar23 != 10))
                             && (*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 3) =
                                      *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 3), iVar23 != 0xb
                                )))))) &&
                          ((*(undefined1 *)((int)&DAT_000c18bc + iVar20) =
                                 *(undefined1 *)((int)&DAT_000c18bc + iVar8), iVar23 != 0xc &&
                           (*(undefined1 *)((int)&DAT_000c18bc + iVar20 + 1) =
                                 *(undefined1 *)((int)&DAT_000c18bc + iVar8 + 1), iVar23 != 0xd)))))
                         ) {
                        *(undefined1 *)((int)&DAT_000c18bc + iVar20 + 2) =
                             *(undefined1 *)((int)&DAT_000c18bc + iVar8 + 2);
                      }
                    }
                  }
                }
                else {
                  memcpy((void *)((int)&DAT_000c18b0 + uVar27),(void *)((int)&DAT_000c18b0 + uVar30)
                         ,__n);
                }
                uVar30 = uVar30 + __n;
                uVar27 = uVar27 + __n;
                if (uVar27 == 0x10000) {
                  iVar8 = FUN_00018f0c(&DAT_000c18b0,0x10000,0);
                  if (iVar8 != 0) goto LAB_00014ed8;
                  uVar27 = 0;
                  bVar4 = false;
                }
              } while (uVar31 != 0);
            }
          } while (local_474 != 0);
          local_474 = uVar9;
        }
        iVar8 = FUN_00018f0c(&DAT_000c18b0,uVar27,0);
        if (iVar8 == 0) {
          if (DAT_000d18c0 + DAT_0004188c + (local_474 >> 3) != 0) {
            iVar8 = 5;
            DAT_00041890 = (DAT_000d18f4 - (DAT_000d18c0 + DAT_0004188c)) - (local_474 >> 3);
          }
        }
        goto LAB_00014ed8;
      }
      uVar21 = *(uint *)(&DAT_0002a4b8 + local_430 * 4);
      uVar22 = *(uint *)(&DAT_0002a4b8 + local_42c * 4);
      local_480 = DAT_000d18f8;
      uVar27 = *(uint *)(&DAT_0002a4b8 + local_48c * 4);
      if (DAT_000d18f8 == 0) {
        uVar16 = 0;
        uVar17 = 0;
      }
      else {
        bVar4 = true;
        uVar16 = 0;
        uVar18 = 0;
        uVar17 = 0;
        do {
          if (uVar16 == 0) {
            if (DAT_000d18c0 < 1) {
              DAT_000d18c0 = DAT_000d18c0 + -1;
              uVar16 = FUN_00018d10();
            }
            else {
              uVar16 = (uint)*DAT_000d18bc;
              DAT_000d18bc = DAT_000d18bc + 1;
              DAT_000d18c0 = DAT_000d18c0 + -1;
            }
            uVar18 = uVar18 | uVar16;
            if ((int)(uVar18 << 0x1f) < 0) {
              uVar18 = uVar18 >> 1;
              uVar16 = 0xf;
              uVar26 = 7;
LAB_000154aa:
              if (DAT_000d18c0 < 1) {
                DAT_000d18c0 = DAT_000d18c0 + -1;
                uVar9 = FUN_00018d10();
              }
              else {
                uVar9 = (uint)*DAT_000d18bc;
                DAT_000d18bc = DAT_000d18bc + 1;
                DAT_000d18c0 = DAT_000d18c0 + -1;
              }
              uVar18 = uVar18 | uVar9 << (uVar26 & 0xff);
              uVar26 = uVar16;
              goto LAB_000154ca;
            }
            uVar9 = uVar18 >> 1;
            uVar26 = 7;
LAB_00014f6a:
            uVar29 = uVar9 >> local_48c;
            uVar16 = uVar26 - local_48c;
            while( true ) {
              if (uVar7 <= uVar16) break;
              while (iVar8 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                pbVar19 = DAT_000d18bc + 1;
                uVar18 = uVar16 & 0xff;
                uVar16 = uVar16 + 8;
                uVar29 = uVar29 | (uint)*DAT_000d18bc << uVar18;
                DAT_000d18bc = pbVar19;
                DAT_000d18c0 = iVar8;
                if (uVar7 <= uVar16) goto LAB_00014fa4;
              }
              DAT_000d18c0 = iVar8;
              iVar8 = FUN_00018d10();
              uVar29 = uVar29 | iVar8 << (uVar16 & 0xff);
              uVar16 = uVar16 + 8;
            }
LAB_00014fa4:
            iVar8 = iVar10 + (uVar22 & ~uVar29) * 8;
            uVar18 = uVar29 >> (uint)*(byte *)(iVar8 + 1);
            uVar16 = uVar16 - *(byte *)(iVar8 + 1);
            bVar2 = *(byte *)(iVar10 + (uVar22 & ~uVar29) * 8);
            while (uVar26 = (uint)bVar2, 0x20 < uVar26) {
              if (uVar26 == 99) goto LAB_000154ee;
              uVar26 = uVar26 & 0x1f;
              while( true ) {
                if (uVar26 <= uVar16) break;
                while (iVar20 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                  pbVar19 = DAT_000d18bc + 1;
                  uVar29 = uVar16 & 0xff;
                  uVar16 = uVar16 + 8;
                  uVar18 = uVar18 | (uint)*DAT_000d18bc << uVar29;
                  DAT_000d18bc = pbVar19;
                  DAT_000d18c0 = iVar20;
                  if (uVar26 <= uVar16) goto LAB_00015004;
                }
                DAT_000d18c0 = iVar20;
                iVar20 = FUN_00018d10();
                uVar18 = uVar18 | iVar20 << (uVar16 & 0xff);
                uVar16 = uVar16 + 8;
              }
LAB_00015004:
              piVar1 = (int *)(iVar8 + 4);
              uVar29 = ~uVar18;
              iVar8 = *piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar26 * 4) & uVar29) * 8;
              uVar18 = uVar18 >> (uint)*(byte *)(iVar8 + 1);
              uVar16 = uVar16 - *(byte *)(iVar8 + 1);
              bVar2 = *(byte *)(*piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar26 * 4) & uVar29) * 8);
            }
            uVar3 = *(ushort *)(iVar8 + 4);
            while( true ) {
              if (uVar6 <= uVar16) break;
              while (iVar8 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                pbVar19 = DAT_000d18bc + 1;
                uVar26 = uVar16 & 0xff;
                uVar16 = uVar16 + 8;
                uVar18 = uVar18 | (uint)*DAT_000d18bc << uVar26;
                DAT_000d18bc = pbVar19;
                DAT_000d18c0 = iVar8;
                if (uVar6 <= uVar16) goto LAB_0001505e;
              }
              DAT_000d18c0 = iVar8;
              iVar8 = FUN_00018d10();
              uVar18 = uVar18 | iVar8 << (uVar16 & 0xff);
              uVar16 = uVar16 + 8;
            }
LAB_0001505e:
            uVar26 = (uint)*(byte *)(uVar5 + (uVar21 & ~uVar18) * 8);
            iVar8 = uVar5 + (uVar21 & ~uVar18) * 8;
            uVar18 = uVar18 >> (uint)*(byte *)(iVar8 + 1);
            uVar16 = uVar16 - *(byte *)(iVar8 + 1);
            if (0x20 < uVar26) {
              do {
                if (uVar26 == 99) goto LAB_000154ee;
                uVar26 = uVar26 & 0x1f;
                while( true ) {
                  if (uVar26 <= uVar16) break;
                  while (iVar20 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                    pbVar19 = DAT_000d18bc + 1;
                    uVar29 = uVar16 & 0xff;
                    uVar16 = uVar16 + 8;
                    uVar18 = uVar18 | (uint)*DAT_000d18bc << uVar29;
                    DAT_000d18bc = pbVar19;
                    DAT_000d18c0 = iVar20;
                    if (uVar26 <= uVar16) goto LAB_000150c0;
                  }
                  DAT_000d18c0 = iVar20;
                  iVar20 = FUN_00018d10();
                  uVar18 = uVar18 | iVar20 << (uVar16 & 0xff);
                  uVar16 = uVar16 + 8;
                }
LAB_000150c0:
                piVar1 = (int *)(iVar8 + 4);
                iVar8 = *piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar26 * 4) & ~uVar18) * 8;
                uVar26 = (uint)*(byte *)(*piVar1 +
                                        (*(uint *)(&DAT_0002a4b8 + uVar26 * 4) & ~uVar18) * 8);
                uVar18 = uVar18 >> (uint)*(byte *)(iVar8 + 1);
                uVar16 = uVar16 - *(byte *)(iVar8 + 1);
              } while (0x20 < uVar26);
            }
            uVar29 = (uint)*(ushort *)(iVar8 + 4);
            if (uVar26 != 0) {
              if (uVar16 < 8) {
                if (DAT_000d18c0 < 1) {
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                  uVar26 = FUN_00018d10();
                }
                else {
                  uVar26 = (uint)*DAT_000d18bc;
                  DAT_000d18bc = DAT_000d18bc + 1;
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                }
                uVar18 = uVar18 | uVar26 << (uVar16 & 0xff);
              }
              else {
                uVar16 = uVar16 - 8;
              }
              uVar29 = uVar29 + (uVar18 & 0xff);
              uVar18 = uVar18 >> 8;
            }
            if (uVar29 < local_480) {
              local_480 = local_480 - uVar29;
            }
            else {
              local_480 = 0;
            }
            uVar26 = (uVar17 - (uVar27 & uVar9)) - (uint)uVar3;
            do {
              uVar26 = uVar26 & 0xffff;
              uVar9 = uVar26;
              if (uVar26 <= uVar17) {
                uVar9 = uVar17;
              }
              bVar15 = bVar4;
              if (uVar26 < uVar17) {
                bVar15 = false;
              }
              uVar30 = 0x10000 - uVar9;
              if (uVar29 <= 0x10000 - uVar9) {
                uVar30 = uVar29;
              }
              uVar29 = uVar29 - uVar30;
              if (bVar15) {
                memset((void *)((int)&DAT_000c18b0 + uVar17),0,uVar30);
              }
              else if (uVar17 - uVar26 < uVar30) {
                uVar9 = uVar30 - 1;
                if (uVar9 < 0xf || uVar17 < uVar26 + 0x10 && uVar26 < uVar17 + 0x10) {
                  puVar14 = (undefined1 *)((int)&DAT_000c18b0 + uVar17);
                  puVar25 = (undefined1 *)((int)&DAT_000c18b0 + uVar26);
                  do {
                    puVar24 = puVar25 + 1;
                    *puVar14 = *puVar25;
                    puVar14 = puVar14 + 1;
                    puVar25 = puVar24;
                  } while ((undefined1 *)((int)&DAT_000c18b0 + uVar30 + uVar26) != puVar24);
                }
                else {
                  puVar13 = (undefined8 *)((int)&DAT_000c18b0 + uVar17);
                  puVar32 = (undefined8 *)((uVar30 & 0xfffffff0) + (int)puVar13);
                  puVar11 = (undefined8 *)((int)&DAT_000c18b0 + uVar26);
                  do {
                    uVar33 = *puVar11;
                    uVar34 = puVar11[1];
                    puVar11 = puVar11 + 2;
                    *puVar13 = uVar33;
                    puVar13[1] = uVar34;
                    puVar13 = puVar13 + 2;
                  } while (puVar32 != puVar13);
                  uVar28 = uVar30 & 0xfffffff0;
                  iVar8 = uVar26 + uVar28;
                  iVar20 = uVar17 + uVar28;
                  if (uVar30 != uVar28) {
                    iVar23 = uVar9 - uVar28;
                    *(undefined1 *)((int)&DAT_000c18b0 + iVar20) =
                         *(undefined1 *)((int)&DAT_000c18b0 + iVar8);
                    if ((((uVar9 != uVar28) &&
                         (*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 1) =
                               *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 1), iVar23 != 1)) &&
                        ((*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 2) =
                               *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 2), iVar23 != 2 &&
                         (((*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 3) =
                                 *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 3), iVar23 != 3 &&
                           (*(undefined1 *)((int)&DAT_000c18b4 + iVar20) =
                                 *(undefined1 *)((int)&DAT_000c18b4 + iVar8), iVar23 != 4)) &&
                          (*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 1) =
                                *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 1), iVar23 != 5))))))
                       && (((*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 2) =
                                  *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 2), iVar23 != 6 &&
                            (*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 3) =
                                  *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 3), iVar23 != 7)) &&
                           ((*(undefined1 *)((int)&DAT_000c18b8 + iVar20) =
                                  *(undefined1 *)((int)&DAT_000c18b8 + iVar8), iVar23 != 8 &&
                            (((*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 1) =
                                    *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 1), iVar23 != 9 &&
                              (*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 2) =
                                    *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 2), iVar23 != 10))
                             && ((*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 3) =
                                       *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 3),
                                 iVar23 != 0xb &&
                                 ((*(undefined1 *)((int)&DAT_000c18bc + iVar20) =
                                        *(undefined1 *)((int)&DAT_000c18bc + iVar8), iVar23 != 0xc
                                  && (*(undefined1 *)((int)&DAT_000c18bc + iVar20 + 1) =
                                           *(undefined1 *)((int)&DAT_000c18bc + iVar8 + 1),
                                     iVar23 != 0xd)))))))))))) {
                      *(undefined1 *)((int)&DAT_000c18bc + iVar20 + 2) =
                           *(undefined1 *)((int)&DAT_000c18bc + iVar8 + 2);
                    }
                  }
                }
              }
              else {
                memcpy((void *)((int)&DAT_000c18b0 + uVar17),(void *)((int)&DAT_000c18b0 + uVar26),
                       uVar30);
              }
              uVar26 = uVar26 + uVar30;
              uVar17 = uVar17 + uVar30;
              if (uVar17 == 0x10000) {
                iVar8 = FUN_00018f0c(&DAT_000c18b0,0x10000,0);
                if (iVar8 != 0) goto LAB_00014ee0;
                uVar17 = 0;
                bVar4 = false;
              }
            } while (uVar29 != 0);
          }
          else {
            uVar26 = uVar16 - 1;
            if (-1 < (int)(uVar18 << 0x1f)) {
              uVar9 = uVar18 >> 1;
              if (uVar26 < local_48c) {
                if (DAT_000d18c0 < 1) {
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                  uVar18 = FUN_00018d10();
                }
                else {
                  uVar18 = (uint)*DAT_000d18bc;
                  DAT_000d18bc = DAT_000d18bc + 1;
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                }
                uVar29 = uVar26 & 0xff;
                uVar26 = uVar16 + 7;
                uVar9 = uVar9 | uVar18 << uVar29;
              }
              goto LAB_00014f6a;
            }
            uVar18 = uVar18 >> 1;
            if (uVar26 < 8) {
              uVar16 = uVar16 + 7;
              goto LAB_000154aa;
            }
LAB_000154ca:
            local_480 = local_480 - 1;
            uVar16 = uVar17 + 1;
            *(char *)((int)&DAT_000c18b0 + uVar17) = (char)uVar18;
            uVar17 = uVar16;
            if (uVar16 == 0x10000) {
              iVar8 = FUN_00018f0c(&DAT_000c18b0,0x10000,0);
              if (iVar8 != 0) goto LAB_00014ee0;
              uVar17 = 0;
              bVar4 = false;
            }
            uVar18 = uVar18 >> 8;
            uVar16 = uVar26 - 8;
          }
        } while (local_480 != 0);
      }
      iVar8 = FUN_00018f0c(&DAT_000c18b0,uVar17,0);
      if (iVar8 == 0) {
        if (DAT_000d18c0 + DAT_0004188c + (uVar16 >> 3) != 0) {
          iVar8 = 5;
          DAT_00041890 = (DAT_000d18f4 - (DAT_000d18c0 + DAT_0004188c)) - (uVar16 >> 3);
        }
      }
      goto LAB_00014ee0;
    }
    if (iVar8 == 1) {
      FUN_0001bf10(local_438);
    }
  }
  FUN_0001bf10(local_43c);
  local_43c = local_440;
  if (local_440 == 0) {
    return iVar8;
  }
  goto LAB_00014e74;
LAB_00014ed4:
  iVar8 = 1;
LAB_00014ed8:
  FUN_0001bf10(local_440);
  goto LAB_00014ee0;
LAB_000154ee:
  iVar8 = 1;
LAB_00014ee0:
  FUN_0001bf10(local_438);
LAB_00014e74:
  FUN_0001bf10(local_43c);
  return iVar8;
}
