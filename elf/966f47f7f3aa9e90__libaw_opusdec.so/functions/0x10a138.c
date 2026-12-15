// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: comb_filter
// address: 0x10a138
// body: available
// range: 0x10a138-0x10a3fb inclusive
// range: 0x10a400-0x10a4f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a1a4 to 0x105bb0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10a3f8 to 0x105bb0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void comb_filter(void *param_1,void *param_2,int param_3,int param_4,uint param_5,short param_6,
                short param_7,int param_8,int param_9,long param_10,uint param_11)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  void *pvVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  
  iVar5 = (int)param_7;
  iVar6 = (int)param_6;
  if (param_6 == 0 && param_7 == 0) {
    if (param_2 != param_1) {
      memmove(param_1,param_2,-(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2);
      return;
    }
  }
  else {
    lVar10 = (long)-param_4;
    lVar13 = (long)param_8 * 6;
    lVar11 = (long)param_9 * 6;
    lVar15 = lVar10 * 4;
    sVar4 = *(short *)(&DAT_00126a38 + lVar13);
    sVar2 = *(short *)(&DAT_00126a3c + lVar13);
    sVar3 = *(short *)(&DAT_00126a3a + lVar13);
    iVar26 = (int)(short)(((ulong)(uint)(*(short *)(&DAT_00126a38 + lVar11) * iVar5) << 0x21) >>
                         0x30);
    iVar27 = (int)(short)(((ulong)(uint)(*(short *)(&DAT_00126a3a + lVar11) * iVar5) << 0x21) >>
                         0x30);
    iVar28 = (int)(short)(((ulong)(uint)(*(short *)(&DAT_00126a3c + lVar11) * iVar5) << 0x21) >>
                         0x30);
    if ((int)param_11 < 1) {
      uVar12 = 0;
    }
    else {
      lVar11 = 0;
      puVar21 = (uint *)((long)param_2 + (long)-param_3 * 4);
      pvVar23 = (void *)((long)param_2 + lVar15);
      uVar20 = *(uint *)((long)param_2 + lVar10 * 4);
      uVar25 = *(uint *)((long)param_2 + (lVar10 + 1) * 4);
      uVar22 = *(uint *)((long)param_2 + lVar15 + -4);
      uVar29 = *(uint *)((long)param_2 + lVar15 + -8);
      do {
        uVar24 = uVar22;
        uVar22 = uVar20;
        iVar9 = (int)*(short *)(param_10 + lVar11 * 2);
        uVar1 = *(uint *)((long)pvVar23 + 8);
        uVar29 = uVar1 + uVar29;
        sVar8 = (short)(iVar9 * iVar9 >> 0xf);
        iVar9 = (int)(short)(0x7fff - sVar8);
        iVar7 = (int)sVar8;
        uVar20 = uVar25 + uVar24;
        iVar18 = (int)(short)(((ulong)(uint)(iVar9 * (short)(((ulong)(uint)(sVar4 * iVar6) << 0x21)
                                                            >> 0x30)) << 0x21) >> 0x30);
        iVar17 = (int)(short)(((ulong)(uint)(iVar9 * (short)(((ulong)(uint)(sVar3 * iVar6) << 0x21)
                                                            >> 0x30)) << 0x21) >> 0x30);
        iVar14 = (int)(short)(((ulong)(uint)(iVar9 * (short)(((ulong)(uint)(sVar2 * iVar6) << 0x21)
                                                            >> 0x30)) << 0x21) >> 0x30);
        iVar19 = (int)(short)(((ulong)(uint)(iVar7 * iVar26) << 0x21) >> 0x30);
        iVar16 = (int)(short)(((ulong)(uint)(iVar7 * iVar27) << 0x21) >> 0x30);
        iVar9 = (int)(short)(((ulong)(uint)(iVar7 * iVar28) << 0x21) >> 0x30);
        *(int *)((long)param_1 + lVar11 * 4) =
             ((int)((*puVar21 & 0xffff) * iVar18) >> 0xf) + ((int)*puVar21 >> 0x10) * iVar18 * 2 +
             *(int *)((long)param_2 + lVar11 * 4) +
             ((int)((puVar21[1] + puVar21[-1] & 0xffff) * iVar17) >> 0xf) +
             ((int)(puVar21[1] + puVar21[-1]) >> 0x10) * iVar17 * 2 +
             ((int)((puVar21[2] + puVar21[-2] & 0xffff) * iVar14) >> 0xf) +
             ((int)(puVar21[2] + puVar21[-2]) >> 0x10) * iVar14 * 2 +
             ((int)((uVar22 & 0xffff) * iVar19) >> 0xf) + ((int)uVar22 >> 0x10) * iVar19 * 2 +
             ((int)((uVar20 & 0xffff) * iVar16) >> 0xf) + ((int)uVar20 >> 0x10) * iVar16 * 2 +
             ((int)((uVar29 & 0xffff) * iVar9) >> 0xf) + ((int)uVar29 >> 0x10) * iVar9 * 2;
        lVar11 = lVar11 + 1;
        puVar21 = puVar21 + 1;
        pvVar23 = (void *)((long)pvVar23 + 4);
        uVar20 = uVar25;
        uVar25 = uVar1;
        uVar29 = uVar24;
      } while ((int)lVar11 < (int)param_11);
      uVar12 = (ulong)param_11;
    }
    if (iVar5 == 0) {
      if (param_2 != param_1) {
        uVar12 = -(ulong)(param_11 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_11 << 2;
        memmove((void *)((long)param_1 + uVar12),(void *)((long)param_2 + uVar12),
                -(ulong)(param_5 - param_11 >> 0x1f) & 0xfffffffc00000000 |
                (ulong)(param_5 - param_11) << 2);
        return;
      }
    }
    else {
      iVar5 = param_5 - (int)uVar12;
      uVar12 = -(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2;
      lVar11 = (long)param_2 + lVar15 + uVar12;
      if (0 < iVar5) {
        lVar13 = 0;
        uVar29 = *(uint *)((long)param_2 + lVar15 + -8 + uVar12);
        uVar20 = *(uint *)((long)param_2 + lVar15 + -4 + uVar12);
        uVar25 = *(uint *)((long)param_2 + lVar10 * 4 + uVar12);
        uVar22 = *(uint *)((long)param_2 + (lVar10 + 1) * 4 + uVar12);
        do {
          uVar1 = *(uint *)(lVar11 + 8);
          uVar29 = uVar29 + uVar1;
          lVar11 = lVar11 + 4;
          *(int *)((long)param_1 + lVar13 * 4 + uVar12) =
               ((int)((uVar25 & 0xffff) * iVar26) >> 0xf) + ((int)uVar25 >> 0x10) * iVar26 * 2 +
               *(int *)((long)param_2 + lVar13 * 4 + uVar12) +
               ((int)((uVar20 + uVar22 & 0xffff) * iVar27) >> 0xf) +
               ((int)(uVar20 + uVar22) >> 0x10) * iVar27 * 2 +
               ((int)((uVar29 & 0xffff) * iVar28) >> 0xf) + ((int)uVar29 >> 0x10) * iVar28 * 2;
          lVar13 = lVar13 + 1;
          uVar29 = uVar20;
          uVar20 = uVar25;
          uVar25 = uVar22;
          uVar22 = uVar1;
        } while ((int)lVar13 < iVar5);
      }
    }
  }
  return;
}

