// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbase_instr_hwcnt_enable_internal
// address: 0x130458
// body: available
// range: 0x130458-0x130623 inclusive
// range: 0x130628-0x130653 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_instr_hwcnt_enable_internal(long param_1,long param_2,ulong *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  _mcount();
  if ((*param_3 == 0) || ((*param_3 & 0x7ff) != 0)) {
    return 0xffffffea;
  }
  lVar1 = param_1 + 0x29e8;
  uVar4 = _raw_spin_lock_irqsave(lVar1);
  if (*(int *)(param_1 + 0x2a24) == 0) {
    uVar3 = kbase_reg_read(param_1,0x28);
    kbase_reg_write(param_1,0x28,uVar3 | 0x10000);
    *(long *)(param_1 + 0x29f0) = param_2;
    *(ulong *)(param_1 + 0x29f8) = *param_3;
    *(ulong *)(param_1 + 0x2a00) = param_3[1];
    _raw_spin_unlock_irqrestore(lVar1,uVar4);
    uVar2 = *(int *)(param_2 + 0x1fccc) << 4;
    uVar3 = uVar2 | 0x100;
    if ((char)param_3[4] == '\0') {
      uVar3 = uVar2;
    }
    kbase_reg_write(param_1,0x68,uVar3);
    kbase_reg_write(param_1,0x60,(int)*param_3);
    kbase_reg_write(param_1,100,*(undefined4 *)((long)param_3 + 4));
    kbase_reg_write(param_1,0x6c,(int)param_3[2]);
    kbase_reg_write(param_1,0x70,*(undefined4 *)((long)param_3 + 0x14));
    kbase_reg_write(param_1,0x7c,*(undefined4 *)((long)param_3 + 0x1c));
    if (((uint)*(undefined8 *)(param_1 + 0x29c0) >> 9 & 1) == 0) {
      kbase_reg_write(param_1,0x74,(int)param_3[3]);
      kbase_reg_write(param_1,0x68,uVar3 | 1);
      uVar3 = (uint)*(undefined8 *)(param_1 + 0x29c0);
    }
    else {
      kbase_reg_write(param_1,0x74,0);
      kbase_reg_write(param_1,0x68,uVar3 | 1);
      uVar3 = (uint)*(undefined8 *)(param_1 + 0x29c0);
    }
    if ((uVar3 >> 9 & 1) != 0) {
      kbase_reg_write(param_1,0x74,(int)param_3[3]);
    }
    uVar4 = _raw_spin_lock_irqsave(lVar1);
    *(undefined4 *)(param_1 + 0x2a20) = 1;
    *(undefined4 *)(param_1 + 0x2a24) = 1;
    __wake_up(param_1 + 0x2a08,3,1,0);
    _raw_spin_unlock_irqrestore(lVar1,uVar4);
    uVar4 = 0;
  }
  else {
    _raw_spin_unlock_irqrestore(lVar1,uVar4);
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

