// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00102b28
// address: 0x102b28
// body: available
// range: 0x102b28-0x102bcb inclusive
// range: 0x102bd0-0x102bdb inclusive
// range: 0x102be0-0x102beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102b28(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  
  lVar1 = param_1 + 0x228;
  _mcount();
  uVar3 = _raw_spin_lock_irqsave(lVar1);
  iVar2 = usb_hcd_check_unlink_urb(param_1,param_2,param_3);
  if (iVar2 == 0) {
    if (*(char *)(**(long **)(param_2 + 8) + 0x50) == '\x02') {
      FUN_00100218(lVar1);
    }
    if (*(int *)(param_1 + 0x5a8) != 2) {
      if ((*(byte *)(param_1 + 0x644) >> 1 & 1) == 0) {
        FUN_001021d0(lVar1);
      }
      else {
        *(byte *)(param_1 + 0x644) = *(byte *)(param_1 + 0x644) | 4;
      }
    }
  }
  _raw_spin_unlock_irqrestore(lVar1,uVar3);
  return iVar2;
}

