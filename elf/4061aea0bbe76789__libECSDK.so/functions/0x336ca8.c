// 功能：功能未能确认；函数体调用了 FUN_00345ee0、FUN_00345f40。
// rea decompile_all
// name: FUN_00336ca8
// address: 0x336ca8
// body: available
// range: 0x336ca8-0x336de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00336ca8(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  
  FUN_00345ee0(param_1,2);
  lVar2 = *(long *)(param_1 + 0xf18);
  if ((lVar2 == 0) || (*(long *)(lVar2 + 0x810) == 0)) {
    FUN_00345f40(param_1,2);
    return 0;
  }
  lVar5 = 0;
  uVar6 = 0;
  while( true ) {
    for (plVar4 = *(long **)(lVar2 + uVar6 * 8); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      lVar2 = lVar5;
      if (plVar4[5] != 0) {
        lVar3 = FUN_003350a8(plVar4);
        if (lVar3 == 0) {
          FUN_003298c0(lVar5);
          lVar5 = 0;
          goto LAB_00336d4c;
        }
        lVar2 = FUN_003296f8(lVar5,lVar3);
        if (lVar2 == 0) {
          (*(code *)PTR_free_004f1838)(lVar3);
          FUN_003298c0(lVar5);
          FUN_00345f40(param_1,2);
          return 0;
        }
      }
      lVar5 = lVar2;
    }
    uVar1 = (int)uVar6 + 1;
    uVar6 = (ulong)uVar1;
    if (uVar1 == 0x100) break;
    lVar2 = *(long *)(param_1 + 0xf18);
  }
LAB_00336d4c:
  FUN_00345f40(param_1,2);
  return lVar5;
}

