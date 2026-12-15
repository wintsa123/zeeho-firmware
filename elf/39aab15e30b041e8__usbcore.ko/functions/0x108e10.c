// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
// rea decompile_all
// name: FUN_00108e10
// address: 0x108e10
// body: available
// range: 0x108e10-0x108ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108e10(undefined1 *param_1)

{
  undefined1 *puVar1;
  long ***ppplVar2;
  long ***ppplVar3;
  undefined8 *puVar4;
  long ****local_10;
  long *local_8;
  
  puVar1 = param_1 + 4;
  _mcount();
  _raw_spin_lock_irq(puVar1);
  puVar4 = (undefined8 *)(param_1 + 8);
  *param_1 = 1;
  do {
    local_10 = (long ****)*puVar4;
    local_10[1] = (long ***)&local_10;
    local_8 = *(long **)(param_1 + 0x10);
    *local_8 = (long)&local_10;
    *(undefined8 **)(param_1 + 8) = puVar4;
    *(undefined8 **)(param_1 + 0x10) = puVar4;
    _raw_spin_unlock_irq(puVar1);
    while (&local_10 != (long *****)local_10) {
      ppplVar2 = *local_10;
      ppplVar3 = local_10[1];
      ppplVar2[1] = (long **)ppplVar3;
      *ppplVar3 = (long **)ppplVar2;
      *local_10 = (long ***)local_10;
      local_10[1] = (long ***)local_10;
      *(long ****)(param_1 + 0x40) = local_10[6];
      FUN_00108d10(local_10 + -4);
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
    _raw_spin_lock_irq(puVar1);
  } while (puVar4 != *(undefined8 **)(param_1 + 8));
  *param_1 = 0;
  _raw_spin_unlock_irq(puVar1);
  return;
}

