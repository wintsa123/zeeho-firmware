// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock 的调用。
// rea decompile_all
// name: usb_hcd_giveback_urb
// address: 0x108ee8
// body: available
// range: 0x108ee8-0x108fa3 inclusive
// range: 0x108fa8-0x108ffb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_hcd_giveback_urb(long param_1,long param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  
  _mcount();
  if (*(int *)(param_2 + 0x18) == 0) {
    *(undefined4 *)(param_2 + 0x18) = param_3;
  }
  if (((*(uint *)(*(long *)(param_1 + 0x108) + 0x20) >> 8 & 1) == 0) &&
     (*(long *)(*(long *)(param_2 + 0x48) + 0x38) != 0)) {
    FUN_00108d10(param_2);
  }
  else if (*(int *)(param_2 + 0x58) < 0) {
    _raw_spin_lock(param_1 + 0x19c);
    plVar3 = *(long **)(param_1 + 0x1a8);
    *(long *)(param_1 + 0x1a8) = param_2 + 0x20;
    *(long *)(param_2 + 0x20) = param_1 + 0x1a0;
    *(long **)(param_2 + 0x28) = plVar3;
    *plVar3 = param_2 + 0x20;
    cVar1 = *(char *)(param_1 + 0x198);
    _raw_spin_unlock(param_1 + 0x19c);
    if (cVar1 == '\0') {
      iVar2 = test_and_set_bit(0,param_1 + 0x1b8);
      if (iVar2 == 0) {
        __tasklet_schedule(param_1 + 0x1b0);
      }
    }
  }
  else {
    _raw_spin_lock(param_1 + 0x154);
    plVar3 = *(long **)(param_1 + 0x160);
    *(long *)(param_1 + 0x160) = param_2 + 0x20;
    *(long *)(param_2 + 0x20) = param_1 + 0x158;
    *(long **)(param_2 + 0x28) = plVar3;
    *plVar3 = param_2 + 0x20;
    cVar1 = *(char *)(param_1 + 0x150);
    _raw_spin_unlock(param_1 + 0x154);
    if (cVar1 == '\0') {
      iVar2 = test_and_set_bit(0,param_1 + 0x170);
      if (iVar2 == 0) {
        __tasklet_hi_schedule(param_1 + 0x168);
      }
    }
  }
  return;
}

