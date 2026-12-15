// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_001490b8
// address: 0x1490b8
// body: available
// range: 0x1490b8-0x149197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001490b8(long param_1)

{
  void *__s;
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0xcf0);
  if (lVar3 == 0) {
    uVar1 = 0xffffffff;
  }
  else if (*(char *)(*(long *)(*(long *)(lVar3 + 0x18) + -0x15b0) + 0x1444) == '\0') {
    printk(&DAT_002bf0e0,atbm_log);
    uVar1 = 0xffffffff;
  }
  else {
    __s = (void *)(lVar3 + 0x38);
    memset(__s,0,0x870);
    *(long *)(lVar3 + 0x48) = param_1 + 0xc50;
    *(long *)(lVar3 + 0x90) = lVar3 + 0x90;
    *(undefined **)(lVar3 + 0x68) = &DAT_002cc008;
    *(long *)(lVar3 + 0x98) = lVar3 + 0x90;
    __init_waitqueue_head(lVar3 + 0x70,"&ble_file->read_wait",&f_hdev);
    _raw_spin_lock_bh(lVar3 + 0x10);
    puVar2 = *(undefined8 **)(lVar3 + 8);
    *(void **)(lVar3 + 8) = __s;
    *(long *)(lVar3 + 0x38) = lVar3;
    *(undefined8 **)(lVar3 + 0x40) = puVar2;
    *puVar2 = __s;
    _raw_spin_unlock_bh(lVar3 + 0x10);
    uVar1 = 0;
  }
  return uVar1;
}

