// 功能：功能未能确认；可见对 FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_0012f42c
// address: 0x12f42c
// body: available
// range: 0x12f42c-0x12f52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012f42c(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  
  param_1[0xb] = param_2;
  FUN_00122de0(*param_1);
  lVar1 = FUN_0012f3d4(*param_1);
  if (lVar1 != 0) {
    lVar3 = *(long *)(*param_1 + 0x450);
    lVar4 = *(long *)(lVar3 + 0x6d0);
    puVar7 = *(undefined8 **)param_1[10];
    (**(code **)(lVar1 + 8))(*puVar7,param_1[4],param_1[5],0,0);
    uVar2 = (ulong)*(uint *)(lVar3 + 0xb30);
    while ((int)uVar2 != 0) {
      uVar2 = (ulong)((int)uVar2 - 1);
      lVar5 = param_1[4];
      lVar6 = *(long *)(*(long *)(lVar3 + uVar2 * 8 + 0xb38) + 0x68);
      if (lVar4 == lVar6) {
        lVar6 = param_1[5];
      }
      else {
        lVar5 = FT_MulDiv(lVar5,lVar4,lVar6);
        lVar6 = FT_MulDiv(param_1[5],lVar4,lVar6);
      }
      (**(code **)(lVar1 + 8))(puVar7[uVar2 + 1],lVar5,lVar6,0,0);
    }
  }
  return 0;
}

