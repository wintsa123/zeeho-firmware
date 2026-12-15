// 功能：功能未能确认；可见对 sqlite3_step、sqlite3_column_int64 的调用。
// rea decompile_all
// name: FUN_00191224
// address: 0x191224
// body: available
// range: 0x191224-0x19133f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00191224(long param_1)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  uint local_4;
  
  if (*(ushort *)(param_1 + 8) < 2) {
    iVar2 = sqlite3_step(*(undefined8 *)(param_1 + 0x10));
    if (iVar2 == 100) {
      uVar4 = sqlite3_column_int64(*(undefined8 *)(param_1 + 0x10),0);
      *(undefined8 *)(param_1 + 0x30) = uVar4;
      uVar3 = 0;
    }
    else {
      *(undefined1 *)(param_1 + 10) = 1;
      uVar3 = sqlite3_reset(*(undefined8 *)(param_1 + 0x10));
    }
  }
  else {
    lVar5 = *(long *)(param_1 + 0x18);
    local_4 = 0;
    if (lVar5 == 0) {
      *(undefined1 *)(param_1 + 10) = 1;
    }
    else {
      do {
        if (*(char *)(param_1 + 0xb) == '\0') {
          sqlite3_reset(*(undefined8 *)(param_1 + 0x10));
        }
        FUN_00166788(param_1,lVar5,&local_4);
        cVar1 = *(char *)(lVar5 + 0x30);
        *(char *)(param_1 + 10) = cVar1;
        *(undefined1 *)(param_1 + 0xb) = 1;
        *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar5 + 0x28);
        *(undefined4 *)(param_1 + 0x70) = 1;
      } while ((cVar1 == '\0') && (iVar2 = FUN_0018fc6c(param_1,&local_4), iVar2 != 0));
    }
    uVar3 = (ulong)local_4;
    if (local_4 == 0) {
      if (*(char *)(param_1 + 0x4c) == '\0') {
        if (*(long *)(param_1 + 0x30) <= *(long *)(param_1 + 0x68)) {
          return 0;
        }
      }
      else if (*(long *)(param_1 + 0x60) <= *(long *)(param_1 + 0x30)) {
        return 0;
      }
      *(undefined1 *)(param_1 + 10) = 1;
    }
  }
  return uVar3;
}

