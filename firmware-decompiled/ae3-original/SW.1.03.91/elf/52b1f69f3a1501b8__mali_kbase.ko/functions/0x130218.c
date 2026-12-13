// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbase_instr_hwcnt_request_dump
// address: 0x130218
// body: available
// range: 0x130218-0x1302c3 inclusive
// range: 0x1302c8-0x1302eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_instr_hwcnt_request_dump(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 8);
  lVar1 = lVar3 + 0x29e8;
  uVar2 = _raw_spin_lock_irqsave(lVar1);
  if ((param_1 == *(long *)(lVar3 + 0x29f0)) && (*(int *)(lVar3 + 0x2a24) == 1)) {
    *(undefined4 *)(lVar3 + 0x2a24) = 2;
    *(undefined4 *)(lVar3 + 0x2a20) = 0;
    kbase_reg_write(lVar3,0x60,*(undefined4 *)(lVar3 + 0x29f8));
    kbase_reg_write(lVar3,100,*(undefined4 *)(lVar3 + 0x29fc));
    kbase_reg_write(lVar3,0x30,4);
    _raw_spin_unlock_irqrestore(lVar1,uVar2);
    return 0;
  }
  _raw_spin_unlock_irqrestore(lVar1,uVar2);
  return 0xffffffea;
}

