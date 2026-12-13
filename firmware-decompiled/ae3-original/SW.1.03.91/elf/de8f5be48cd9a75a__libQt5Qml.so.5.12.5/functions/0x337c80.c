// 功能：功能未能确认；检查条件 param_2 == 0xb。
// rea decompile_all
// name: FUN_00337c80
// address: 0x337c80
// body: available
// range: 0x337c80-0x337d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00337c80(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0xb) {
    puVar4 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      uVar1 = FUN_00338554();
    }
    else {
      uVar1 = 0xffffffff;
    }
    *puVar4 = uVar1;
    return;
  }
  if ((param_2 == 1) && (param_3 == 0)) {
    plVar2 = (long *)*param_4;
    lVar3 = *(long *)(param_1 + 8);
    *plVar2 = param_1;
    plVar2[1] = lVar3 + 0x70;
    plVar2[2] = (long)FUN_00338928;
    plVar2[3] = (long)&LAB_003384c4;
    plVar2[4] = (long)FUN_00338854;
    plVar2[5] = (long)FUN_00338800;
    plVar2[6] = 0;
    plVar2[7] = 0;
    return;
  }
  return;
}

