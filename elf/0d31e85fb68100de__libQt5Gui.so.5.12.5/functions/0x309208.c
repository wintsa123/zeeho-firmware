// 功能：功能未能确认；函数体调用了 FUN_00306e40、FUN_003041dc。
// rea decompile_all
// name: FUN_00309208
// address: 0x309208
// body: available
// range: 0x309208-0x3095b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00309208(undefined8 param_1,undefined8 param_2,long param_3,uint *param_4,long param_5,
                 ulong param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar7;
  int iVar8;
  uint *extraout_x8;
  uint *extraout_x8_00;
  undefined4 *extraout_x8_01;
  uint *puVar9;
  undefined4 *extraout_x8_02;
  long lVar10;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long lVar11;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  long *extraout_x11;
  long *extraout_x11_00;
  long *extraout_x11_01;
  long *plVar12;
  long *extraout_x11_02;
  uint *extraout_x12;
  uint *extraout_x12_00;
  uint *extraout_x12_01;
  uint *puVar13;
  uint *extraout_x12_02;
  long extraout_x13;
  ulong uVar14;
  ulong extraout_x13_00;
  ulong extraout_x13_01;
  ulong extraout_x13_02;
  ulong uVar15;
  ulong extraout_x14;
  uint *puVar16;
  uint *extraout_x14_00;
  long extraout_x15;
  uint *extraout_x15_00;
  uint *extraout_x18;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  uint uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  short sVar33;
  short sVar34;
  uint uVar35;
  ushort uVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  uint uVar41;
  ushort uVar42;
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  uint uVar47;
  ushort uVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  uint uVar53;
  ushort uVar54;
  short sVar55;
  short sVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  undefined4 uVar61;
  undefined4 uVar62;
  undefined4 uVar63;
  undefined4 uVar64;
  undefined4 uVar65;
  undefined4 uVar66;
  short sVar67;
  int iVar68;
  int extraout_s16;
  short sVar69;
  short sVar70;
  short sVar71;
  short sVar72;
  short sVar73;
  short sVar74;
  short sVar75;
  short sVar76;
  short sVar77;
  short sVar78;
  short sVar79;
  short sVar80;
  short sVar81;
  short sVar82;
  short sVar83;
  short sVar84;
  int local_10;
  int iStack_c;
  uint local_8;
  uint uStack_4;
  
  param_6 = param_6 & 0xffffffff;
  local_10 = (int)*(short *)(param_5 + 2);
  FUN_00306e40(param_1,*(undefined4 *)(param_3 + 0x14),*(int *)(param_3 + 0x1c) + -1,&local_10,
               &iStack_c);
  puVar6 = &uStack_4;
  uVar14 = (ulong)*(byte *)(extraout_x13 + 1);
  uVar15 = (ulong)*(uint *)(extraout_x11 + 2);
  uVar7 = (ulong)*(uint *)(extraout_x11 + 3);
  lVar10 = *extraout_x11 + (long)local_10 * extraout_x11[4];
  lVar11 = *extraout_x11 + (long)iStack_c * extraout_x11[4];
  iVar68 = (int)(*(byte *)(extraout_x13 + 1) + 8) >> 4;
  puVar9 = extraout_x8;
  plVar12 = extraout_x11;
  puVar13 = extraout_x12;
  while( true ) {
    sVar67 = (short)iVar68;
    iVar68 = (int)uVar7;
    if (puVar13 <= puVar9) break;
    local_8 = (uint)*(short *)((long)param_4 + 2);
    FUN_00306e40((int)plVar12[2],(int)plVar12[3] + -1,&local_8,puVar6);
    sVar67 = (short)extraout_s16;
    iVar68 = (int)uVar7;
    puVar9 = extraout_x8_00;
    lVar10 = extraout_x9;
    lVar11 = extraout_x10;
    plVar12 = extraout_x11_00;
    puVar13 = extraout_x12_00;
    uVar14 = extraout_x13_00;
    uVar15 = extraout_x14;
    if (local_8 != uStack_4) break;
    uVar5 = -(ulong)(local_8 >> 0x1f) & 0xfffffffc00000000 | (ulong)local_8 << 2;
    uVar3 = (ulong)*(uint *)(extraout_x9 + uVar5);
    uVar5 = (ulong)*(uint *)(extraout_x10 + uVar5);
    uVar3 = ((uVar5 | uVar5 << 0x18) & 0xff00ff00ff00ff) * (long)(int)extraout_x13_00 +
            ((uVar3 | uVar3 << 0x18) & 0xff00ff00ff00ff) * extraout_x15 >> 8 & 0xff00ff00ff00ff;
    puVar9 = extraout_x8_00 + 1;
    *extraout_x8_00 = (uint)(uVar3 >> 0x18) | (uint)uVar3;
    *param_4 = *param_4 + (int)param_6;
    puVar6 = extraout_x18;
    iVar68 = extraout_s16;
  }
  iVar8 = (int)param_6;
  puVar6 = puVar13;
  if (iVar8 < 1) {
    if (iVar8 == 0) goto LAB_0030933c;
    lVar4 = 0;
    if ((long)iVar8 != 0) {
      lVar4 = (long)((-(uVar15 >> 0x1f & 1) & 0xffff000000000000 | (uVar15 & 0xffffffff) << 0x10) -
                    (long)(int)*param_4) / (long)iVar8;
    }
  }
  else {
    lVar4 = 0;
    if ((long)iVar8 != 0) {
      lVar4 = (long)((-(ulong)(iVar68 - 1U >> 0x1f) & 0xffff000000000000 |
                     (ulong)(iVar68 - 1U) << 0x10) - (long)(int)*param_4) / (long)iVar8;
    }
  }
  if (puVar9 + lVar4 <= puVar13) {
    puVar6 = puVar9 + lVar4;
  }
