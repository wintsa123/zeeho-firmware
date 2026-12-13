// 功能：功能未能确认；可见对 MULT32 的调用。
// rea decompile_all
// name: AudioOGGaw_v_apply_window
// address: 0x111860
// body: available
// range: 0x111860-0x1119ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioOGGaw_v_apply_window
               (long param_1,long *param_2,long param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  long lVar14;
  long local_10 [2];
  
  iVar1 = *(int *)(param_3 + (long)param_5 * 4);
  iVar2 = *(int *)(param_3 + (long)param_4 * 4);
  iVar6 = iVar1 + 3;
  if (-1 < iVar1) {
    iVar6 = iVar1;
  }
  iVar3 = *(int *)(param_3 + (long)param_6 * 4);
  iVar11 = iVar2 + 3;
  if (-1 < iVar2) {
    iVar11 = iVar2;
  }
  iVar13 = (iVar6 >> 2) - (iVar11 >> 2);
  iVar11 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar11 = iVar3;
  }
  iVar11 = ((iVar6 >> 2) + iVar1 / 2) - (iVar11 >> 2);
  iVar6 = iVar13 + iVar2 / 2;
  local_10[0] = *param_2;
  iVar2 = iVar11 + iVar3 / 2;
  local_10[1] = param_2[1];
  if (iVar13 < 1) {
    iVar13 = 0;
  }
  else {
    lVar7 = 0;
    do {
      *(undefined4 *)(param_1 + lVar7 * 4) = 0;
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < iVar13);
  }
  if (iVar13 < iVar6) {
    lVar7 = param_1 + (long)iVar13 * 4;
    lVar9 = 0;
    lVar14 = local_10[param_4];
    do {
      iVar5 = MULT32(*(undefined4 *)(lVar7 + lVar9),*(undefined4 *)(lVar14 + lVar9));
      *(int *)(lVar7 + lVar9) = iVar5 << 1;
      lVar9 = lVar9 + 4;
    } while (lVar9 != ((ulong)(uint)((iVar6 + -1) - iVar13) + 1) * 4);
  }
  uVar4 = iVar3 / 2 - 1;
  if (iVar11 < iVar2) {
    lVar7 = local_10[param_6];
    puVar8 = (undefined4 *)(lVar7 + (long)(int)uVar4 * 4);
    piVar12 = (int *)(param_1 + (long)iVar11 * 4);
    do {
      puVar10 = puVar8 + -1;
      iVar6 = MULT32(*piVar12,*puVar8);
      *piVar12 = iVar6 << 1;
      puVar8 = puVar10;
      piVar12 = piVar12 + 1;
    } while (puVar10 != (undefined4 *)(lVar7 + ((long)(int)uVar4 - (ulong)uVar4) * 4 + -4));
    iVar11 = iVar2;
  }
  if (iVar11 < iVar1) {
    puVar8 = (undefined4 *)(param_1 + (long)iVar11 * 4);
    do {
      puVar10 = puVar8 + 1;
      *puVar8 = 0;
      puVar8 = puVar10;
    } while ((undefined4 *)(param_1 + ((ulong)(uint)((iVar1 + -1) - iVar11) + (long)iVar11 + 1) * 4)
             != puVar10);
  }
  return;
}

