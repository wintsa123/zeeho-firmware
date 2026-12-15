// 功能：功能未能确认；可见调用方 QQuickItem::componentComplete。
// rea decompile_all
// name: FUN_002ae4d8
// address: 0x2ae4d8
// body: available
// range: 0x2ae4d8-0x2ae59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ae4d8(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 uStack0000000000000000;
  long local_48 [9];
  
  local_48[0] = *(long *)(param_1 + 0xc0);
  lVar2 = 0;
  local_48[1] = *(undefined8 *)(param_1 + 200);
  local_48[2] = *(undefined8 *)(param_1 + 0xd0);
  local_48[3] = *(undefined8 *)(param_1 + 0xd8);
  local_48[4] = *(undefined8 *)(param_1 + 0xf8);
  local_48[5] = *(undefined8 *)(param_1 + 0xe0);
  local_48[6] = *(undefined8 *)(param_1 + 0xe8);
  local_48[7] = *(undefined8 *)(param_1 + 0xf0);
  local_48[8] = *(undefined8 *)(param_1 + 0x100);
  FUN_002ae374(local_48,&uStack0000000000000000,6);
  FUN_002ab774(local_48,&uStack0000000000000000);
  lVar1 = 0;
  do {
    lVar3 = local_48[lVar2];
    if (lVar3 != lVar1) {
      FUN_002abad4(param_1,lVar3);
    }
    lVar2 = lVar2 + 1;
    lVar1 = lVar3;
  } while (lVar2 != 9);
  FUN_002aca84(param_1);
  return;
}