LAB_0030933c:
  uVar57 = *param_4;
  uVar59 = iVar8 * 2 + uVar57;
  uVar60 = iVar8 * 3 + uVar57;
  uVar58 = uVar57 + iVar8;
  iVar68 = iVar8 * 4;
  for (; puVar9 < puVar6 + -3; puVar9 = puVar9 + 4) {
    uVar35 = uVar57 & 0xffff;
    uVar41 = uVar58 & 0xffff;
    uVar47 = uVar59 & 0xffff;
    uVar53 = uVar60 & 0xffff;
    uVar23 = *param_4 + iVar8;
    uVar26 = (int)*param_4 >> 0x10;
    *param_4 = uVar23;
    uVar15 = -(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2;
    puVar1 = (undefined4 *)(lVar10 + uVar15);
    uVar57 = uVar57 + iVar68;
    uVar58 = uVar58 + iVar68;
    uVar59 = uVar59 + iVar68;
    uVar60 = uVar60 + iVar68;
    puVar2 = (undefined4 *)(lVar11 + uVar15);
    uVar61 = *puVar1;
    uVar64 = puVar1[1];
    uVar27 = *puVar2;
    uVar30 = puVar2[1];
    uVar26 = uVar23 + iVar8;
    *param_4 = uVar26;
    uVar15 = -(ulong)((uint)((int)uVar23 >> 0x10) >> 0x1f) & 0xfffffffc00000000 |
             (ulong)(uint)((int)uVar23 >> 0x10) << 2;
    puVar1 = (undefined4 *)(lVar10 + uVar15);
    puVar2 = (undefined4 *)(lVar11 + uVar15);
    uVar18 = *puVar1;
    uVar24 = puVar1[1];
    uVar62 = *puVar2;
    uVar65 = puVar2[1];
    uVar23 = uVar26 + iVar8;
    *param_4 = uVar23;
    uVar15 = -(ulong)((uint)((int)uVar26 >> 0x10) >> 0x1f) & 0xfffffffc00000000 |
             (ulong)(uint)((int)uVar26 >> 0x10) << 2;
    puVar1 = (undefined4 *)(lVar10 + uVar15);
    puVar2 = (undefined4 *)(lVar11 + uVar15);
    uVar28 = *puVar1;
    uVar31 = puVar1[1];
    uVar20 = *puVar2;
    uVar25 = puVar2[1];
    *param_4 = uVar23 + iVar8;
    uVar15 = -(ulong)((uint)((int)uVar23 >> 0x10) >> 0x1f) & 0xfffffffc00000000 |
             (ulong)(uint)((int)uVar23 >> 0x10) << 2;
    iVar17 = (int)(uVar35 + 0x800) >> 0xc;
    iVar19 = (int)(uVar41 + 0x800) >> 0xc;
    iVar21 = (int)(uVar47 + 0x800) >> 0xc;
    iVar22 = (int)(uVar53 + 0x800) >> 0xc;
    puVar1 = (undefined4 *)(lVar10 + uVar15);
    puVar2 = (undefined4 *)(lVar11 + uVar15);
    uVar63 = *puVar1;
    uVar66 = puVar1[1];
    uVar29 = *puVar2;
    uVar32 = puVar2[1];
    sVar33 = (short)iVar17;
    sVar39 = (short)iVar19;
    sVar45 = (short)iVar21;
    sVar51 = (short)iVar22;
    sVar69 = sVar67 * sVar33;
    uVar36 = (ushort)(byte)iVar17;
    sVar70 = sVar67 * uVar36;
    sVar71 = sVar67 * sVar39;
    uVar42 = (ushort)(byte)iVar19;
    sVar72 = sVar67 * uVar42;
    sVar73 = sVar67 * sVar45;
    uVar48 = (ushort)(byte)iVar21;
    sVar74 = sVar67 * uVar48;
    sVar75 = sVar67 * sVar51;
    uVar54 = (ushort)(byte)iVar22;
    sVar76 = sVar67 * uVar54;
    sVar33 = sVar33 * 0x10;
    sVar37 = uVar36 * 0x10;
    sVar39 = sVar39 * 0x10;
    sVar43 = uVar42 * 0x10;
    sVar45 = sVar45 * 0x10;
    sVar49 = uVar48 * 0x10;
    sVar51 = sVar51 * 0x10;
    sVar55 = uVar54 * 0x10;
    sVar77 = sVar67 * 0x10 - sVar69;
    sVar78 = sVar67 * 0x10 - sVar70;
    sVar79 = sVar67 * 0x10 - sVar71;
    sVar80 = sVar67 * 0x10 - sVar72;
    sVar81 = sVar67 * 0x10 - sVar73;
    sVar82 = sVar67 * 0x10 - sVar74;
    sVar83 = sVar67 * 0x10 - sVar75;
    sVar84 = sVar67 * 0x10 - sVar76;
    sVar34 = sVar33 - sVar69;
    sVar38 = sVar37 - sVar70;
    sVar40 = sVar39 - sVar71;
    sVar44 = sVar43 - sVar72;
    sVar46 = sVar45 - sVar73;
    sVar50 = sVar49 - sVar74;
    sVar52 = sVar51 - sVar75;
    sVar56 = sVar55 - sVar76;
    sVar33 = (0x100 - (sVar67 * 0x10 + sVar33)) + sVar69;
    sVar37 = (0x100 - (sVar67 * 0x10 + sVar37)) + sVar70;
    sVar39 = (0x100 - (sVar67 * 0x10 + sVar39)) + sVar71;
    sVar43 = (0x100 - (sVar67 * 0x10 + sVar43)) + sVar72;
    sVar45 = (0x100 - (sVar67 * 0x10 + sVar45)) + sVar73;
    sVar49 = (0x100 - (sVar67 * 0x10 + sVar49)) + sVar74;
    sVar51 = (0x100 - (sVar67 * 0x10 + sVar51)) + sVar75;
    sVar55 = (0x100 - (sVar67 * 0x10 + sVar55)) + sVar76;
    uVar23 = CONCAT22((ushort)((uint)uVar64 >> 0x18),(short)((uint)uVar64 >> 8)) & 0xffff00ff;
    uVar26 = CONCAT22((ushort)((uint)uVar31 >> 0x18),(short)((uint)uVar31 >> 8)) & 0xffff00ff;
    *(ulong *)(puVar9 + 2) =
         CONCAT17((char)((ushort)((ushort)((uint)uVar63 >> 0x18) * sVar55 +
                                  (ushort)((uint)uVar66 >> 0x18) * sVar56 +
                                  (ushort)((uint)uVar29 >> 0x18) * sVar84 +
                                 (ushort)((uint)uVar32 >> 0x18) * sVar76) >> 8),
                  CONCAT16((char)((ushort)((ushort)(byte)((uint)uVar63 >> 0x10) * sVar55 +
                                           (ushort)(byte)((uint)uVar66 >> 0x10) * sVar56 +
                                           (ushort)(byte)((uint)uVar29 >> 0x10) * sVar84 +
                                          (ushort)(byte)((uint)uVar32 >> 0x10) * sVar76) >> 8),
                           CONCAT15((char)((ushort)(((ushort)uVar63 >> 8) * sVar51 +
                                                    ((ushort)uVar66 >> 8) * sVar52 +
                                                    ((ushort)uVar29 >> 8) * sVar83 +
                                                   ((ushort)uVar32 >> 8) * sVar75) >> 8),
                                    CONCAT14((char)((ushort)((ushort)(byte)uVar63 * sVar51 +
                                                             (ushort)(byte)uVar66 * sVar52 +
                                                             (ushort)(byte)uVar29 * sVar83 +
                                                            (ushort)(byte)uVar32 * sVar75) >> 8),
                                             CONCAT13((char)((ushort)((ushort)((uint)uVar28 >> 0x18)
                                                                      * sVar49 +
                                                                      (short)(uVar26 >> 0x10) *
                                                                      sVar50 + (ushort)((uint)uVar20
                                                                                       >> 0x18) *
                                                                               sVar82 +
                                                                     (ushort)((uint)uVar25 >> 0x18)
                                                                     * sVar74) >> 8),
                                                      CONCAT12((char)((ushort)((ushort)(byte)((uint)
                                                  uVar28 >> 0x10) * sVar49 +
                                                  (ushort)(byte)((uint)uVar31 >> 0x10) * sVar50 +
                                                  (ushort)(byte)((uint)uVar20 >> 0x10) * sVar82 +
                                                  (ushort)(byte)((uint)uVar25 >> 0x10) * sVar74) >>
                                                  8),CONCAT11((char)((ushort)(((ushort)((uint)uVar28
                                                                                       >> 8) & 0xff)
                                                                              * sVar45 +
                                                                              (short)uVar26 * sVar46
                                                                              + ((ushort)uVar20 >> 8
                                                                                ) * sVar81 +
                                                                             ((ushort)uVar25 >> 8) *
                                                                             sVar73) >> 8),
                                                              (char)((ushort)((ushort)(byte)uVar28 *
                                                                              sVar45 + (ushort)(byte
                                                  )uVar31 * sVar46 + (ushort)(byte)uVar20 * sVar81 +
                                                  (ushort)(byte)uVar25 * sVar73) >> 8))))))));
    *(ulong *)puVar9 =
         CONCAT17((char)((ushort)((ushort)((uint)uVar18 >> 0x18) * sVar43 +
                                  (ushort)((uint)uVar24 >> 0x18) * sVar44 +
                                  (ushort)((uint)uVar62 >> 0x18) * sVar80 +
                                 (ushort)((uint)uVar65 >> 0x18) * sVar72) >> 8),
                  CONCAT16((char)((ushort)((ushort)(byte)((uint)uVar18 >> 0x10) * sVar43 +
                                           (ushort)(byte)((uint)uVar24 >> 0x10) * sVar44 +
                                           (ushort)(byte)((uint)uVar62 >> 0x10) * sVar80 +
                                          (ushort)(byte)((uint)uVar65 >> 0x10) * sVar72) >> 8),
                           CONCAT15((char)((ushort)(((ushort)uVar18 >> 8) * sVar39 +
                                                    ((ushort)uVar24 >> 8) * sVar40 +
                                                    ((ushort)uVar62 >> 8) * sVar79 +
                                                   ((ushort)uVar65 >> 8) * sVar71) >> 8),
                                    CONCAT14((char)((ushort)((ushort)(byte)uVar18 * sVar39 +
                                                             (ushort)(byte)uVar24 * sVar40 +
                                                             (ushort)(byte)uVar62 * sVar79 +
                                                            (ushort)(byte)uVar65 * sVar71) >> 8),
                                             CONCAT13((char)((ushort)((ushort)((uint)uVar61 >> 0x18)
                                                                      * sVar37 +
                                                                      (short)(uVar23 >> 0x10) *
                                                                      sVar38 + (ushort)((uint)uVar27
                                                                                       >> 0x18) *
                                                                               sVar78 +
                                                                     (ushort)((uint)uVar30 >> 0x18)
                                                                     * sVar70) >> 8),
                                                      CONCAT12((char)((ushort)((ushort)(byte)((uint)
                                                  uVar61 >> 0x10) * sVar37 +
                                                  (ushort)(byte)((uint)uVar64 >> 0x10) * sVar38 +
                                                  (ushort)(byte)((uint)uVar27 >> 0x10) * sVar78 +
                                                  (ushort)(byte)((uint)uVar30 >> 0x10) * sVar70) >>
                                                  8),CONCAT11((char)((ushort)(((ushort)((uint)uVar61
                                                                                       >> 8) & 0xff)
                                                                              * sVar33 +
                                                                              (short)uVar23 * sVar34
                                                                              + ((ushort)uVar27 >> 8
                                                                                ) * sVar77 +
                                                                             ((ushort)uVar30 >> 8) *
                                                                             sVar69) >> 8),
                                                              (char)((ushort)((ushort)(byte)uVar61 *
                                                                              sVar33 + (ushort)(byte
                                                  )uVar64 * sVar34 + (ushort)(byte)uVar27 * sVar77 +
                                                  (ushort)(byte)uVar30 * sVar69) >> 8))))))));
  }
  while (puVar9 < puVar6) {
    lVar4 = (long)*(short *)((long)param_4 + 2) * 4;
    uVar18 = FUN_003041dc(lVar10 + lVar4,lVar11 + lVar4,*(undefined1 *)((long)param_4 + 1),
                          uVar14 & 0xffffffff);
    *extraout_x8_01 = uVar18;
    *param_4 = *param_4 + (int)param_6;
    lVar10 = extraout_x9_00;
    lVar11 = extraout_x10_00;
    plVar12 = extraout_x11_01;
    puVar13 = extraout_x12_01;
    uVar14 = extraout_x13_01;
    puVar9 = extraout_x8_01 + 1;
  }
  puVar6 = &uStack_4;
  puVar16 = &local_8;
  while (puVar9 < puVar13) {
    local_8 = (uint)*(short *)((long)param_4 + 2);
    FUN_00306e40((int)plVar12[2],(int)plVar12[3] + -1,puVar16,puVar6);
    uVar18 = FUN_0030416c(*(undefined4 *)(extraout_x9_01 + (long)(int)local_8 * 4),
                          *(undefined4 *)(extraout_x9_01 + (long)(int)uStack_4 * 4),
                          *(undefined4 *)(extraout_x10_01 + (long)(int)local_8 * 4),
                          *(undefined4 *)(extraout_x10_01 + (long)(int)uStack_4 * 4),
                          *(undefined1 *)((long)param_4 + 1),extraout_x13_02 & 0xffffffff);
    *extraout_x8_02 = uVar18;
    *param_4 = *param_4 + (int)param_6;
    plVar12 = extraout_x11_02;
    puVar13 = extraout_x12_02;
    puVar16 = extraout_x14_00;
    puVar6 = extraout_x15_00;
    puVar9 = extraout_x8_02 + 1;
  }
  return;
}

