// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 0x16 处的操作。
// rea decompile_all
// name: FUN_00121bb0
// address: 0x121bb0
// body: available
// range: 0x121bb0-0x121c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x121c48 to 0x1206c8 FUN_001206c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121bb0(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  puVar2 = (undefined8 *)(*(code *)**(undefined8 **)(param_1 + 8))(param_1,0,0x108);
  *(undefined8 **)(param_1 + 0x260) = puVar2;
  *puVar2 = FUN_001206c8;
  puVar2[1] = FUN_00120a3c;
  puVar2[2] = FUN_00121a00;
  *(undefined4 *)(puVar2 + 0x16) = 0;
  puVar2[5] = FUN_001204ec;
  lVar3 = 0;
  do {
    *(code **)((long)puVar2 + lVar3 * 2 + 0x30) = FUN_001204ec;
    lVar1 = lVar3 + 4;
    *(undefined4 *)((long)puVar2 + lVar3 + 0xb4) = 0;
    lVar3 = lVar1;
  } while (lVar1 != 0x40);
  puVar2[6] = FUN_00121640;
  puVar2[0x14] = FUN_00121640;
  FUN_001206c8(param_1);
  return;
}

