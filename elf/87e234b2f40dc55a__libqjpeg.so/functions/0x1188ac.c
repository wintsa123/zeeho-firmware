// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_001188ac
// address: 0x1188ac
// body: available
// range: 0x1188ac-0x1189a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001188ac(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  
  if (*(int *)(param_1 + 0x24) != 0xcc) {
    (*(code *)**(undefined8 **)(param_1 + 0x238))();
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0xcc;
  }
  do {
    if (*(int *)(*(long *)(param_1 + 0x238) + 0x10) == 0) {
      *(uint *)(param_1 + 0x24) = (*(int *)(param_1 + 0x5c) != 0) + 0xcd;
      return 1;
    }
    while( true ) {
      uVar2 = *(uint *)(param_1 + 0x8c);
      if (uVar2 <= *(uint *)(param_1 + 0xa8)) break;
      puVar3 = *(undefined8 **)(param_1 + 0x10);
      if (puVar3 != (undefined8 *)0x0) {
        puVar3[1] = (ulong)*(uint *)(param_1 + 0xa8);
        puVar3[2] = (ulong)uVar2;
        (*(code *)*puVar3)(param_1);
      }
      iVar1 = *(int *)(param_1 + 0xa8);
      (**(code **)(*(long *)(param_1 + 0x240) + 8))(param_1,0,param_1 + 0xa8,0);
      if (*(int *)(param_1 + 0xa8) == iVar1) {
        return 0;
      }
    }
    (**(code **)(*(long *)(param_1 + 0x238) + 8))(param_1);
    (*(code *)**(undefined8 **)(param_1 + 0x238))(param_1);
    *(undefined4 *)(param_1 + 0xa8) = 0;
  } while( true );
}

