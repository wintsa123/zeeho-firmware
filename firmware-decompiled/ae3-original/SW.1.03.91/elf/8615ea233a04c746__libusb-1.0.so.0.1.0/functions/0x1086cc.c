// 功能：功能未能确认；可见对 libusb_cancel_transfer、__errno_location 的调用。
// rea decompile_all
// name: FUN_001086cc
// address: 0x1086cc
// body: available
// range: 0x1086cc-0x1087f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001086cc(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  long local_10;
  long lStack_8;
  
  if (*(long *)(param_1 + 0xe0) == param_1 + 0xd8) {
LAB_001086f4:
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0010ca48(0,&local_10);
    if (-1 < (int)uVar2) {
      lVar5 = *(long *)(param_1 + 0xe0);
      do {
        if ((param_1 + 0xd8 == lVar5) ||
           ((lVar4 = *(long *)(lVar5 + 0x20), lVar4 == 0 && (*(long *)(lVar5 + 0x28) == 0))))
        goto LAB_001086f4;
        if ((*(byte *)(lVar5 + 0x39) & 3) == 0) {
          if ((local_10 < lVar4) ||
             ((local_10 == lVar4 && (lStack_8 / 1000 < *(long *)(lVar5 + 0x28)))))
          goto LAB_001086f4;
          *(byte *)(lVar5 + 0x39) = *(byte *)(lVar5 + 0x39) | 2;
          iVar1 = libusb_cancel_transfer(lVar5 + 0x70);
          if (iVar1 == 0) {
            *(byte *)(lVar5 + 0x39) = *(byte *)(lVar5 + 0x39) | 4;
          }
          else {
            piVar3 = __errno_location();
            FUN_0010480c(*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x70) + 0x48) + 0x38),2,
                         "handle_timeout","async cancel failed %d errno=%d",iVar1,*piVar3);
          }
        }
        lVar5 = *(long *)(lVar5 + 8);
      } while( true );
    }
  }
  return uVar2;
}

