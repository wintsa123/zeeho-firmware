// 功能：功能未能确认；可见对 FT_DivFix、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_0011865c
// address: 0x11865c
// body: available
// range: 0x11865c-0x1187b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011865c(ulong param_1,int param_2,ulong param_3,uint param_4,long param_5,long param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  param_3 = param_3 & 0xffffffff;
  uVar1 = -(param_1 >> 0x1f & 1) & 0xfffffff000000000 | (param_1 & 0xffffffff) << 4;
  lVar8 = 0;
  uVar2 = (ulong)param_4;
  do {
    param_5 = param_5 + lVar8;
    param_6 = param_6 + lVar8;
    uVar11 = uVar2;
    if (*(long *)(param_5 + (-(uVar2 >> 0x1f) & 0xfffffff000000000 | uVar2 << 4)) <
        *(long *)(param_5 + (-(param_3 >> 0x1f) & 0xfffffff000000000 | param_3 << 4))) {
      uVar11 = param_3;
      param_3 = uVar2;
    }
    uVar5 = -(param_3 >> 0x1f) & 0xfffffff000000000 | param_3 << 4;
    uVar2 = -(uVar11 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4;
    lVar7 = *(long *)(param_5 + uVar5);
    lVar9 = *(long *)(param_5 + uVar2);
    lVar10 = *(long *)(param_6 + uVar5);
    lVar12 = *(long *)(param_6 + uVar2);
    if (lVar7 != lVar9 || lVar10 == lVar12) {
      if (lVar7 == lVar9) {
        uVar3 = 0;
      }
      else {
        uVar3 = FT_DivFix(lVar12 - lVar10,lVar9 - lVar7);
      }
      for (lVar6 = 0; (int)param_1 + (int)lVar6 <= param_2; lVar6 = lVar6 + 1) {
        lVar4 = *(long *)(param_5 + uVar1 + lVar6 * 0x10);
        if (lVar7 < lVar4) {
          if (lVar4 < lVar9) {
            lVar4 = FT_MulFix(lVar4 - lVar7,uVar3);
            lVar4 = lVar10 + lVar4;
          }
          else {
            lVar4 = (lVar12 - lVar9) + lVar4;
          }
        }
        else {
          lVar4 = (lVar10 - lVar7) + lVar4;
        }
        *(long *)(param_6 + uVar1 + lVar6 * 0x10) = lVar4;
      }
    }
    lVar8 = lVar8 + 8;
    uVar2 = uVar11;
  } while (lVar8 != 0x10);
  return;
}

