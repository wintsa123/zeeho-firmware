// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_004612dc
// address: 0x4612dc
// body: available
// range: 0x4612dc-0x4612df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004612dc(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint3 uVar4;
  uint3 uVar5;
  byte bVar6;
  byte bVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  ulong *puVar16;
  byte *pbVar17;
  ushort *puVar18;
  ushort uVar19;
  ushort uVar20;
  byte bVar21;
  byte bVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  byte bVar25;
  byte bVar26;
  ushort uVar27;
  ushort uVar28;
  byte bVar29;
  byte bVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulong uStack_40;
  ulong uStack_38;
  ulong uStack_30;
  ulong uStack_28;
  ulong uStack_20;
  ulong uStack_18;
  ulong uStack_10;
  ulong uStack_8;
  
  lVar15 = FUN_004c8ea0(param_2,0);
  iVar12 = FUN_0050b460(*(undefined4 *)(lVar15 + 0x44));
  iVar13 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar12 == 1) {
    if (iVar13 == 1) {
      lVar15 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uVar14 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar11 = uStack_68;
      uVar10 = uStack_70;
      uVar9 = uStack_78;
      uVar8 = uStack_80;
      if (uVar14 != 0) {
        puVar16 = *(ulong **)(lVar15 + 0x98);
        if ((uVar14 < 8) || (&uStack_80 < puVar16 + 2 && puVar16 < &uStack_70)) {
          uStack_80 = CONCAT62(uStack_80._2_6_,(short)*puVar16);
          if (1 < uVar14) {
            uStack_80._4_4_ = SUB84(uVar8,4);
            uStack_80._0_4_ = CONCAT22(*(undefined2 *)((long)puVar16 + 2),(short)*puVar16);
            if (uVar14 != 2) {
              uStack_80._6_2_ = SUB82(uVar8,6);
              uStack_80._0_6_ = CONCAT24(*(undefined2 *)((long)puVar16 + 4),(uint)uStack_80);
              if ((uVar14 != 3) &&
                 (uStack_80 = CONCAT26(*(undefined2 *)((long)puVar16 + 6),(uint6)uStack_80),
                 uVar14 != 4)) {
                uStack_78 = CONCAT62(uStack_78._2_6_,(short)puVar16[1]);
                if (uVar14 != 5) {
                  uStack_78._4_4_ = SUB84(uVar9,4);
                  uStack_78._0_4_ = CONCAT22(*(undefined2 *)((long)puVar16 + 10),(short)puVar16[1]);
                  if (uVar14 != 6) {
                    uStack_78._6_2_ = SUB82(uVar9,6);
                    uStack_78._0_6_ = CONCAT24(*(undefined2 *)((long)puVar16 + 0xc),(uint)uStack_78)
                    ;
                    if ((uVar14 >= 8) &&
                       (uStack_78 = CONCAT26(*(undefined2 *)((long)puVar16 + 0xe),(uint6)uStack_78),
                       8 < uVar14)) {
                      uStack_70 = CONCAT62(uStack_70._2_6_,(short)puVar16[2]);
                      if (uVar14 != 9) {
                        uStack_70._4_4_ = SUB84(uVar10,4);
                        uStack_70._0_4_ =
                             CONCAT22(*(undefined2 *)((long)puVar16 + 0x12),(short)puVar16[2]);
                        if (uVar14 != 10) {
                          uStack_70._6_2_ = SUB82(uVar10,6);
                          uStack_70._0_6_ =
                               CONCAT24(*(undefined2 *)((long)puVar16 + 0x14),(uint)uStack_70);
                          if ((uVar14 != 0xb) &&
                             (uStack_70 = CONCAT26(*(undefined2 *)((long)puVar16 + 0x16),
                                                   (uint6)uStack_70), uVar14 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,(short)puVar16[3]);
                            if (uVar14 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar11,4);
                              uStack_68._0_4_ =
                                   CONCAT22(*(undefined2 *)((long)puVar16 + 0x1a),(short)puVar16[3])
                              ;
                              if (uVar14 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar11,6);
                                uStack_68._0_6_ =
                                     CONCAT24(*(undefined2 *)((long)puVar16 + 0x1c),(uint)uStack_68)
                                ;
                                if (uVar14 != 0xf) {
                                  uStack_68 = CONCAT26(*(undefined2 *)((long)puVar16 + 0x1e),
                                                       (uint6)uStack_68);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uStack_78 = puVar16[1];
          uStack_80 = *puVar16;
          iVar12 = (uVar14 - 8 >> 3) + 1;
          uVar3 = iVar12 * 8;
          if (iVar12 != 1) {
            uStack_68 = puVar16[3];
            uStack_70 = puVar16[2];
          }
          if (uVar14 != uVar3) {
            *(undefined2 *)((long)&uStack_80 + (ulong)uVar3 * 2) =
                 *(undefined2 *)((long)puVar16 + (ulong)uVar3 * 2);
            if (uVar3 + 1 < uVar14) {
              lVar15 = (ulong)(uVar3 + 1) * 2;
              *(undefined2 *)((long)&uStack_80 + lVar15) = *(undefined2 *)((long)puVar16 + lVar15);
              if (uVar3 + 2 < uVar14) {
                lVar15 = (ulong)(uVar3 + 2) * 2;
                *(undefined2 *)((long)&uStack_80 + lVar15) = *(undefined2 *)((long)puVar16 + lVar15)
                ;
                if (uVar3 + 3 < uVar14) {
                  lVar15 = (ulong)(uVar3 + 3) * 2;
                  *(undefined2 *)((long)&uStack_80 + lVar15) =
                       *(undefined2 *)((long)puVar16 + lVar15);
                  if (uVar3 + 4 < uVar14) {
                    lVar15 = (ulong)(uVar3 + 4) * 2;
                    *(undefined2 *)((long)&uStack_80 + lVar15) =
                         *(undefined2 *)((long)puVar16 + lVar15);
                    if (uVar3 + 5 < uVar14) {
                      lVar15 = (ulong)(uVar3 + 5) * 2;
                      *(undefined2 *)((long)&uStack_80 + lVar15) =
                           *(undefined2 *)((long)puVar16 + lVar15);
                      if (uVar3 + 6 < uVar14) {
                        lVar15 = (ulong)(uVar3 + 6) * 2;
                        *(undefined2 *)((long)&uStack_80 + lVar15) =
                             *(undefined2 *)((long)puVar16 + lVar15);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_00461a34:
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar14,
                   &uStack_80);
      return;
    }
    if (iVar13 == 2) {
      lVar15 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uVar14 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar14 != 0) {
        puVar18 = *(ushort **)(lVar15 + 0x98);
        if ((&uStack_80 < puVar18 + uVar14 &&
             puVar18 < (ushort *)((long)&uStack_80 + (ulong)uVar14 * 2 * 2)) || (uVar14 < 8)) {
          uStack_80 = CONCAT44(uStack_80._4_4_,(uint)*puVar18);
          if ((1 < uVar14) && (uStack_80 = (ulong)CONCAT24(puVar18[1],(uint)*puVar18), uVar14 != 2))
          {
            uStack_78 = CONCAT44(uStack_78._4_4_,(uint)puVar18[2]);
            if ((uVar14 != 3) &&
               (uStack_78 = (ulong)CONCAT24(puVar18[3],(uint)puVar18[2]), uVar14 != 4)) {
              uStack_70 = CONCAT44(uStack_70._4_4_,(uint)puVar18[4]);
              if ((uVar14 != 5) &&
                 (uStack_70 = (ulong)CONCAT24(puVar18[5],(uint)puVar18[4]), uVar14 != 6)) {
                uStack_68 = CONCAT44(uStack_68._4_4_,(uint)puVar18[6]);
                if ((uVar14 >= 8) &&
                   (uStack_68 = (ulong)CONCAT24(puVar18[7],(uint)puVar18[6]), 8 < uVar14)) {
                  uStack_60 = CONCAT44(uStack_60._4_4_,(uint)puVar18[8]);
                  if ((uVar14 != 9) &&
                     (uStack_60 = (ulong)CONCAT24(puVar18[9],(uint)puVar18[8]), uVar14 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,(uint)puVar18[10]);
                    if ((uVar14 != 0xb) &&
                       (uStack_58 = (ulong)CONCAT24(puVar18[0xb],(uint)puVar18[10]), uVar14 != 0xc))
                    {
                      uStack_50 = CONCAT44(uStack_50._4_4_,(uint)puVar18[0xc]);
                      if ((uVar14 != 0xd) &&
                         (uStack_50 = (ulong)CONCAT24(puVar18[0xd],(uint)puVar18[0xc]),
                         uVar14 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,(uint)puVar18[0xe]);
                        if (uVar14 != 0xf) {
                          uStack_48 = (ulong)CONCAT24(puVar18[0xf],(uint)puVar18[0xe]);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uVar32 = *(undefined8 *)(puVar18 + 4);
          uVar31 = *(undefined8 *)puVar18;
          iVar12 = (uVar14 - 8 >> 3) + 1;
          uVar3 = iVar12 * 8;
          uStack_80 = (ulong)(CONCAT24((short)((ulong)uVar31 >> 0x10),(int)uVar31) & 0xffff0000ffff)
          ;
          uStack_78 = (ulong)CONCAT24((short)((ulong)uVar31 >> 0x30),
                                      (uint)(ushort)((ulong)uVar31 >> 0x20));
          uStack_70 = (ulong)(CONCAT24((short)((ulong)uVar32 >> 0x10),(int)uVar32) & 0xffff0000ffff)
          ;
          uStack_68 = (ulong)CONCAT24((short)((ulong)uVar32 >> 0x30),
                                      (uint)(ushort)((ulong)uVar32 >> 0x20));
          if (iVar12 != 1) {
            uVar32 = *(undefined8 *)(puVar18 + 0xc);
            uVar31 = *(undefined8 *)(puVar18 + 8);
            uStack_60 = (ulong)(CONCAT24((short)((ulong)uVar31 >> 0x10),(int)uVar31) &
                               0xffff0000ffff);
            uStack_58 = (ulong)CONCAT24((short)((ulong)uVar31 >> 0x30),
                                        (uint)(ushort)((ulong)uVar31 >> 0x20));
            uStack_50 = (ulong)(CONCAT24((short)((ulong)uVar32 >> 0x10),(int)uVar32) &
                               0xffff0000ffff);
            uStack_48 = (ulong)CONCAT24((short)((ulong)uVar32 >> 0x30),
                                        (uint)(ushort)((ulong)uVar32 >> 0x20));
          }
          if (uVar14 != uVar3) {
            uVar1 = uVar3 + 1;
            *(uint *)((long)&uStack_80 + (ulong)uVar3 * 4) = (uint)puVar18[uVar3];
            if (uVar1 < uVar14) {
              uVar2 = uVar3 + 2;
              *(uint *)((long)&uStack_80 + (ulong)uVar1 * 4) = (uint)puVar18[uVar1];
              if (uVar2 < uVar14) {
                uVar1 = uVar3 + 3;
                *(uint *)((long)&uStack_80 + (ulong)uVar2 * 4) = (uint)puVar18[uVar2];
                if (uVar1 < uVar14) {
                  uVar2 = uVar3 + 4;
                  *(uint *)((long)&uStack_80 + (ulong)uVar1 * 4) = (uint)puVar18[uVar1];
                  if (uVar2 < uVar14) {
                    uVar1 = uVar3 + 5;
                    *(uint *)((long)&uStack_80 + (ulong)uVar2 * 4) = (uint)puVar18[uVar2];
                    if (uVar1 < uVar14) {
                      uVar3 = uVar3 + 6;
                      *(uint *)((long)&uStack_80 + (ulong)uVar1 * 4) = (uint)puVar18[uVar1];
                      if (uVar3 < uVar14) {
                        *(uint *)((long)&uStack_80 + (ulong)uVar3 * 4) = (uint)puVar18[uVar3];
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_00461548;
    }
    lVar15 = FUN_004c8ea0(param_2,0);
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    uVar14 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar14 != 0) {
      puVar18 = *(ushort **)(lVar15 + 0x98);
      if ((&uStack_80 < puVar18 + uVar14 &&
           puVar18 < (ushort *)((long)&uStack_80 + (ulong)uVar14 * 4 * 2)) || (uVar14 < 8)) {
        uStack_80 = (ulong)*puVar18;
        if ((((1 < uVar14) &&
             (((uStack_78 = (ulong)puVar18[1], uVar14 != 2 &&
               (uStack_70 = (ulong)puVar18[2], uVar14 != 3)) &&
              (uStack_68 = (ulong)puVar18[3], uVar14 != 4)))) &&
            (((uStack_60 = (ulong)puVar18[4], uVar14 != 5 &&
              (uStack_58 = (ulong)puVar18[5], uVar14 != 6)) &&
             (uStack_50 = (ulong)puVar18[6], uVar14 >= 8)))) &&
           (((uStack_48 = (ulong)puVar18[7], 8 < uVar14 &&
             (uStack_40 = (ulong)puVar18[8], uVar14 != 9)) &&
            ((uStack_38 = (ulong)puVar18[9], uVar14 != 10 &&
             ((((uStack_30 = (ulong)puVar18[10], uVar14 != 0xb &&
                (uStack_28 = (ulong)puVar18[0xb], uVar14 != 0xc)) &&
               (uStack_20 = (ulong)puVar18[0xc], uVar14 != 0xd)) &&
              ((uStack_18 = (ulong)puVar18[0xd], uVar14 != 0xe &&
               (uStack_10 = (ulong)puVar18[0xe], uVar14 != 0xf)))))))))) {
          uStack_8 = (ulong)puVar18[0xf];
        }
      }
      else {
        uVar32 = *(undefined8 *)(puVar18 + 4);
        uVar31 = *(undefined8 *)puVar18;
        iVar12 = (uVar14 - 8 >> 3) + 1;
        uVar3 = iVar12 * 8;
        uVar19 = (ushort)((ulong)uVar31 >> 0x10);
        uVar27 = (ushort)((ulong)uVar31 >> 0x30);
        uVar20 = (ushort)((ulong)uVar32 >> 0x10);
        uVar28 = (ushort)((ulong)uVar32 >> 0x30);
        uStack_80 = (ulong)(CONCAT24(uVar19,(int)uVar31) & 0xffff0000ffff) & 0xffffffff;
        uStack_78 = (ulong)uVar19;
        uStack_60 = (ulong)(CONCAT24(uVar20,(int)uVar32) & 0xffff0000ffff) & 0xffffffff;
        uStack_58 = (ulong)uVar20;
        uStack_70 = (ulong)CONCAT24(uVar27,(uint)(ushort)((ulong)uVar31 >> 0x20)) & 0xffffffff;
        uStack_68 = (ulong)uVar27;
        uStack_50 = (ulong)CONCAT24(uVar28,(uint)(ushort)((ulong)uVar32 >> 0x20)) & 0xffffffff;
        uStack_48 = (ulong)uVar28;
        if (iVar12 != 1) {
          uVar32 = *(undefined8 *)(puVar18 + 0xc);
          uVar31 = *(undefined8 *)(puVar18 + 8);
          uVar19 = (ushort)((ulong)uVar31 >> 0x10);
          uVar27 = (ushort)((ulong)uVar31 >> 0x30);
          uVar20 = (ushort)((ulong)uVar32 >> 0x10);
          uVar28 = (ushort)((ulong)uVar32 >> 0x30);
          uStack_40 = (ulong)(CONCAT24(uVar19,(int)uVar31) & 0xffff0000ffff) & 0xffffffff;
          uStack_38 = (ulong)uVar19;
          uStack_20 = (ulong)(CONCAT24(uVar20,(int)uVar32) & 0xffff0000ffff) & 0xffffffff;
          uStack_18 = (ulong)uVar20;
          uStack_30 = (ulong)CONCAT24(uVar27,(uint)(ushort)((ulong)uVar31 >> 0x20)) & 0xffffffff;
          uStack_28 = (ulong)uVar27;
          uStack_10 = (ulong)CONCAT24(uVar28,(uint)(ushort)((ulong)uVar32 >> 0x20)) & 0xffffffff;
          uStack_8 = (ulong)uVar28;
        }
        if (uVar14 != uVar3) {
          uVar1 = uVar3 + 1;
          (&uStack_80)[uVar3] = (ulong)puVar18[uVar3];
          if (uVar1 < uVar14) {
            uVar2 = uVar3 + 2;
            (&uStack_80)[uVar1] = (ulong)puVar18[uVar1];
            if (uVar2 < uVar14) {
              uVar1 = uVar3 + 3;
              (&uStack_80)[uVar2] = (ulong)puVar18[uVar2];
              if (uVar1 < uVar14) {
                uVar2 = uVar3 + 4;
                (&uStack_80)[uVar1] = (ulong)puVar18[uVar1];
                if (uVar2 < uVar14) {
                  uVar1 = uVar3 + 5;
                  (&uStack_80)[uVar2] = (ulong)puVar18[uVar2];
                  if (uVar1 < uVar14) {
                    uVar3 = uVar3 + 6;
                    (&uStack_80)[uVar1] = (ulong)puVar18[uVar1];
                    if (uVar3 < uVar14) {
                      (&uStack_80)[uVar3] = (ulong)puVar18[uVar3];
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (iVar12 == 0) {
    if (iVar13 == 1) {
      lVar15 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uVar14 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar11 = uStack_68;
      uVar10 = uStack_70;
      uVar9 = uStack_78;
      uVar8 = uStack_80;
      if (uVar14 != 0) {
        pbVar17 = *(byte **)(lVar15 + 0x98);
        if ((pbVar17 < (byte *)((long)&uStack_80 + (ulong)uVar14 * 2) &&
             &uStack_80 < pbVar17 + uVar14) || (uVar14 < 0x10)) {
          uStack_80 = CONCAT62(uStack_80._2_6_,(ushort)*pbVar17);
          if (1 < uVar14) {
            uStack_80._4_4_ = SUB84(uVar8,4);
            uStack_80._0_4_ = (uint)CONCAT12(pbVar17[1],(ushort)*pbVar17);
            if (uVar14 != 2) {
              uStack_80._6_2_ = SUB82(uVar8,6);
              uStack_80._0_6_ = (uint6)CONCAT14(pbVar17[2],(uint)uStack_80);
              if ((uVar14 != 3) &&
                 (uStack_80 = (ulong)CONCAT16(pbVar17[3],(uint6)uStack_80), uVar14 != 4)) {
                uStack_78 = CONCAT62(uStack_78._2_6_,(ushort)pbVar17[4]);
                if (uVar14 != 5) {
                  uStack_78._4_4_ = SUB84(uVar9,4);
                  uStack_78._0_4_ = (uint)CONCAT12(pbVar17[5],(ushort)pbVar17[4]);
                  if (uVar14 != 6) {
                    uStack_78._6_2_ = SUB82(uVar9,6);
                    uStack_78._0_6_ = (uint6)CONCAT14(pbVar17[6],(uint)uStack_78);
                    if ((uVar14 != 7) &&
                       (uStack_78 = (ulong)CONCAT16(pbVar17[7],(uint6)uStack_78), uVar14 != 8)) {
                      uStack_70 = CONCAT62(uStack_70._2_6_,(ushort)pbVar17[8]);
                      if (uVar14 != 9) {
                        uStack_70._4_4_ = SUB84(uVar10,4);
                        uStack_70._0_4_ = (uint)CONCAT12(pbVar17[9],(ushort)pbVar17[8]);
                        if (uVar14 != 10) {
                          uStack_70._6_2_ = SUB82(uVar10,6);
                          uStack_70._0_6_ = (uint6)CONCAT14(pbVar17[10],(uint)uStack_70);
                          if ((uVar14 != 0xb) &&
                             (uStack_70 = (ulong)CONCAT16(pbVar17[0xb],(uint6)uStack_70),
                             uVar14 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,(ushort)pbVar17[0xc]);
                            if (uVar14 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar11,4);
                              uStack_68._0_4_ = (uint)CONCAT12(pbVar17[0xd],(ushort)pbVar17[0xc]);
                              if (uVar14 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar11,6);
                                uStack_68._0_6_ = (uint6)CONCAT14(pbVar17[0xe],(uint)uStack_68);
                                if (uVar14 >= 0x10) {
                                  uStack_68 = (ulong)CONCAT16(pbVar17[0xf],(uint6)uStack_68);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uVar32 = *(undefined8 *)(pbVar17 + 8);
          uVar31 = *(undefined8 *)pbVar17;
          uStack_80 = (ulong)CONCAT16((char)((ulong)uVar31 >> 0x18),
                                      (uint6)CONCAT14((char)((ulong)uVar31 >> 0x10),
                                                      (uint)(CONCAT12((char)((ulong)uVar31 >> 8),
                                                                      (short)uVar31) & 0xff00ff)));
          uStack_78 = (ulong)CONCAT16((char)((ulong)uVar31 >> 0x38),
                                      (uint6)CONCAT14((char)((ulong)uVar31 >> 0x30),
                                                      (uint)CONCAT12((char)((ulong)uVar31 >> 0x28),
                                                                     (ushort)(byte)((ulong)uVar31 >>
                                                                                   0x20))));
          uStack_70 = (ulong)CONCAT16((char)((ulong)uVar32 >> 0x18),
                                      (uint6)CONCAT14((char)((ulong)uVar32 >> 0x10),
                                                      (uint)(CONCAT12((char)((ulong)uVar32 >> 8),
                                                                      (short)uVar32) & 0xff00ff)));
          uStack_68 = (ulong)CONCAT16((char)((ulong)uVar32 >> 0x38),
                                      (uint6)CONCAT14((char)((ulong)uVar32 >> 0x30),
                                                      (uint)CONCAT12((char)((ulong)uVar32 >> 0x28),
                                                                     (ushort)(byte)((ulong)uVar32 >>
                                                                                   0x20))));
        }
      }
      goto LAB_00461a34;
    }
    if (iVar13 == 0) {
      lVar15 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uVar14 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar9 = uStack_78;
      uVar8 = uStack_80;
      if (uVar14 != 0) {
        puVar16 = *(ulong **)(lVar15 + 0x98);
        if ((uVar14 < 0x10) || (&uStack_80 < puVar16 + 2 && puVar16 < &uStack_70)) {
          uStack_80 = CONCAT71(uStack_80._1_7_,(char)*puVar16);
          if (1 < uVar14) {
            uStack_80._2_6_ = SUB86(uVar8,2);
            uStack_80._0_2_ = CONCAT11(*(undefined1 *)((long)puVar16 + 1),(char)*puVar16);
            if (uVar14 != 2) {
              uStack_80._3_5_ = SUB85(uVar8,3);
              uStack_80._0_3_ = CONCAT12(*(undefined1 *)((long)puVar16 + 2),(ushort)uStack_80);
              if (uVar14 != 3) {
                uStack_80._4_4_ = SUB84(uVar8,4);
                uStack_80._0_4_ = CONCAT13(*(undefined1 *)((long)puVar16 + 3),(undefined3)uStack_80)
                ;
                if (uVar14 != 4) {
                  uStack_80._5_3_ = SUB83(uVar8,5);
                  uStack_80._0_5_ = CONCAT14(*(undefined1 *)((long)puVar16 + 4),(uint)uStack_80);
                  if (uVar14 != 5) {
                    uStack_80._6_2_ = SUB82(uVar8,6);
                    uStack_80._0_6_ =
                         CONCAT15(*(undefined1 *)((long)puVar16 + 5),(undefined5)uStack_80);
                    if (uVar14 != 6) {
                      uStack_80._7_1_ = SUB81(uVar8,7);
                      uStack_80._0_7_ =
                           CONCAT16(*(undefined1 *)((long)puVar16 + 6),(uint6)uStack_80);
                      if ((uVar14 != 7) &&
                         (uStack_80 = CONCAT17(*(undefined1 *)((long)puVar16 + 7),
                                               (undefined7)uStack_80), uVar14 != 8)) {
                        uStack_78 = CONCAT71(uStack_78._1_7_,(char)puVar16[1]);
                        if (uVar14 != 9) {
                          uStack_78._2_6_ = SUB86(uVar9,2);
                          uStack_78._0_2_ =
                               CONCAT11(*(undefined1 *)((long)puVar16 + 9),(char)puVar16[1]);
                          if (uVar14 != 10) {
                            uStack_78._3_5_ = SUB85(uVar9,3);
                            uStack_78._0_3_ =
                                 CONCAT12(*(undefined1 *)((long)puVar16 + 10),(undefined2)uStack_78)
                            ;
                            if (uVar14 != 0xb) {
                              uStack_78._4_4_ = SUB84(uVar9,4);
                              uStack_78._0_4_ =
                                   CONCAT13(*(undefined1 *)((long)puVar16 + 0xb),
                                            (undefined3)uStack_78);
                              if (uVar14 != 0xc) {
                                uStack_78._5_3_ = SUB83(uVar9,5);
                                uStack_78._0_5_ =
                                     CONCAT14(*(undefined1 *)((long)puVar16 + 0xc),(uint)uStack_78);
                                if (uVar14 != 0xd) {
                                  uStack_78._6_2_ = SUB82(uVar9,6);
                                  uStack_78._0_6_ =
                                       CONCAT15(*(undefined1 *)((long)puVar16 + 0xd),
                                                (undefined5)uStack_78);
                                  if (uVar14 != 0xe) {
                                    uStack_78._7_1_ = SUB81(uVar9,7);
                                    uStack_78._0_7_ =
                                         CONCAT16(*(undefined1 *)((long)puVar16 + 0xe),
                                                  (uint6)uStack_78);
                                    if (uVar14 >= 0x10) {
                                      uStack_78 = CONCAT17(*(undefined1 *)((long)puVar16 + 0xf),
                                                           (undefined7)uStack_78);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uStack_78 = puVar16[1];
          uStack_80 = *puVar16;
        }
      }
      FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar14);
      return;
    }
    if (iVar13 == 2) {
      lVar15 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uVar14 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar14 != 0) {
        pbVar17 = *(byte **)(lVar15 + 0x98);
        if ((pbVar17 < (byte *)((long)&uStack_80 + (ulong)uVar14 * 4) &&
             &uStack_80 < pbVar17 + uVar14) || (uVar14 < 0x10)) {
          uStack_80 = CONCAT44(uStack_80._4_4_,(uint)*pbVar17);
          if ((1 < uVar14) && (uStack_80 = (ulong)CONCAT14(pbVar17[1],(uint)*pbVar17), uVar14 != 2))
          {
            uStack_78 = CONCAT44(uStack_78._4_4_,(uint)pbVar17[2]);
            if ((uVar14 != 3) &&
               (uStack_78 = (ulong)CONCAT14(pbVar17[3],(uint)pbVar17[2]), uVar14 != 4)) {
              uStack_70 = CONCAT44(uStack_70._4_4_,(uint)pbVar17[4]);
              if ((uVar14 != 5) &&
                 (uStack_70 = (ulong)CONCAT14(pbVar17[5],(uint)pbVar17[4]), uVar14 != 6)) {
                uStack_68 = CONCAT44(uStack_68._4_4_,(uint)pbVar17[6]);
                if ((uVar14 != 7) &&
                   (uStack_68 = (ulong)CONCAT14(pbVar17[7],(uint)pbVar17[6]), uVar14 != 8)) {
                  uStack_60 = CONCAT44(uStack_60._4_4_,(uint)pbVar17[8]);
                  if ((uVar14 != 9) &&
                     (uStack_60 = (ulong)CONCAT14(pbVar17[9],(uint)pbVar17[8]), uVar14 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,(uint)pbVar17[10]);
                    if ((uVar14 != 0xb) &&
                       (uStack_58 = (ulong)CONCAT14(pbVar17[0xb],(uint)pbVar17[10]), uVar14 != 0xc))
                    {
                      uStack_50 = CONCAT44(uStack_50._4_4_,(uint)pbVar17[0xc]);
                      if ((uVar14 != 0xd) &&
                         (uStack_50 = (ulong)CONCAT14(pbVar17[0xd],(uint)pbVar17[0xc]),
                         uVar14 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,(uint)pbVar17[0xe]);
                        if (uVar14 >= 0x10) {
                          uStack_48 = (ulong)CONCAT14(pbVar17[0xf],(uint)pbVar17[0xe]);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uVar32 = *(undefined8 *)(pbVar17 + 8);
          uVar31 = *(undefined8 *)pbVar17;
          uVar4 = CONCAT12((char)((ulong)uVar31 >> 8),(short)uVar31) & 0xff00ff;
          uVar23 = (undefined1)((ulong)uVar31 >> 0x28);
          uVar5 = CONCAT12((char)((ulong)uVar32 >> 8),(short)uVar32) & 0xff00ff;
          uVar24 = (undefined1)((ulong)uVar32 >> 0x28);
          uStack_80 = (ulong)((uint6)CONCAT14((char)(uVar4 >> 0x10),(uint)uVar4) & 0xffff0000ffff);
          uStack_78 = (ulong)CONCAT14((char)((ulong)uVar31 >> 0x18),
                                      (uint)(byte)((ulong)uVar31 >> 0x10));
          uStack_60 = (ulong)((uint6)CONCAT14((char)(uVar5 >> 0x10),(uint)uVar5) & 0xffff0000ffff);
          uStack_58 = (ulong)CONCAT14((char)((ulong)uVar32 >> 0x18),
                                      (uint)(byte)((ulong)uVar32 >> 0x10));
          uStack_70 = (ulong)((uint6)CONCAT14(uVar23,(uint)CONCAT12(uVar23,(ushort)(byte)((ulong)
                                                  uVar31 >> 0x20))) & 0xffff0000ffff);
          uStack_68 = (ulong)CONCAT14((char)((ulong)uVar31 >> 0x38),
                                      (uint)(byte)((ulong)uVar31 >> 0x30));
          uStack_50 = (ulong)((uint6)CONCAT14(uVar24,(uint)CONCAT12(uVar24,(ushort)(byte)((ulong)
                                                  uVar32 >> 0x20))) & 0xffff0000ffff);
          uStack_48 = (ulong)CONCAT14((char)((ulong)uVar32 >> 0x38),
                                      (uint)(byte)((ulong)uVar32 >> 0x30));
        }
      }
      goto LAB_00461548;
    }
    lVar15 = FUN_004c8ea0(param_2,0);
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    uVar14 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar14 != 0) {
      pbVar17 = *(byte **)(lVar15 + 0x98);
      if ((pbVar17 < (byte *)((long)&uStack_80 + (ulong)uVar14 * 8) && &uStack_80 < pbVar17 + uVar14
          ) || (uVar14 < 0x10)) {
        uStack_80 = (ulong)*pbVar17;
        if ((((1 < uVar14) &&
             (((uStack_78 = (ulong)pbVar17[1], uVar14 != 2 &&
               (uStack_70 = (ulong)pbVar17[2], uVar14 != 3)) &&
              (uStack_68 = (ulong)pbVar17[3], uVar14 != 4)))) &&
            (((uStack_60 = (ulong)pbVar17[4], uVar14 != 5 &&
              (uStack_58 = (ulong)pbVar17[5], uVar14 != 6)) &&
             (uStack_50 = (ulong)pbVar17[6], uVar14 != 7)))) &&
           ((((uStack_48 = (ulong)pbVar17[7], uVar14 != 8 &&
              (uStack_40 = (ulong)pbVar17[8], uVar14 != 9)) &&
             ((uStack_38 = (ulong)pbVar17[9], uVar14 != 10 &&
              (((uStack_30 = (ulong)pbVar17[10], uVar14 != 0xb &&
                (uStack_28 = (ulong)pbVar17[0xb], uVar14 != 0xc)) &&
               (uStack_20 = (ulong)pbVar17[0xc], uVar14 != 0xd)))))) &&
            ((uStack_18 = (ulong)pbVar17[0xd], uVar14 != 0xe &&
             (uStack_10 = (ulong)pbVar17[0xe], uVar14 >= 0x10)))))) {
          uStack_8 = (ulong)pbVar17[0xf];
        }
      }
      else {
        uVar32 = *(undefined8 *)(pbVar17 + 8);
        uVar31 = *(undefined8 *)pbVar17;
        uVar4 = CONCAT12((char)((ulong)uVar31 >> 8),(short)uVar31) & 0xff00ff;
        bVar21 = (byte)((ulong)uVar31 >> 0x18);
        bVar25 = (byte)((ulong)uVar31 >> 0x28);
        bVar29 = (byte)((ulong)uVar31 >> 0x38);
        uVar5 = CONCAT12((char)((ulong)uVar32 >> 8),(short)uVar32) & 0xff00ff;
        bVar22 = (byte)((ulong)uVar32 >> 0x18);
        bVar26 = (byte)((ulong)uVar32 >> 0x28);
        bVar30 = (byte)((ulong)uVar32 >> 0x38);
        bVar6 = (byte)(uVar4 >> 0x10);
        bVar7 = (byte)(uVar5 >> 0x10);
        uStack_80 = (ulong)((uint6)CONCAT14(bVar6,(uint)uVar4) & 0xffff0000ffff) & 0xffffffff;
        uStack_78 = (ulong)bVar6;
        uStack_40 = (ulong)((uint6)CONCAT14(bVar7,(uint)uVar5) & 0xffff0000ffff) & 0xffffffff;
        uStack_38 = (ulong)bVar7;
        uStack_60 = (ulong)((uint6)CONCAT14(bVar25,(uint)CONCAT12(bVar25,(ushort)(byte)((ulong)
                                                  uVar31 >> 0x20))) & 0xffff0000ffff) & 0xffffffff;
        uStack_58 = (ulong)bVar25;
        uStack_20 = (ulong)((uint6)CONCAT14(bVar26,(uint)CONCAT12(bVar26,(ushort)(byte)((ulong)
                                                  uVar32 >> 0x20))) & 0xffff0000ffff) & 0xffffffff;
        uStack_18 = (ulong)bVar26;
        uStack_70 = (ulong)CONCAT14(bVar21,(uint)(byte)((ulong)uVar31 >> 0x10)) & 0xffffffff;
        uStack_68 = (ulong)bVar21;
        uStack_50 = (ulong)CONCAT14(bVar29,(uint)(byte)((ulong)uVar31 >> 0x30)) & 0xffffffff;
        uStack_48 = (ulong)bVar29;
        uStack_30 = (ulong)CONCAT14(bVar22,(uint)(byte)((ulong)uVar32 >> 0x10)) & 0xffffffff;
        uStack_28 = (ulong)bVar22;
        uStack_10 = (ulong)CONCAT14(bVar30,(uint)(byte)((ulong)uVar32 >> 0x30)) & 0xffffffff;
        uStack_8 = (ulong)bVar30;
      }
    }
  }
  else if (iVar12 == 2) {
    if (iVar13 == 2) {
      lVar15 = FUN_004c8ea0(param_2,0);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uVar14 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar14 != 0) {
        puVar16 = *(ulong **)(lVar15 + 0x98);
        if ((uVar14 < 6) || (&uStack_80 < puVar16 + 2 && puVar16 < &uStack_70)) {
          uStack_80 = CONCAT44(uStack_80._4_4_,(int)*puVar16);
          if ((1 < uVar14) &&
             (uStack_80 = CONCAT44(*(undefined4 *)((long)puVar16 + 4),(int)*puVar16), uVar14 != 2))
          {
            uStack_78 = CONCAT44(uStack_78._4_4_,(int)puVar16[1]);
            if ((uVar14 != 3) &&
               (uStack_78 = CONCAT44(*(undefined4 *)((long)puVar16 + 0xc),(int)puVar16[1]),
               uVar14 != 4)) {
              uStack_70 = CONCAT44(uStack_70._4_4_,(int)puVar16[2]);
              if ((uVar14 >= 6) &&
                 (uStack_70 = CONCAT44(*(undefined4 *)((long)puVar16 + 0x14),(int)puVar16[2]),
                 6 < uVar14)) {
                uStack_68 = CONCAT44(uStack_68._4_4_,(int)puVar16[3]);
                if ((uVar14 != 7) &&
                   (uStack_68 = CONCAT44(*(undefined4 *)((long)puVar16 + 0x1c),(int)puVar16[3]),
                   uVar14 != 8)) {
                  uStack_60 = CONCAT44(uStack_60._4_4_,(int)puVar16[4]);
                  if ((uVar14 != 9) &&
                     (uStack_60 = CONCAT44(*(undefined4 *)((long)puVar16 + 0x24),(int)puVar16[4]),
                     uVar14 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,(int)puVar16[5]);
                    if ((uVar14 != 0xb) &&
                       (uStack_58 = CONCAT44(*(undefined4 *)((long)puVar16 + 0x2c),(int)puVar16[5]),
                       uVar14 != 0xc)) {
                      uStack_50 = CONCAT44(uStack_50._4_4_,(int)puVar16[6]);
                      if ((uVar14 != 0xd) &&
                         (uStack_50 = CONCAT44(*(undefined4 *)((long)puVar16 + 0x34),(int)puVar16[6]
                                              ), uVar14 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,(int)puVar16[7]);
                        if (uVar14 != 0xf) {
                          uStack_48 = CONCAT44(*(undefined4 *)((long)puVar16 + 0x3c),(int)puVar16[7]
                                              );
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uStack_78 = puVar16[1];
          uStack_80 = *puVar16;
          iVar12 = (uVar14 - 4 >> 2) + 1;
          uVar3 = iVar12 * 4;
          if (iVar12 != 1) {
            uStack_68 = puVar16[3];
            uStack_70 = puVar16[2];
            if (iVar12 != 2) {
              uStack_58 = puVar16[5];
              uStack_60 = puVar16[4];
              if (iVar12 != 3) {
                uStack_48 = puVar16[7];
                uStack_50 = puVar16[6];
              }
            }
          }
          if (uVar14 != uVar3) {
            uVar1 = uVar3 + 1;
            *(undefined4 *)((long)&uStack_80 + (ulong)uVar3 * 4) =
                 *(undefined4 *)((long)puVar16 + (ulong)uVar3 * 4);
            if (uVar1 < uVar14) {
              uVar3 = uVar3 + 2;
              *(undefined4 *)((long)&uStack_80 + (ulong)uVar1 * 4) =
                   *(undefined4 *)((long)puVar16 + (ulong)uVar1 * 4);
              if (uVar3 < uVar14) {
                *(undefined4 *)((long)&uStack_80 + (ulong)uVar3 * 4) =
                     *(undefined4 *)((long)puVar16 + (ulong)uVar3 * 4);
              }
            }
          }
        }
      }
LAB_00461548:
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar14,
                   &uStack_80);
      return;
    }
    lVar15 = FUN_004c8ea0(param_2,0);
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    uVar14 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar14 != 0) {
      puVar16 = *(ulong **)(lVar15 + 0x98);
      if ((&uStack_80 < (uint *)((long)puVar16 + (ulong)uVar14 * 4) &&
           puVar16 < (ulong *)((long)&uStack_80 + (ulong)uVar14 * 2 * 4)) || (uVar14 < 6)) {
        uStack_80 = (ulong)(uint)*puVar16;
        if ((((1 < uVar14) &&
             (((uStack_78 = (ulong)*(uint *)((long)puVar16 + 4), uVar14 != 2 &&
               (uStack_70 = (ulong)(uint)puVar16[1], uVar14 != 3)) &&
              (uStack_68 = (ulong)*(uint *)((long)puVar16 + 0xc), uVar14 != 4)))) &&
            (((uStack_60 = (ulong)(uint)puVar16[2], uVar14 >= 6 &&
              (uStack_58 = (ulong)*(uint *)((long)puVar16 + 0x14), 6 < uVar14)) &&
             (uStack_50 = (ulong)(uint)puVar16[3], uVar14 != 7)))) &&
           (((uStack_48 = (ulong)*(uint *)((long)puVar16 + 0x1c), uVar14 != 8 &&
             (uStack_40 = (ulong)(uint)puVar16[4], uVar14 != 9)) &&
            ((uStack_38 = (ulong)*(uint *)((long)puVar16 + 0x24), uVar14 != 10 &&
             ((((uStack_30 = (ulong)(uint)puVar16[5], uVar14 != 0xb &&
                (uStack_28 = (ulong)*(uint *)((long)puVar16 + 0x2c), uVar14 != 0xc)) &&
               (uStack_20 = (ulong)(uint)puVar16[6], uVar14 != 0xd)) &&
              ((uStack_18 = (ulong)*(uint *)((long)puVar16 + 0x34), uVar14 != 0xe &&
               (uStack_10 = (ulong)(uint)puVar16[7], uVar14 != 0xf)))))))))) {
          uStack_8 = (ulong)*(uint *)((long)puVar16 + 0x3c);
        }
      }
      else {
        iVar12 = (uVar14 - 4 >> 2) + 1;
        uVar3 = iVar12 * 4;
        uStack_80 = *puVar16 & 0xffffffff;
        uStack_78 = *puVar16 >> 0x20;
        uStack_70 = puVar16[1] & 0xffffffff;
        uStack_68 = puVar16[1] >> 0x20;
        if (iVar12 != 1) {
          uStack_60 = puVar16[2] & 0xffffffff;
          uStack_58 = puVar16[2] >> 0x20;
          uStack_50 = puVar16[3] & 0xffffffff;
          uStack_48 = puVar16[3] >> 0x20;
          if (iVar12 != 2) {
            uStack_40 = puVar16[4] & 0xffffffff;
            uStack_38 = puVar16[4] >> 0x20;
            uStack_30 = puVar16[5] & 0xffffffff;
            uStack_28 = puVar16[5] >> 0x20;
            if (iVar12 != 3) {
              uStack_20 = puVar16[6] & 0xffffffff;
              uStack_18 = puVar16[6] >> 0x20;
              uStack_10 = puVar16[7] & 0xffffffff;
              uStack_8 = puVar16[7] >> 0x20;
            }
          }
        }
        if (uVar14 != uVar3) {
          uVar1 = uVar3 + 1;
          (&uStack_80)[uVar3] = (ulong)*(uint *)((long)puVar16 + (ulong)uVar3 * 4);
          if (uVar1 < uVar14) {
            uVar3 = uVar3 + 2;
            (&uStack_80)[uVar1] = (ulong)*(uint *)((long)puVar16 + (ulong)uVar1 * 4);
            if (uVar3 < uVar14) {
              (&uStack_80)[uVar3] = (ulong)*(uint *)((long)puVar16 + (ulong)uVar3 * 4);
            }
          }
        }
      }
    }
  }
  else {
    lVar15 = FUN_004c8ea0(param_2,0);
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    uVar14 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar14 != 0) {
      puVar16 = *(ulong **)(lVar15 + 0x98);
      if ((uVar14 < 6) || (&uStack_80 < puVar16 + 2 && puVar16 < &uStack_70)) {
        uStack_80 = *puVar16;
        if ((((1 < uVar14) &&
             ((((uStack_78 = puVar16[1], uVar14 != 2 && (uStack_70 = puVar16[2], uVar14 != 3)) &&
               (uStack_68 = puVar16[3], uVar14 != 4)) &&
              ((uStack_60 = puVar16[4], uVar14 >= 6 && (uStack_58 = puVar16[5], 6 < uVar14)))))) &&
            (uStack_50 = puVar16[6], uVar14 != 7)) &&
           ((((uStack_48 = puVar16[7], uVar14 != 8 && (uStack_40 = puVar16[8], uVar14 != 9)) &&
             ((uStack_38 = puVar16[9], uVar14 != 10 &&
              (((uStack_30 = puVar16[10], uVar14 != 0xb && (uStack_28 = puVar16[0xb], uVar14 != 0xc)
                ) && (uStack_20 = puVar16[0xc], uVar14 != 0xd)))))) &&
            ((uStack_18 = puVar16[0xd], uVar14 != 0xe && (uStack_10 = puVar16[0xe], uVar14 != 0xf)))
            ))) {
          uStack_8 = puVar16[0xf];
        }
      }
      else {
        uStack_78 = puVar16[1];
        uStack_80 = *puVar16;
        iVar12 = (uVar14 - 2 >> 1) + 1;
        uVar3 = iVar12 * 2;
        uStack_68 = puVar16[3];
        uStack_70 = puVar16[2];
        uStack_58 = puVar16[5];
        uStack_60 = puVar16[4];
        if (iVar12 != 3) {
          uStack_48 = puVar16[7];
          uStack_50 = puVar16[6];
          if (iVar12 != 4) {
            uStack_38 = puVar16[9];
            uStack_40 = puVar16[8];
            if (iVar12 != 5) {
              uStack_28 = puVar16[0xb];
              uStack_30 = puVar16[10];
              if (iVar12 != 6) {
                uStack_18 = puVar16[0xd];
                uStack_20 = puVar16[0xc];
                if (iVar12 != 7) {
                  uStack_8 = puVar16[0xf];
                  uStack_10 = puVar16[0xe];
                }
              }
            }
          }
        }
        if (uVar14 != uVar3) {
          (&uStack_80)[uVar3] = puVar16[uVar3];
        }
      }
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar14,
               &uStack_80);
  return;
}

