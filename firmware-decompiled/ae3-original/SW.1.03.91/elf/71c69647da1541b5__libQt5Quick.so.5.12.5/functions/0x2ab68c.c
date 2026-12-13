// 功能：功能未能确认；检查条件 param_2 == 8。
// rea decompile_all
// name: FUN_002ab68c
// address: 0x2ab68c
// body: available
// range: 0x2ab68c-0x2ab753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002ab68c(long param_1,uint param_2)

{
  long lVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  
  if (param_2 == 8) {
    dVar7 = *(double *)(*(long *)(param_1 + 8) + 0xf8);
    dVar2 = *(double *)(*(long *)(param_1 + 8) + 0x108);
LAB_002ab704:
    auVar5._0_8_ = dVar2 + dVar7;
    auVar5._8_8_ = 0;
    return auVar5;
  }
  if (param_2 < 9) {
    if (param_2 != 2) {
      if (param_2 == 4) {
        auVar6._0_8_ = *(ulong *)(*(long *)(param_1 + 8) + 0xf8);
        auVar6._8_8_ = 0;
        return auVar6;
      }
      if (param_2 == 1) {
        auVar3._0_8_ = *(ulong *)(*(long *)(param_1 + 8) + 0xf0);
        auVar3._8_8_ = 0;
        return auVar3;
      }
      return ZEXT816(0);
    }
    dVar7 = *(double *)(*(long *)(param_1 + 8) + 0xf0);
    dVar2 = *(double *)(*(long *)(param_1 + 8) + 0x100);
    goto LAB_002ab704;
  }
  if (param_2 == 0x20) {
    dVar2 = (double)FUN_002ab46c();
    lVar1 = *(long *)(param_1 + 8);
LAB_002ab730:
    dVar7 = *(double *)(lVar1 + 0xf8);
  }
  else {
    if (param_2 == 0x40) {
      lVar1 = *(long *)(param_1 + 8);
      dVar2 = *(double *)(lVar1 + 0x120);
      goto LAB_002ab730;
    }
    if (param_2 != 0x10) {
      dVar2 = 0.0;
      goto LAB_002ab6f0;
    }
    dVar2 = (double)FUN_002ab430();
    dVar7 = *(double *)(*(long *)(param_1 + 8) + 0xf0);
  }
  dVar2 = dVar2 + dVar7;
LAB_002ab6f0:
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar2;
  return auVar4;
}

