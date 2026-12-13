// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbase_io_history_dump
// address: 0x12eef8
// body: available
// range: 0x12eef8-0x12f02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_io_history_dump(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ushort uVar7;
  undefined4 uVar8;
  
  _mcount();
  if (*(char *)(param_1 + 0x2ce0) == '\0') {
    return;
  }
  uVar3 = _raw_spin_lock_irqsave(param_1 + 0x2ce4);
  dev_err(*(undefined8 *)(param_1 + 0x20),"Register IO History:");
  uVar4 = *(ulong *)(param_1 + 0x2ce8);
  uVar1 = (ulong)*(ushort *)(param_1 + 0x2cf0);
  if (uVar4 < *(ushort *)(param_1 + 0x2cf0)) {
    uVar1 = uVar4;
  }
  dev_err(*(undefined8 *)(param_1 + 0x20),"Last %zu register accesses of %zu total:\n",uVar1,uVar4);
  if (uVar1 != 0) {
    uVar4 = 0;
    uVar7 = 0;
    do {
      uVar6 = (ulong)*(ushort *)(param_1 + 0x2cf0);
      uVar4 = (*(long *)(param_1 + 0x2ce8) - uVar1) + uVar4;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar4 / uVar6;
      }
      lVar5 = (uVar4 - uVar2 * uVar6) * 0x10;
      uVar4 = *(ulong *)(*(long *)(param_1 + 0x2cf8) + lVar5);
      uVar8 = 0x72;
      if ((uVar4 & 1) != 0) {
        uVar8 = 0x77;
      }
      dev_err(*(undefined8 *)(param_1 + 0x20),"%6i: %c: reg 0x%p val %08x\n",uVar7,uVar8,
              uVar4 & 0xfffffffffffffffe,*(undefined4 *)(*(long *)(param_1 + 0x2cf8) + lVar5 + 8));
      uVar4 = (ulong)(ushort)(uVar7 + 1);
      uVar7 = uVar7 + 1;
    } while (uVar4 < uVar1);
  }
  _raw_spin_unlock_irqrestore(param_1 + 0x2ce4,uVar3);
  return;
}

