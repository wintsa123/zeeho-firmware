// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_004745e0
// address: 0x4745e0
// body: available
// range: 0x4745e0-0x4753f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004745e0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  undefined1 (*pauVar16) [16];
  byte *pbVar17;
  undefined1 (*pauVar18) [16];
  byte *pbVar19;
  ulong uVar20;
  ushort *puVar21;
  ulong uVar22;
  ushort *puVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  uint7 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar12 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar14 = FUN_004c8ea0(param_2,0);
    lVar15 = FUN_004c8ea0(param_2,1);
    uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar11 = uStack_68;
    uVar10 = local_70;
    uVar9 = uStack_78;
    uVar8 = local_80;
    if (uVar13 != 0) {
      puVar23 = *(ushort **)(lVar15 + 0x98);
      puVar21 = *(ushort **)(lVar14 + 0x98);
      if ((&local_80 < puVar23 + 8 && puVar23 < &local_70 ||
           &local_80 < puVar21 + 8 && puVar21 < &local_70) || (uVar13 < 8)) {
        sVar4 = *puVar21 << (ulong)(*puVar23 & 0xf);
        local_80._0_2_ = sVar4;
        if (1 < uVar13) {
          local_80._4_4_ = SUB84(uVar8,4);
          local_80._2_2_ = puVar21[1] << (ulong)(puVar23[1] & 0xf);
          if (uVar13 != 2) {
            local_80._6_2_ = SUB82(uVar8,6);
            local_80._4_2_ = puVar21[2] << (ulong)(puVar23[2] & 0xf);
            if (uVar13 != 3) {
              local_80._6_2_ = puVar21[3] << (ulong)(puVar23[3] & 0xf);
              if (uVar13 != 4) {
                sVar4 = puVar21[4] << (ulong)(puVar23[4] & 0xf);
                uStack_78._0_2_ = sVar4;
                if (uVar13 != 5) {
                  uStack_78._4_4_ = SUB84(uVar9,4);
                  uStack_78._2_2_ = puVar21[5] << (ulong)(puVar23[5] & 0xf);
                  if (uVar13 != 6) {
                    uStack_78._6_2_ = SUB82(uVar9,6);
                    uStack_78._4_2_ = puVar21[6] << (ulong)(puVar23[6] & 0xf);
                    if (uVar13 >= 8) {
                      uStack_78._6_2_ = puVar21[7] << (ulong)(puVar23[7] & 0xf);
                      if (8 < uVar13) {
                        sVar4 = puVar21[8] << (ulong)(puVar23[8] & 0xf);
                        local_70._0_2_ = sVar4;
                        if (uVar13 != 9) {
                          local_70._4_4_ = SUB84(uVar10,4);
                          local_70._2_2_ = puVar21[9] << (ulong)(puVar23[9] & 0xf);
                          if (uVar13 != 10) {
                            local_70._6_2_ = SUB82(uVar10,6);
                            local_70._4_2_ = puVar21[10] << (ulong)(puVar23[10] & 0xf);
                            if (uVar13 != 0xb) {
                              local_70._6_2_ = puVar21[0xb] << (ulong)(puVar23[0xb] & 0xf);
                              if (uVar13 != 0xc) {
                                sVar4 = puVar21[0xc] << (ulong)(puVar23[0xc] & 0xf);
                                uStack_68._0_2_ = sVar4;
                                if (uVar13 != 0xd) {
                                  uStack_68._4_4_ = SUB84(uVar11,4);
                                  uStack_68._2_2_ = puVar21[0xd] << (ulong)(puVar23[0xd] & 0xf);
                                  if (uVar13 != 0xe) {
                                    uStack_68._6_2_ = SUB82(uVar11,6);
                                    uStack_68._4_2_ = puVar21[0xe] << (ulong)(puVar23[0xe] & 0xf);
                                    if (uVar13 != 0xf) {
                                      uStack_68._6_2_ = puVar21[0xf] << (ulong)(puVar23[0xf] & 0xf);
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
      }
      else {
        iVar12 = (uVar13 - 8 >> 3) + 1;
        uVar2 = iVar12 * 8;
        uVar32 = CONCAT16((char)puVar23[3],
                          (uint6)(CONCAT14((char)puVar23[2],
                                           (uint)(CONCAT12((char)puVar23[1],
                                                           (ushort)((byte)*puVar23 & 0xf)) & 0xfffff
                                                 )) & 0xfffffffff)) & 0xfffffffffffff;
        auVar50._2_2_ = 0;
        auVar50._0_2_ = *puVar21;
        auVar50._4_2_ = puVar21[1];
        auVar50._6_2_ = 0;
        auVar50._8_2_ = puVar21[2];
        auVar50._10_2_ = 0;
        auVar50._12_2_ = puVar21[3];
        auVar50._14_2_ = 0;
        auVar44._2_2_ = 0;
        auVar44._0_2_ = puVar21[4];
        auVar44._4_2_ = puVar21[5];
        auVar44._6_2_ = 0;
        auVar44._8_2_ = puVar21[6];
        auVar44._10_2_ = 0;
        auVar44._12_2_ = puVar21[7];
        auVar44._14_2_ = 0;
        auVar47._5_3_ = 0;
        auVar47._0_5_ = CONCAT14((char)puVar23[5],(uint)((byte)puVar23[4] & 0xf)) & 0xfffffffff;
        auVar47[8] = (byte)puVar23[6] & 0xf;
        auVar47._9_3_ = 0;
        auVar47[0xc] = (byte)puVar23[7] & 0xf;
        auVar47._13_3_ = 0;
        auVar25._2_2_ = 0;
        auVar25._0_2_ = (ushort)uVar32;
        auVar25[4] = (char)(uVar32 >> 0x10);
        auVar25._5_3_ = 0;
        auVar25[8] = (char)(uVar32 >> 0x20);
        auVar25._9_3_ = 0;
        auVar25[0xc] = (char)(uVar32 >> 0x30);
        auVar25._13_3_ = 0;
        auVar50 = NEON_sshl(auVar50,auVar25,4);
        auVar25 = NEON_sshl(auVar44,auVar47,4);
        uStack_78._2_2_ = auVar25._4_2_;
        uStack_78._0_2_ = auVar25._0_2_;
        uStack_78._4_2_ = auVar25._8_2_;
        uStack_78._6_2_ = auVar25._12_2_;
        local_80._2_2_ = auVar50._4_2_;
        local_80._0_2_ = auVar50._0_2_;
        local_80._4_2_ = auVar50._8_2_;
        local_80._6_2_ = auVar50._12_2_;
        if (iVar12 != 1) {
          uVar32 = CONCAT16((char)puVar23[0xb],
                            (uint6)(CONCAT14((char)puVar23[10],
                                             (uint)(CONCAT12((char)puVar23[9],
                                                             (ushort)((byte)puVar23[8] & 0xf)) &
                                                   0xfffff)) & 0xfffffffff)) & 0xfffffffffffff;
          auVar45._2_2_ = 0;
          auVar45._0_2_ = puVar21[8];
          auVar45._4_2_ = puVar21[9];
          auVar45._6_2_ = 0;
          auVar45._8_2_ = puVar21[10];
          auVar45._10_2_ = 0;
          auVar45._12_2_ = puVar21[0xb];
          auVar45._14_2_ = 0;
          auVar31._2_2_ = 0;
          auVar31._0_2_ = puVar21[0xc];
          auVar31._4_2_ = puVar21[0xd];
          auVar31._6_2_ = 0;
          auVar31._8_2_ = puVar21[0xe];
          auVar31._10_2_ = 0;
          auVar31._12_2_ = puVar21[0xf];
          auVar31._14_2_ = 0;
          auVar48._2_2_ = 0;
          auVar48._0_2_ = (ushort)uVar32;
          auVar48._4_2_ = (short)(uVar32 >> 0x10);
          auVar48._6_2_ = 0;
          auVar48._8_2_ = (short)(uVar32 >> 0x20);
          auVar48._10_2_ = 0;
          auVar48[0xc] = (char)(uVar32 >> 0x30);
          auVar48._13_3_ = 0;
          auVar41._5_3_ = 0;
          auVar41._0_5_ =
               CONCAT14((char)puVar23[0xd],(uint)((byte)puVar23[0xc] & 0xf)) & 0xfffffffff;
          auVar41[8] = (byte)puVar23[0xe] & 0xf;
          auVar41._9_3_ = 0;
          auVar41[0xc] = (byte)puVar23[0xf] & 0xf;
          auVar41._13_3_ = 0;
          auVar44 = NEON_sshl(auVar45,auVar48,4);
          auVar25 = NEON_sshl(auVar31,auVar41,4);
          uStack_68._2_2_ = auVar25._4_2_;
          uStack_68._0_2_ = auVar25._0_2_;
          uStack_68._4_2_ = auVar25._8_2_;
          uStack_68._6_2_ = auVar25._12_2_;
          local_70._2_2_ = auVar44._4_2_;
          local_70._0_2_ = auVar44._0_2_;
          local_70._4_2_ = auVar44._8_2_;
          local_70._6_2_ = auVar44._12_2_;
        }
        if (uVar13 != uVar2) {
          uVar22 = (ulong)uVar2;
          uVar20 = (ulong)(uVar2 + 1);
          *(ushort *)((long)&local_80 + uVar22 * 2) =
               puVar21[uVar22] << (ulong)(puVar23[uVar22] & 0xf);
          if (uVar2 + 1 < uVar13) {
            uVar22 = (ulong)(uVar2 + 2);
            *(ushort *)((long)&local_80 + uVar20 * 2) =
                 puVar21[uVar20] << (ulong)(puVar23[uVar20] & 0xf);
            if (uVar2 + 2 < uVar13) {
              uVar20 = (ulong)(uVar2 + 3);
              *(ushort *)((long)&local_80 + uVar22 * 2) =
                   puVar21[uVar22] << (ulong)(puVar23[uVar22] & 0xf);
              if (uVar2 + 3 < uVar13) {
                uVar22 = (ulong)(uVar2 + 4);
                *(ushort *)((long)&local_80 + uVar20 * 2) =
                     puVar21[uVar20] << (ulong)(puVar23[uVar20] & 0xf);
                if (uVar2 + 4 < uVar13) {
                  uVar20 = (ulong)(uVar2 + 5);
                  *(ushort *)((long)&local_80 + uVar22 * 2) =
                       puVar21[uVar22] << (ulong)(puVar23[uVar22] & 0xf);
                  if (uVar2 + 5 < uVar13) {
                    uVar22 = (ulong)(uVar2 + 6);
                    *(ushort *)((long)&local_80 + uVar20 * 2) =
                         puVar21[uVar20] << (ulong)(puVar23[uVar20] & 0xf);
                    if (uVar2 + 6 < uVar13) {
                      *(ushort *)((long)&local_80 + uVar22 * 2) =
                           puVar21[uVar22] << (ulong)(puVar23[uVar22] & 0xf);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar13,
                 &local_80);
    return;
  }
  if (iVar12 != 0) {
    if (iVar12 != 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      lStack_38 = 0;
      local_30 = 0;
      lStack_28 = 0;
      local_20 = 0;
      lStack_18 = 0;
      local_10 = 0;
      lStack_8 = 0;
      lVar14 = FUN_004c8ea0(param_2,0);
      lVar15 = FUN_004c8ea0(param_2,1);
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar13 != 0) {
        pauVar18 = *(undefined1 (**) [16])(lVar15 + 0x98);
        pauVar16 = *(undefined1 (**) [16])(lVar14 + 0x98);
        if (((undefined1 (*) [16])&local_80 < pauVar18 + 1 &&
             pauVar18 < (undefined1 (*) [16])&local_70 ||
             (undefined1 (*) [16])&local_80 < pauVar16 + 1 &&
             pauVar16 < (undefined1 (*) [16])&local_70) || (uVar13 < 5)) {
          local_80 = *(long *)*pauVar16 << (*(ulong *)*pauVar18 & 0x3f);
          if ((((1 < uVar13) &&
               ((((uStack_78 = *(long *)(*pauVar16 + 8) << (*(ulong *)(*pauVar18 + 8) & 0x3f),
                  uVar13 != 2 &&
                  (local_70 = *(long *)pauVar16[1] << (*(ulong *)pauVar18[1] & 0x3f), uVar13 != 3))
                 && (uStack_68 = *(long *)(pauVar16[1] + 8) << (*(ulong *)(pauVar18[1] + 8) & 0x3f),
                    uVar13 >= 5)) &&
                ((local_60 = *(long *)pauVar16[2] << (*(ulong *)pauVar18[2] & 0x3f), 5 < uVar13 &&
                 (uStack_58 = *(long *)(pauVar16[2] + 8) << (*(ulong *)(pauVar18[2] + 8) & 0x3f),
                 uVar13 != 6)))))) &&
              (local_50 = *(long *)pauVar16[3] << (*(ulong *)pauVar18[3] & 0x3f), uVar13 != 7)) &&
             ((((uStack_48 = *(long *)(pauVar16[3] + 8) << (*(ulong *)(pauVar18[3] + 8) & 0x3f),
                uVar13 != 8 &&
                (local_40 = *(long *)pauVar16[4] << (*(ulong *)pauVar18[4] & 0x3f), uVar13 != 9)) &&
               ((lStack_38 = *(long *)(pauVar16[4] + 8) << (*(ulong *)(pauVar18[4] + 8) & 0x3f),
                uVar13 != 10 &&
                (((local_30 = *(long *)pauVar16[5] << (*(ulong *)pauVar18[5] & 0x3f), uVar13 != 0xb
                  && (lStack_28 = *(long *)(pauVar16[5] + 8) << (*(ulong *)(pauVar18[5] + 8) & 0x3f)
                     , uVar13 != 0xc)) &&
                 (local_20 = *(long *)pauVar16[6] << (*(ulong *)pauVar18[6] & 0x3f), uVar13 != 0xd))
                )))) && ((lStack_18 = *(long *)(pauVar16[6] + 8) <<
                                      (*(ulong *)(pauVar18[6] + 8) & 0x3f), uVar13 != 0xe &&
                         (local_10 = *(long *)pauVar16[7] << (*(ulong *)pauVar18[7] & 0x3f),
                         uVar13 != 0xf)))))) {
            lStack_8 = *(long *)(pauVar16[7] + 8) << (*(ulong *)(pauVar18[7] + 8) & 0x3f);
          }
        }
        else {
          iVar12 = (uVar13 - 2 >> 1) + 1;
          uVar2 = iVar12 * 2;
          auVar33[0] = (*pauVar18)[0] & 0x3f;
          auVar33._1_7_ = 0;
          auVar33[8] = (*pauVar18)[8] & 0x3f;
          auVar33._9_7_ = 0;
          auVar25 = NEON_sshl(*pauVar16,auVar33,8);
          uStack_78 = auVar25._8_8_;
          local_80 = auVar25._0_8_;
          auVar34[0] = pauVar18[1][0] & 0x3f;
          auVar34._1_7_ = 0;
          auVar34[8] = pauVar18[1][8] & 0x3f;
          auVar34._9_7_ = 0;
          auVar25 = NEON_sshl(pauVar16[1],auVar34,8);
          uStack_68 = auVar25._8_8_;
          local_70 = auVar25._0_8_;
          if (iVar12 != 2) {
            auVar35[0] = pauVar18[2][0] & 0x3f;
            auVar35._1_7_ = 0;
            auVar35[8] = pauVar18[2][8] & 0x3f;
            auVar35._9_7_ = 0;
            auVar25 = NEON_sshl(pauVar16[2],auVar35,8);
            uStack_58 = auVar25._8_8_;
            local_60 = auVar25._0_8_;
            if (iVar12 != 3) {
              auVar36[0] = pauVar18[3][0] & 0x3f;
              auVar36._1_7_ = 0;
              auVar36[8] = pauVar18[3][8] & 0x3f;
              auVar36._9_7_ = 0;
              auVar25 = NEON_sshl(pauVar16[3],auVar36,8);
              uStack_48 = auVar25._8_8_;
              local_50 = auVar25._0_8_;
              if (iVar12 != 4) {
                auVar37[0] = pauVar18[4][0] & 0x3f;
                auVar37._1_7_ = 0;
                auVar37[8] = pauVar18[4][8] & 0x3f;
                auVar37._9_7_ = 0;
                auVar25 = NEON_sshl(pauVar16[4],auVar37,8);
                lStack_38 = auVar25._8_8_;
                local_40 = auVar25._0_8_;
                if (iVar12 != 5) {
                  auVar38[0] = pauVar18[5][0] & 0x3f;
                  auVar38._1_7_ = 0;
                  auVar38[8] = pauVar18[5][8] & 0x3f;
                  auVar38._9_7_ = 0;
                  auVar25 = NEON_sshl(pauVar16[5],auVar38,8);
                  lStack_28 = auVar25._8_8_;
                  local_30 = auVar25._0_8_;
                  if (iVar12 != 6) {
                    auVar39[0] = pauVar18[6][0] & 0x3f;
                    auVar39._1_7_ = 0;
                    auVar39[8] = pauVar18[6][8] & 0x3f;
                    auVar39._9_7_ = 0;
                    auVar25 = NEON_sshl(pauVar16[6],auVar39,8);
                    lStack_18 = auVar25._8_8_;
                    local_20 = auVar25._0_8_;
                    if (iVar12 != 7) {
                      auVar28[0] = pauVar18[7][0] & 0x3f;
                      auVar28._1_7_ = 0;
                      auVar28[8] = pauVar18[7][8] & 0x3f;
                      auVar28._9_7_ = 0;
                      auVar25 = NEON_sshl(pauVar16[7],auVar28,8);
                      lStack_8 = auVar25._8_8_;
                      local_10 = auVar25._0_8_;
                    }
                  }
                }
              }
            }
          }
          if (uVar13 != uVar2) {
            (&local_80)[uVar2] =
                 *(long *)(*pauVar16 + (ulong)uVar2 * 8) <<
                 (*(ulong *)(*pauVar18 + (ulong)uVar2 * 8) & 0x3f);
          }
        }
      }
      FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar13,
                   &local_80);
      return;
    }
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    lVar14 = FUN_004c8ea0(param_2,0);
    lVar15 = FUN_004c8ea0(param_2,1);
    uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar13 != 0) {
      pauVar18 = *(undefined1 (**) [16])(lVar15 + 0x98);
      pauVar16 = *(undefined1 (**) [16])(lVar14 + 0x98);
      if (((undefined1 (*) [16])&local_80 < pauVar18 + 1 &&
           pauVar18 < (undefined1 (*) [16])&local_70 ||
           (undefined1 (*) [16])&local_80 < pauVar16 + 1 &&
           pauVar16 < (undefined1 (*) [16])&local_70) || (uVar13 < 5)) {
        iVar12 = *(int *)*pauVar16 << (ulong)(*(uint *)*pauVar18 & 0x1f);
        local_80._0_4_ = iVar12;
        if (1 < uVar13) {
          local_80._4_4_ = *(int *)(*pauVar16 + 4) << (ulong)(*(uint *)(*pauVar18 + 4) & 0x1f);
          if (uVar13 != 2) {
            iVar12 = *(int *)(*pauVar16 + 8) << (ulong)(*(uint *)(*pauVar18 + 8) & 0x1f);
            uStack_78._0_4_ = iVar12;
            if (uVar13 != 3) {
              uStack_78._4_4_ =
                   *(int *)(*pauVar16 + 0xc) << (ulong)(*(uint *)(*pauVar18 + 0xc) & 0x1f);
              if (uVar13 >= 5) {
                iVar12 = *(int *)pauVar16[1] << (ulong)(*(uint *)pauVar18[1] & 0x1f);
                local_70._0_4_ = iVar12;
                if (5 < uVar13) {
                  local_70._4_4_ =
                       *(int *)(pauVar16[1] + 4) << (ulong)(*(uint *)(pauVar18[1] + 4) & 0x1f);
                  if (uVar13 != 6) {
                    iVar12 = *(int *)(pauVar16[1] + 8) << (ulong)(*(uint *)(pauVar18[1] + 8) & 0x1f)
                    ;
                    uStack_68._0_4_ = iVar12;
                    if (uVar13 != 7) {
                      uStack_68._4_4_ =
                           *(int *)(pauVar16[1] + 0xc) <<
                           (ulong)(*(uint *)(pauVar18[1] + 0xc) & 0x1f);
                      if (uVar13 != 8) {
                        iVar12 = *(int *)pauVar16[2] << (ulong)(*(uint *)pauVar18[2] & 0x1f);
                        local_60 = CONCAT44(local_60._4_4_,iVar12);
                        if ((uVar13 != 9) &&
                           (local_60 = CONCAT44(*(int *)(pauVar16[2] + 4) <<
                                                (ulong)(*(uint *)(pauVar18[2] + 4) & 0x1f),iVar12),
                           uVar13 != 10)) {
                          iVar12 = *(int *)(pauVar16[2] + 8) <<
                                   (ulong)(*(uint *)(pauVar18[2] + 8) & 0x1f);
                          uStack_58 = CONCAT44(uStack_58._4_4_,iVar12);
                          if ((uVar13 != 0xb) &&
                             (uStack_58 = CONCAT44(*(int *)(pauVar16[2] + 0xc) <<
                                                   (ulong)(*(uint *)(pauVar18[2] + 0xc) & 0x1f),
                                                   iVar12), uVar13 != 0xc)) {
                            iVar12 = *(int *)pauVar16[3] << (ulong)(*(uint *)pauVar18[3] & 0x1f);
                            local_50 = CONCAT44(local_50._4_4_,iVar12);
                            if ((uVar13 != 0xd) &&
                               (local_50 = CONCAT44(*(int *)(pauVar16[3] + 4) <<
                                                    (ulong)(*(uint *)(pauVar18[3] + 4) & 0x1f),
                                                    iVar12), uVar13 != 0xe)) {
                              iVar12 = *(int *)(pauVar16[3] + 8) <<
                                       (ulong)(*(uint *)(pauVar18[3] + 8) & 0x1f);
                              uStack_48 = CONCAT44(uStack_48._4_4_,iVar12);
                              if (uVar13 != 0xf) {
                                uStack_48 = CONCAT44(*(int *)(pauVar16[3] + 0xc) <<
                                                     (ulong)(*(uint *)(pauVar18[3] + 0xc) & 0x1f),
                                                     iVar12);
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
        iVar12 = (uVar13 - 4 >> 2) + 1;
        uVar2 = iVar12 * 4;
        auVar24._0_5_ = CONCAT14((*pauVar18)[4],(uint)((*pauVar18)[0] & 0x1f)) & 0x1fffffffff;
        auVar24._5_3_ = 0;
        auVar24[8] = (*pauVar18)[8] & 0x1f;
        auVar24._9_3_ = 0;
        auVar24[0xc] = (*pauVar18)[0xc] & 0x1f;
        auVar24._13_3_ = 0;
        auVar25 = NEON_sshl(*pauVar16,auVar24,4);
        uStack_78 = auVar25._8_8_;
        local_80 = auVar25._0_8_;
        if (iVar12 != 1) {
          auVar26._0_5_ = CONCAT14(pauVar18[1][4],(uint)(pauVar18[1][0] & 0x1f)) & 0x1fffffffff;
          auVar26._5_3_ = 0;
          auVar26[8] = pauVar18[1][8] & 0x1f;
          auVar26._9_3_ = 0;
          auVar26[0xc] = pauVar18[1][0xc] & 0x1f;
          auVar26._13_3_ = 0;
          auVar25 = NEON_sshl(pauVar16[1],auVar26,4);
          uStack_68 = auVar25._8_8_;
          local_70 = auVar25._0_8_;
          if (iVar12 != 2) {
            auVar27._0_5_ = CONCAT14(pauVar18[2][4],(uint)(pauVar18[2][0] & 0x1f)) & 0x1fffffffff;
            auVar27._5_3_ = 0;
            auVar27[8] = pauVar18[2][8] & 0x1f;
            auVar27._9_3_ = 0;
            auVar27[0xc] = pauVar18[2][0xc] & 0x1f;
            auVar27._13_3_ = 0;
            auVar25 = NEON_sshl(pauVar16[2],auVar27,4);
            uStack_58 = auVar25._8_8_;
            local_60 = auVar25._0_8_;
            if (iVar12 != 3) {
              auVar42._0_5_ = CONCAT14(pauVar18[3][4],(uint)(pauVar18[3][0] & 0x1f)) & 0x1fffffffff;
              auVar42._5_3_ = 0;
              auVar42[8] = pauVar18[3][8] & 0x1f;
              auVar42._9_3_ = 0;
              auVar42[0xc] = pauVar18[3][0xc] & 0x1f;
              auVar42._13_3_ = 0;
              auVar25 = NEON_sshl(pauVar16[3],auVar42,4);
              uStack_48 = auVar25._8_8_;
              local_50 = auVar25._0_8_;
            }
          }
        }
        if (uVar13 != uVar2) {
          uVar1 = uVar2 + 1;
          *(int *)((long)&local_80 + (ulong)uVar2 * 4) =
               *(int *)(*pauVar16 + (ulong)uVar2 * 4) <<
               (ulong)(*(uint *)(*pauVar18 + (ulong)uVar2 * 4) & 0x1f);
          if (uVar1 < uVar13) {
            uVar2 = uVar2 + 2;
            *(int *)((long)&local_80 + (ulong)uVar1 * 4) =
                 *(int *)(*pauVar16 + (ulong)uVar1 * 4) <<
                 (ulong)(*(uint *)(*pauVar18 + (ulong)uVar1 * 4) & 0x1f);
            if (uVar2 < uVar13) {
              *(int *)((long)&local_80 + (ulong)uVar2 * 4) =
                   *(int *)(*pauVar16 + (ulong)uVar2 * 4) <<
                   (ulong)(*(uint *)(*pauVar18 + (ulong)uVar2 * 4) & 0x1f);
            }
          }
        }
      }
    }
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar13,
                 &local_80);
    return;
  }
  local_80 = 0;
  uStack_78 = 0;
  lVar14 = FUN_004c8ea0(param_2,0);
  lVar15 = FUN_004c8ea0(param_2,1);
  uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar9 = uStack_78;
  uVar8 = local_80;
  if (uVar13 != 0) {
    pbVar19 = *(byte **)(lVar15 + 0x98);
    pbVar17 = *(byte **)(lVar14 + 0x98);
    if ((&local_80 < pbVar19 + 0x10 && pbVar19 < &local_70 ||
         &local_80 < pbVar17 + 0x10 && pbVar17 < &local_70) || (uVar13 < 0x10)) {
      cVar3 = *pbVar17 << (ulong)(*pbVar19 & 7);
      local_80._0_1_ = cVar3;
      if (1 < uVar13) {
        local_80._2_6_ = SUB86(uVar8,2);
        local_80._0_2_ = CONCAT11(pbVar17[1] << (ulong)(pbVar19[1] & 7),cVar3);
        if (uVar13 != 2) {
          local_80._3_5_ = SUB85(uVar8,3);
          local_80._2_1_ = pbVar17[2] << (ulong)(pbVar19[2] & 7);
          if (uVar13 != 3) {
            local_80._4_4_ = SUB84(uVar8,4);
            local_80._3_1_ = pbVar17[3] << (ulong)(pbVar19[3] & 7);
            if (uVar13 != 4) {
              local_80._5_3_ = SUB83(uVar8,5);
              local_80._4_1_ = pbVar17[4] << (ulong)(pbVar19[4] & 7);
              if (uVar13 != 5) {
                local_80._6_2_ = SUB82(uVar8,6);
                local_80._5_1_ = pbVar17[5] << (ulong)(pbVar19[5] & 7);
                if (uVar13 != 6) {
                  local_80._7_1_ = SUB81(uVar8,7);
                  local_80._6_1_ = pbVar17[6] << (ulong)(pbVar19[6] & 7);
                  if (uVar13 != 7) {
                    local_80._7_1_ = pbVar17[7] << (ulong)(pbVar19[7] & 7);
                    if (uVar13 != 8) {
                      cVar3 = pbVar17[8] << (ulong)(pbVar19[8] & 7);
                      uStack_78._0_1_ = cVar3;
                      if (uVar13 != 9) {
                        uStack_78._2_6_ = SUB86(uVar9,2);
                        uStack_78._1_1_ = pbVar17[9] << (ulong)(pbVar19[9] & 7);
                        if (uVar13 != 10) {
                          uStack_78._3_5_ = SUB85(uVar9,3);
                          uStack_78._2_1_ = pbVar17[10] << (ulong)(pbVar19[10] & 7);
                          if (uVar13 != 0xb) {
                            uStack_78._4_4_ = SUB84(uVar9,4);
                            uStack_78._3_1_ = pbVar17[0xb] << (ulong)(pbVar19[0xb] & 7);
                            if (uVar13 != 0xc) {
                              uStack_78._5_3_ = SUB83(uVar9,5);
                              uStack_78._4_1_ = pbVar17[0xc] << (ulong)(pbVar19[0xc] & 7);
                              if (uVar13 != 0xd) {
                                uStack_78._6_2_ = SUB82(uVar9,6);
                                uStack_78._5_1_ = pbVar17[0xd] << (ulong)(pbVar19[0xd] & 7);
                                if (uVar13 != 0xe) {
                                  uStack_78._7_1_ = SUB81(uVar9,7);
                                  uStack_78._6_1_ = pbVar17[0xe] << (ulong)(pbVar19[0xe] & 7);
                                  if (uVar13 >= 0x10) {
                                    uStack_78._7_1_ = pbVar17[0xf] << (ulong)(pbVar19[0xf] & 7);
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
    }
    else {
      uVar32 = CONCAT16(pbVar19[0xb],
                        (uint6)(CONCAT14(pbVar19[10],
                                         (uint)(CONCAT12(pbVar19[9],(ushort)(pbVar19[8] & 7)) &
                                               0x7ffff)) & 0x7ffffffff)) & 0x7ffffffffffff;
      auVar49._6_2_ = 0;
      auVar49._0_6_ =
           (uint6)CONCAT14(pbVar17[1],(uint)CONCAT12(pbVar17[1],(ushort)*pbVar17)) & 0xffff0000ffff;
      auVar49[8] = pbVar17[2];
      auVar49._9_3_ = 0;
      auVar49[0xc] = pbVar17[3];
      auVar49._13_3_ = 0;
      auVar6._2_2_ = 0;
      auVar6._0_2_ = (ushort)uVar32;
      auVar46._5_3_ = 0;
      auVar46._0_5_ = CONCAT14(pbVar19[5],(uint)(pbVar19[4] & 7)) & 0x7ffffffff;
      auVar46[8] = pbVar19[6] & 7;
      auVar46._9_3_ = 0;
      auVar46[0xc] = pbVar19[7] & 7;
      auVar46._13_3_ = 0;
      auVar40._5_3_ = 0;
      auVar40._0_5_ = CONCAT14(pbVar19[0xd],(uint)(pbVar19[0xc] & 7)) & 0x7ffffffff;
      auVar40[8] = pbVar19[0xe] & 7;
      auVar40._9_3_ = 0;
      auVar40[0xc] = pbVar19[0xf] & 7;
      auVar40._13_3_ = 0;
      auVar43._1_3_ = 0;
      auVar43[0] = pbVar17[4];
      auVar43[4] = pbVar17[5];
      auVar43._5_3_ = 0;
      auVar43[8] = pbVar17[6];
      auVar43._9_3_ = 0;
      auVar43[0xc] = pbVar17[7];
      auVar43._13_3_ = 0;
      auVar29._1_3_ = 0;
      auVar29[0] = pbVar17[0xc];
      auVar29[4] = pbVar17[0xd];
      auVar29._5_3_ = 0;
      auVar29[8] = pbVar17[0xe];
      auVar29._9_3_ = 0;
      auVar29[0xc] = pbVar17[0xf];
      auVar29._13_3_ = 0;
      auVar7._6_2_ = 0;
      auVar7._0_6_ = (uint6)(CONCAT14(pbVar19[1],
                                      (uint)(CONCAT12(pbVar19[1],(ushort)(*pbVar19 & 7)) & 0x7ffff))
                            & 0x7ffffffff) & 0xffff0000ffff;
      auVar7[8] = pbVar19[2] & 7;
      auVar7._9_3_ = 0;
      auVar7[0xc] = pbVar19[3] & 7;
      auVar7._13_3_ = 0;
      auVar50 = NEON_sshl(auVar49,auVar7,4);
      auVar44 = NEON_sshl(auVar43,auVar46,4);
      auVar25 = NEON_sshl(auVar29,auVar40,4);
      auVar5._5_3_ = 0;
      auVar5._0_5_ = CONCAT14(pbVar17[9],(uint)CONCAT12(pbVar17[9],(ushort)pbVar17[8])) &
                     0xff0000ffff;
      auVar5[8] = pbVar17[10];
      auVar5._9_3_ = 0;
      auVar5[0xc] = pbVar17[0xb];
      auVar5._13_3_ = 0;
      auVar6._4_2_ = (short)(uVar32 >> 0x10);
      auVar6._6_2_ = 0;
      auVar6._8_2_ = (short)(uVar32 >> 0x20);
      auVar6._10_2_ = 0;
      auVar6[0xc] = (char)(uVar32 >> 0x30);
      auVar6._13_3_ = 0;
      auVar47 = NEON_sshl(auVar5,auVar6,4);
      local_80._1_1_ = auVar50[4];
      local_80._0_1_ = auVar50[0];
      local_80._2_1_ = auVar50[8];
      local_80._3_1_ = auVar50[0xc];
      local_80._4_1_ = auVar44[0];
      local_80._5_1_ = auVar44[4];
      local_80._6_1_ = auVar44[8];
      local_80._7_1_ = auVar44[0xc];
      auVar30[8] = auVar47[0];
      auVar30._0_8_ = local_80;
      auVar30[9] = auVar47[4];
      auVar30[10] = auVar47[8];
      auVar30[0xb] = auVar47[0xc];
      auVar30[0xc] = auVar25[0];
      auVar30[0xd] = auVar25[4];
      auVar30[0xe] = auVar25[8];
      auVar30[0xf] = auVar25[0xc];
      uStack_78 = auVar30._8_8_;
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar13,
               &local_80);
  return;
}

