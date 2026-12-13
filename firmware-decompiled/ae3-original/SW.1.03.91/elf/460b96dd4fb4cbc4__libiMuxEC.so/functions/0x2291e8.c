// 功能：功能未能确认；检查条件 param_4 == 5。
// rea decompile_all
// name: BN_consttime_swap
// address: 0x2291e8
// body: available
// range: 0x2291e8-0x2296eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void BN_consttime_swap(int param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  byte bVar13;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  undefined8 uVar14;
  byte bVar21;
  byte bVar22;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  undefined8 uVar23;
  byte bVar30;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  undefined8 uVar31;
  byte bVar38;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  undefined8 uVar39;
  byte bVar46;
  
  uVar3 = *(uint *)(param_3 + 2);
  uVar5 = 0xffffffff - (param_1 + -1 >> 0x1f);
  uVar12 = (*(uint *)(param_2 + 1) ^ *(uint *)(param_3 + 1)) & uVar5;
  uVar1 = *(uint *)(param_2 + 2);
  uVar2 = *(uint *)((long)param_2 + 0x14);
  *(uint *)(param_2 + 1) = *(uint *)(param_2 + 1) ^ uVar12;
  uVar4 = *(uint *)((long)param_3 + 0x14);
  uVar3 = (uVar1 ^ uVar3) & uVar5;
  *(uint *)(param_3 + 1) = *(uint *)(param_3 + 1) ^ uVar12;
  puVar10 = (uint *)*param_3;
  *(uint *)(param_2 + 2) = uVar1 ^ uVar3;
  uVar12 = (uVar2 ^ uVar4) & 4 & uVar5;
  puVar11 = (uint *)*param_2;
  *(uint *)(param_3 + 2) = *(uint *)(param_3 + 2) ^ uVar3;
  *(uint *)((long)param_2 + 0x14) = uVar2 ^ uVar12;
  *(uint *)((long)param_3 + 0x14) = *(uint *)((long)param_3 + 0x14) ^ uVar12;
  if (param_4 == 5) {
LAB_002295c4:
    uVar12 = (puVar11[4] ^ puVar10[4]) & uVar5;
    puVar11[4] = puVar11[4] ^ uVar12;
    puVar10[4] = puVar10[4] ^ uVar12;
LAB_002295e8:
    uVar12 = (puVar11[3] ^ puVar10[3]) & uVar5;
    puVar11[3] = puVar11[3] ^ uVar12;
    puVar10[3] = puVar10[3] ^ uVar12;
LAB_0022960c:
    uVar12 = (puVar11[2] ^ puVar10[2]) & uVar5;
    puVar11[2] = puVar11[2] ^ uVar12;
    puVar10[2] = puVar10[2] ^ uVar12;
  }
  else {
    if (5 < param_4) {
      if (param_4 == 8) {
LAB_00229558:
        uVar12 = (puVar11[7] ^ puVar10[7]) & uVar5;
        puVar11[7] = puVar11[7] ^ uVar12;
        puVar10[7] = puVar10[7] ^ uVar12;
LAB_0022957c:
        uVar12 = (puVar11[6] ^ puVar10[6]) & uVar5;
        puVar11[6] = puVar11[6] ^ uVar12;
        puVar10[6] = puVar10[6] ^ uVar12;
      }
      else {
        if (8 < param_4) {
          if (param_4 != 9) {
            if (param_4 != 10) goto LAB_00229290;
            goto LAB_00229510;
          }
          goto LAB_00229534;
        }
        if (param_4 != 6) {
          if (param_4 != 7) goto LAB_00229290;
          goto LAB_0022957c;
        }
      }
      uVar12 = (puVar11[5] ^ puVar10[5]) & uVar5;
      puVar11[5] = puVar11[5] ^ uVar12;
      puVar10[5] = puVar10[5] ^ uVar12;
      goto LAB_002295c4;
    }
    if (param_4 != 2) {
      if (param_4 < 3) {
        if (param_4 == 1) goto LAB_00229654;
LAB_00229290:
        if (10 < param_4) {
          if (puVar11 + 10 < puVar10 + 0xe && puVar10 + 10 < puVar11 + 0xe || param_4 - 10U < 6) {
            lVar9 = 10;
            do {
              uVar12 = (puVar11[lVar9] ^ puVar10[lVar9]) & uVar5;
              puVar11[lVar9] = uVar12 ^ puVar11[lVar9];
              puVar10[lVar9] = puVar10[lVar9] ^ uVar12;
              lVar9 = lVar9 + 1;
            } while ((int)lVar9 < param_4);
          }
          else {
            uVar12 = -(int)((ulong)(puVar10 + 10) >> 2) & 3;
            if (param_4 - 0xbU < uVar12 + 3) {
              iVar7 = 10;
            }
            else {
              iVar7 = 10;
              if (uVar12 != 0) {
                iVar7 = 0xb;
                uVar3 = (puVar11[10] ^ puVar10[10]) & uVar5;
                puVar11[10] = puVar11[10] ^ uVar3;
                puVar10[10] = puVar10[10] ^ uVar3;
                if (uVar12 != 1) {
                  iVar7 = 0xc;
                  uVar3 = (puVar11[0xb] ^ puVar10[0xb]) & uVar5;
                  puVar11[0xb] = puVar11[0xb] ^ uVar3;
                  puVar10[0xb] = puVar10[0xb] ^ uVar3;
                  if (uVar12 == 3) {
                    iVar7 = 0xd;
                    uVar3 = (puVar11[0xc] ^ puVar10[0xc]) & uVar5;
                    puVar11[0xc] = uVar3 ^ puVar11[0xc];
                    puVar10[0xc] = puVar10[0xc] ^ uVar3;
                  }
                }
              }
              uVar3 = (param_4 - 10U) - uVar12;
              lVar9 = (ulong)uVar12 * 4 + 0x28;
              lVar8 = 0;
              uVar12 = 0;
              do {
                puVar6 = (undefined8 *)((long)puVar11 + lVar8 + lVar9);
                uVar39 = puVar6[1];
                uVar31 = *puVar6;
                uVar12 = uVar12 + 1;
                puVar6 = (undefined8 *)((long)puVar10 + lVar8 + lVar9);
                uVar23 = puVar6[1];
                uVar14 = *puVar6;
                bVar32 = (byte)((ulong)uVar31 >> 8);
                bVar33 = (byte)((ulong)uVar31 >> 0x10);
                bVar34 = (byte)((ulong)uVar31 >> 0x18);
                bVar35 = (byte)((ulong)uVar31 >> 0x20);
                bVar36 = (byte)((ulong)uVar31 >> 0x28);
                bVar37 = (byte)((ulong)uVar31 >> 0x30);
                bVar38 = (byte)((ulong)uVar31 >> 0x38);
                bVar40 = (byte)((ulong)uVar39 >> 8);
                bVar41 = (byte)((ulong)uVar39 >> 0x10);
                bVar42 = (byte)((ulong)uVar39 >> 0x18);
                bVar43 = (byte)((ulong)uVar39 >> 0x20);
                bVar44 = (byte)((ulong)uVar39 >> 0x28);
                bVar45 = (byte)((ulong)uVar39 >> 0x30);
                bVar46 = (byte)((ulong)uVar39 >> 0x38);
                bVar27 = (byte)uVar5;
                bVar13 = ((byte)uVar31 ^ (byte)uVar14) & bVar27;
                bVar28 = (byte)(uVar5 >> 8);
                bVar15 = (bVar32 ^ (byte)((ulong)uVar14 >> 8)) & bVar28;
                bVar29 = (byte)(uVar5 >> 0x10);
                bVar16 = (bVar33 ^ (byte)((ulong)uVar14 >> 0x10)) & bVar29;
                bVar30 = (byte)(uVar5 >> 0x18);
                bVar17 = (bVar34 ^ (byte)((ulong)uVar14 >> 0x18)) & bVar30;
                bVar18 = (bVar35 ^ (byte)((ulong)uVar14 >> 0x20)) & bVar27;
                bVar19 = (bVar36 ^ (byte)((ulong)uVar14 >> 0x28)) & bVar28;
                bVar20 = (bVar37 ^ (byte)((ulong)uVar14 >> 0x30)) & bVar29;
                bVar21 = (bVar38 ^ (byte)((ulong)uVar14 >> 0x38)) & bVar30;
                bVar22 = ((byte)uVar39 ^ (byte)uVar23) & bVar27;
                bVar24 = (bVar40 ^ (byte)((ulong)uVar23 >> 8)) & bVar28;
                bVar25 = (bVar41 ^ (byte)((ulong)uVar23 >> 0x10)) & bVar29;
                bVar26 = (bVar42 ^ (byte)((ulong)uVar23 >> 0x18)) & bVar30;
                bVar27 = (bVar43 ^ (byte)((ulong)uVar23 >> 0x20)) & bVar27;
                bVar28 = (bVar44 ^ (byte)((ulong)uVar23 >> 0x28)) & bVar28;
                bVar29 = (bVar45 ^ (byte)((ulong)uVar23 >> 0x30)) & bVar29;
                bVar30 = (bVar46 ^ (byte)((ulong)uVar23 >> 0x38)) & bVar30;
                puVar6 = (undefined8 *)((long)puVar11 + lVar8 + lVar9);
                puVar6[1] = CONCAT17(bVar46 ^ bVar30,
                                     CONCAT16(bVar45 ^ bVar29,
                                              CONCAT15(bVar44 ^ bVar28,
                                                       CONCAT14(bVar43 ^ bVar27,
                                                                CONCAT13(bVar42 ^ bVar26,
                                                                         CONCAT12(bVar41 ^ bVar25,
                                                                                  CONCAT11(bVar40 ^ 
                                                  bVar24,(byte)uVar39 ^ bVar22)))))));
                *puVar6 = CONCAT17(bVar38 ^ bVar21,
                                   CONCAT16(bVar37 ^ bVar20,
                                            CONCAT15(bVar36 ^ bVar19,
                                                     CONCAT14(bVar35 ^ bVar18,
                                                              CONCAT13(bVar34 ^ bVar17,
                                                                       CONCAT12(bVar33 ^ bVar16,
                                                                                CONCAT11(bVar32 ^ 
                                                  bVar15,(byte)uVar31 ^ bVar13)))))));
                puVar6 = (undefined8 *)((long)puVar10 + lVar8 + lVar9);
                uVar23 = puVar6[1];
                uVar14 = *puVar6;
                puVar6 = (undefined8 *)((long)puVar10 + lVar8 + lVar9);
                puVar6[1] = CONCAT17((byte)((ulong)uVar23 >> 0x38) ^ bVar30,
                                     CONCAT16((byte)((ulong)uVar23 >> 0x30) ^ bVar29,
                                              CONCAT15((byte)((ulong)uVar23 >> 0x28) ^ bVar28,
                                                       CONCAT14((byte)((ulong)uVar23 >> 0x20) ^
                                                                bVar27,CONCAT13((byte)((ulong)uVar23
                                                                                      >> 0x18) ^
                                                                                bVar26,CONCAT12((
                                                  byte)((ulong)uVar23 >> 0x10) ^ bVar25,
                                                  CONCAT11((byte)((ulong)uVar23 >> 8) ^ bVar24,
                                                           (byte)uVar23 ^ bVar22)))))));
                *puVar6 = CONCAT17((byte)((ulong)uVar14 >> 0x38) ^ bVar21,
                                   CONCAT16((byte)((ulong)uVar14 >> 0x30) ^ bVar20,
                                            CONCAT15((byte)((ulong)uVar14 >> 0x28) ^ bVar19,
                                                     CONCAT14((byte)((ulong)uVar14 >> 0x20) ^ bVar18
                                                              ,CONCAT13((byte)((ulong)uVar14 >> 0x18
                                                                              ) ^ bVar17,
                                                                        CONCAT12((byte)((ulong)
                                                  uVar14 >> 0x10) ^ bVar16,
                                                  CONCAT11((byte)((ulong)uVar14 >> 8) ^ bVar15,
                                                           (byte)uVar14 ^ bVar13)))))));
                lVar8 = lVar8 + 0x10;
              } while (uVar12 < uVar3 >> 2);
              iVar7 = (uVar3 & 0xfffffffc) + iVar7;
              if ((uVar3 & 0xfffffffc) == uVar3) goto LAB_00229510;
            }
            uVar12 = (puVar11[iVar7] ^ puVar10[iVar7]) & uVar5;
            puVar11[iVar7] = puVar11[iVar7] ^ uVar12;
            puVar10[iVar7] = puVar10[iVar7] ^ uVar12;
            if (iVar7 + 1 < param_4) {
              uVar12 = (puVar11[(long)iVar7 + 1] ^ puVar10[(long)iVar7 + 1]) & uVar5;
              puVar11[(long)iVar7 + 1] = puVar11[(long)iVar7 + 1] ^ uVar12;
              puVar10[(long)iVar7 + 1] = puVar10[(long)iVar7 + 1] ^ uVar12;
              if (iVar7 + 2 < param_4) {
                uVar12 = (puVar11[(long)iVar7 + 2] ^ puVar10[(long)iVar7 + 2]) & uVar5;
                puVar11[(long)iVar7 + 2] = puVar11[(long)iVar7 + 2] ^ uVar12;
                puVar10[(long)iVar7 + 2] = puVar10[(long)iVar7 + 2] ^ uVar12;
                if (iVar7 + 3 < param_4) {
                  uVar12 = (puVar11[(long)iVar7 + 3] ^ puVar10[(long)iVar7 + 3]) & uVar5;
                  puVar11[(long)iVar7 + 3] = puVar11[(long)iVar7 + 3] ^ uVar12;
                  puVar10[(long)iVar7 + 3] = puVar10[(long)iVar7 + 3] ^ uVar12;
                  if (iVar7 + 4 < param_4) {
                    uVar12 = (puVar11[(long)iVar7 + 4] ^ puVar10[(long)iVar7 + 4]) & uVar5;
                    puVar11[(long)iVar7 + 4] = puVar11[(long)iVar7 + 4] ^ uVar12;
                    puVar10[(long)iVar7 + 4] = puVar10[(long)iVar7 + 4] ^ uVar12;
                    if (iVar7 + 5 < param_4) {
                      uVar12 = (puVar11[(long)iVar7 + 5] ^ puVar10[(long)iVar7 + 5]) & uVar5;
                      puVar11[(long)iVar7 + 5] = uVar12 ^ puVar11[(long)iVar7 + 5];
                      puVar10[(long)iVar7 + 5] = puVar10[(long)iVar7 + 5] ^ uVar12;
                    }
                  }
                }
              }
            }
          }
        }
LAB_00229510:
        uVar12 = (puVar11[9] ^ puVar10[9]) & uVar5;
        puVar11[9] = puVar11[9] ^ uVar12;
        puVar10[9] = puVar10[9] ^ uVar12;
LAB_00229534:
        uVar12 = (puVar11[8] ^ puVar10[8]) & uVar5;
        puVar11[8] = puVar11[8] ^ uVar12;
        puVar10[8] = puVar10[8] ^ uVar12;
        goto LAB_00229558;
      }
      if (param_4 != 3) {
        if (param_4 != 4) goto LAB_00229290;
        goto LAB_002295e8;
      }
      goto LAB_0022960c;
    }
  }
  uVar12 = (puVar11[1] ^ puVar10[1]) & uVar5;
  puVar11[1] = puVar11[1] ^ uVar12;
  puVar10[1] = puVar10[1] ^ uVar12;
LAB_00229654:
  uVar5 = (*puVar11 ^ *puVar10) & uVar5;
  *puVar11 = *puVar11 ^ uVar5;
  *puVar10 = *puVar10 ^ uVar5;
  return;
}

