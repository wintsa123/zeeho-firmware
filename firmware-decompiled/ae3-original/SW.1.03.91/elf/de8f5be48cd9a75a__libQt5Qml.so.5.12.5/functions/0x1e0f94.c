// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_001e0f94
// address: 0x1e0f94
// body: available
// range: 0x1e0f94-0x1e105b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001e0f94(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  long lVar4;
  long local_8;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_2 + 8);
  if ((uVar1 & 0xfffffff7) == 0x46) {
    return 1;
  }
  local_8 = param_2;
  if (uVar1 == 0x40) {
    lVar4 = *(long *)(param_2 + 0x10);
  }
  else {
    if (uVar1 == 0x47) {
      while (*(long *)(param_2 + 0x18) != 0) {
        param_2 = *(long *)(param_2 + 0x18);
      }
    }
    else {
      if (uVar1 != 5) {
        if (((uVar1 != 0x26) || (lVar4 = *(long *)(param_2 + 0x20), lVar4 == 0)) ||
           (cVar3 = FUN_001e0f94(param_1,*(undefined8 *)(param_2 + 0x18)), cVar3 == '\0')) {
          return 0;
        }
        goto LAB_001e0fe0;
      }
      lVar4 = FUN_001ec6f8(param_1,&local_8);
      if (*(char *)(lVar4 + 0xaf) != '\0') {
        return 0;
      }
    }
    lVar4 = *(long *)(param_2 + 0x10);
  }
LAB_001e0fe0:
  uVar2 = FUN_001e0f94(param_1,lVar4);
  return uVar2;
}

