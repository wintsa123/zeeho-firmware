// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00109b10
// address: 0x109b10
// body: available
// range: 0x109b10-0x109bd3 inclusive
// range: 0x109bd8-0x109bf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109b10(long param_1,long param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  _mcount();
  uVar3 = _raw_spin_lock_irqsave(param_1 + 0x2fc);
  iVar2 = usb_hcd_check_unlink_urb(param_1,param_2,param_3);
  if ((iVar2 == 0) && (*(uint *)(param_2 + 0x58) >> 0x1e != 0)) {
    lVar4 = *(long *)(param_2 + 8);
    cVar1 = *(char *)(lVar4 + 0x84);
    *(byte *)(lVar4 + 0x86) = *(byte *)(lVar4 + 0x86) | 0x20;
    if (cVar1 == '\x03') {
      FUN_00104670(param_1 + 0x228);
    }
    else if (cVar1 == '\x05') {
      *(byte *)(lVar4 + 0x88) = *(byte *)(lVar4 + 0x88) | 4;
    }
    else if (cVar1 == '\x01') {
      if (*(uint *)(param_2 + 0x58) >> 0x1e == 1) {
        FUN_00108370();
      }
      else {
        FUN_00105aa8();
      }
    }
  }
  _raw_spin_unlock_irqrestore(param_1 + 0x2fc,uVar3);
  return iVar2;
}

