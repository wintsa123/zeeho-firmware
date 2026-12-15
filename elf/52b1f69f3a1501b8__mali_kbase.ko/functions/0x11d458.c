// 功能：功能未能确认；可见对 _mcount、kstrtouint 的调用。
// rea decompile_all
// name: FUN_0011d458
// address: 0x11d458
// body: available
// range: 0x11d458-0x11d543 inclusive
// range: 0x11d548-0x11d577 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011d458(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  uint local_4;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0xa0);
  if (lVar4 == 0) {
    param_4 = 0xffffffffffffffed;
  }
  else {
    iVar1 = kstrtouint(param_3,0,&local_4);
    if ((iVar1 != 0) || (1 < local_4)) {
      dev_err(*(undefined8 *)(lVar4 + 0x20),
              "Couldn\'t process js_ctx_scheduling_mode write operation.\nUse format <js_ctx_scheduling_mode>\n"
             );
      return 0xffffffffffffffea;
    }
    if (local_4 != *(uint *)(lVar4 + 0x2fe4)) {
      mutex_lock(lVar4 + 0x2b10);
      uVar2 = _raw_spin_lock_irqsave(lVar4 + 0x2fb0);
      plVar3 = *(long **)(lVar4 + 0x2b00);
      *(uint *)(lVar4 + 0x2fe4) = local_4;
      for (; (long *)(lVar4 + 0x2b00) != plVar3; plVar3 = (long *)*plVar3) {
        kbase_js_update_ctx_priority(plVar3 + -2);
      }
      _raw_spin_unlock_irqrestore(lVar4 + 0x2fb0,uVar2);
      mutex_unlock(lVar4 + 0x2b10);
    }
  }
  return param_4;
}

