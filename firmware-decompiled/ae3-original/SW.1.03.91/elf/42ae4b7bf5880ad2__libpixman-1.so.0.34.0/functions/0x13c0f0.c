// 功能：功能未能确认；检查条件 param_2 == 2。
// rea decompile_all
// name: FUN_0013c0f0
// address: 0x13c0f0
// body: available
// range: 0x13c0f0-0x13c293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013c0f0(short *param_1,uint param_2)

{
  uint uVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  ulong uVar9;
  short *psVar11;
  short *psVar10;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  
LAB_0013c100:
  sVar3 = param_1[1];
  if (param_2 == 2) {
    if (sVar3 <= param_1[5]) {
      if (param_1[5] != sVar3) {
        return;
      }
      if (*param_1 <= param_1[4]) {
        return;
      }
    }
    sVar4 = *param_1;
    *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 4);
    param_1[4] = sVar4;
    param_1[5] = sVar3;
    param_1[6] = param_1[2];
    param_1[7] = param_1[3];
    return;
  }
  sVar4 = *param_1;
  sVar5 = param_1[2];
  uVar9 = -(ulong)((uint)((int)param_2 >> 1) >> 0x1f) & 0xfffffff800000000 |
          (ulong)(uint)((int)param_2 >> 1) << 3;
  sVar6 = param_1[3];
  *(undefined8 *)param_1 = *(undefined8 *)((long)param_1 + uVar9);
  *(short *)((long)param_1 + uVar9) = sVar4;
  *(short *)((long)param_1 + uVar9 + 2) = sVar3;
  uVar13 = 0;
  *(short *)((long)param_1 + uVar9 + 4) = sVar5;
  *(short *)((long)param_1 + uVar9 + 6) = sVar6;
  sVar3 = param_1[1];
  sVar4 = *param_1;
  uVar14 = param_2;
  do {
    psVar10 = param_1 + (long)(int)uVar13 * 4;
    while( true ) {
      uVar1 = (int)uVar13 + 1;
      uVar13 = (ulong)uVar1;
      psVar2 = psVar10 + 4;
      if (param_2 == uVar1) break;
      psVar11 = psVar10 + 5;
      psVar10 = psVar2;
      if ((sVar3 <= *psVar11) && ((sVar3 != *psVar11 || (sVar4 <= *psVar2)))) goto LAB_0013c1cc;
    }
    uVar13 = (ulong)param_2;
LAB_0013c1cc:
    psVar10 = param_1 + (long)(int)uVar14 * 4;
    do {
      do {
        psVar11 = psVar10 + -4;
        psVar2 = psVar10 + -3;
        uVar14 = uVar14 - 1;
        psVar10 = psVar11;
      } while (sVar3 < *psVar2);
    } while ((sVar3 == *psVar2) && (sVar4 < *psVar11));
    lVar12 = (long)(int)uVar14;
    psVar10 = param_1 + lVar12 * 4;
    if ((int)uVar14 <= (int)uVar13) break;
    uVar9 = -(uVar13 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3;
    sVar8 = *(short *)((long)param_1 + uVar9);
    sVar5 = *(short *)((long)param_1 + uVar9 + 2);
    sVar6 = *(short *)((long)param_1 + uVar9 + 4);
    sVar7 = *(short *)((long)param_1 + uVar9 + 6);
    *(undefined8 *)((long)param_1 + uVar9) = *(undefined8 *)(param_1 + lVar12 * 4);
    param_1[lVar12 * 4] = sVar8;
    psVar10[1] = sVar5;
    psVar10[2] = sVar6;
    psVar10[3] = sVar7;
  } while( true );
  sVar3 = *param_1;
  sVar4 = param_1[1];
  sVar5 = param_1[2];
  sVar6 = param_1[3];
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + lVar12 * 4);
  *psVar10 = sVar3;
  psVar10[1] = sVar4;
  psVar10[2] = sVar5;
  psVar10[3] = sVar6;
  if (2 < (int)(param_2 - uVar14)) {
    FUN_0013c0f0(param_1 + (lVar12 + 1) * 4,(param_2 - uVar14) + -1);
  }
  param_2 = uVar14;
  if ((int)uVar14 < 2) {
    return;
  }
  goto LAB_0013c100;
}

