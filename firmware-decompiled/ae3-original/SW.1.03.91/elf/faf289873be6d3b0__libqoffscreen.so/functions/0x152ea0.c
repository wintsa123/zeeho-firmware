// 功能：功能未能确认；可见对 FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_00152ea0
// address: 0x152ea0
// body: available
// range: 0x152ea0-0x152f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00152ea0(uint *param_1,uint param_2,long param_3,long param_4,long param_5)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  uVar6 = 0;
  uVar1 = 0x10000;
  do {
    if (*param_1 <= (uint)uVar6) {
      return uVar1;
    }
    lVar4 = uVar6 * 8;
    lVar3 = *(long *)(param_3 + lVar4);
    if (lVar3 != 0) {
      lVar2 = *(long *)(*(long *)(param_1 + 4) + lVar4);
      if (lVar2 == 0) {
        return 0;
      }
      if (lVar3 != lVar2) {
        if ((param_2 & 0x4000) == 0) {
          lVar4 = lVar3;
          if (0 < lVar3) {
            lVar4 = 0;
          }
          if (lVar2 < lVar4) {
            return 0;
          }
          lVar4 = lVar3;
          if (lVar3 < 0) {
            lVar4 = 0;
          }
          if (lVar4 < lVar2) {
            return 0;
          }
        }
        else {
          lVar5 = *(long *)(param_4 + lVar4);
          if (lVar2 < lVar5) {
            return 0;
          }
          lVar4 = *(long *)(param_5 + lVar4);
          if (lVar4 < lVar2) {
            return 0;
          }
          if (lVar2 < lVar3) {
            lVar3 = lVar3 - lVar5;
            lVar2 = lVar2 - lVar5;
          }
          else {
            lVar3 = lVar4 - lVar3;
            lVar2 = lVar4 - lVar2;
          }
        }
        uVar1 = FT_MulDiv(uVar1,lVar2,lVar3);
      }
    }
    uVar6 = (ulong)((uint)uVar6 + 1);
  } while( true );
}

