// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_0023e49c
// address: 0x23e49c
// body: available
// range: 0x23e49c-0x23e637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023e49c(long param_1,long param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  undefined8 uVar10;
  
  lVar2 = (long)param_3;
  if (param_1 != param_2) {
    for (iVar5 = 0; iVar5 < (int)param_8; iVar5 = iVar5 + 1) {
      lVar6 = *(long *)(param_2 + 0x28);
      lVar8 = *(long *)(param_2 + 0x38);
      puVar3 = (undefined8 *)
               (*(long *)(param_1 + 0x28) + lVar2 * 8 + (long)param_4 * *(long *)(param_1 + 0x38));
      for (lVar4 = 0; (int)lVar4 < param_7; lVar4 = lVar4 + 1) {
        *puVar3 = *(undefined8 *)(lVar6 + iVar5 * lVar8 + lVar4 * 8);
        puVar3 = puVar3 + param_5;
      }
      param_4 = param_4 + param_6;
    }
    return;
  }
  uVar1 = param_8;
  if (param_4 != 0 || param_3 == 0) {
    iVar5 = param_7;
    if (param_4 != 0) {
      uVar1 = (int)param_8 / 2;
    }
  }
  else {
    iVar5 = param_7 / 2;
  }
  iVar9 = param_4;
  for (iVar7 = 0; iVar7 < (int)uVar1; iVar7 = iVar7 + 1) {
    lVar6 = *(long *)(param_2 + 0x28) + (long)iVar7 * *(long *)(param_2 + 0x38);
    puVar3 = (undefined8 *)
             (*(long *)(param_1 + 0x28) + lVar2 * 8 + (long)iVar9 * *(long *)(param_1 + 0x38));
    for (lVar4 = 0; (int)lVar4 < iVar5; lVar4 = lVar4 + 1) {
      uVar10 = *(undefined8 *)(lVar6 + lVar4 * 8);
      *(undefined8 *)(lVar6 + lVar4 * 8) = *puVar3;
      *puVar3 = uVar10;
      puVar3 = puVar3 + param_5;
    }
    iVar9 = iVar9 + param_6;
  }
  if ((param_4 != 0 && param_3 != 0) && ((param_8 & 1) != 0)) {
    lVar8 = *(long *)(param_2 + 0x28) + (long)((int)param_8 / 2) * *(long *)(param_2 + 0x38);
    lVar6 = lVar8 + (long)param_5 * -8;
    for (lVar4 = 0; lVar2 = lVar2 + param_5, (int)lVar4 < param_7 / 2; lVar4 = lVar4 + 1) {
      uVar10 = *(undefined8 *)(lVar8 + lVar4 * 8);
      *(undefined8 *)(lVar8 + lVar4 * 8) = *(undefined8 *)(lVar6 + lVar2 * 8);
      *(undefined8 *)(lVar6 + lVar2 * 8) = uVar10;
    }
  }
  return;
}

