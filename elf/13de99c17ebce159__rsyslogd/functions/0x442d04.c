// 功能：功能未能确认；可见对 dbgprintf、deflate 的调用。
// rea decompile_all
// name: FUN_00442d04
// address: 0x442d04
// body: available
// range: 0x442d04-0x442e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00442d04(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_8000 [32768];
  
  if (*(char *)(param_1 + 0x38) == '\0') {
    iVar3 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0;
    do {
      if (Debug != 0) {
        dbgprintf("in deflate() loop, avail_in %d, total_in %ld\n",*(undefined4 *)(param_1 + 0x48),
                  *(undefined8 *)(param_1 + 0x50));
      }
      *(undefined1 **)(param_1 + 0x58) = auStack_8000;
      *(undefined4 *)(param_1 + 0x60) = 0x8000;
      uVar1 = deflate(param_1 + 0x40,4);
      if (Debug != 0) {
        dbgprintf("after deflate, ret %d, avail_out %d\n",uVar1,*(undefined4 *)(param_1 + 0x60));
      }
      iVar3 = 0x8000 - *(int *)(param_1 + 0x60);
      if (iVar3 != 0) {
        iVar3 = FUN_00442e74(param_1,auStack_8000,iVar3);
        if (iVar3 != 0) goto LAB_00442db0;
      }
    } while (*(int *)(param_1 + 0x60) == 0);
    iVar3 = 0;
LAB_00442db0:
    iVar2 = deflateEnd(param_1 + 0x40);
    if ((iVar2 != 0) && (Debug != 0)) {
      dbgprintf("error %d returned from zlib/deflateEnd()\n",iVar2);
    }
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  return iVar3;
}

