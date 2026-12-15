// 功能：功能未能确认；可见对 _mcount、kstrtouint 的调用。
// rea decompile_all
// name: FUN_0011e190
// address: 0x11e190
// body: available
// range: 0x11e190-0x11e313 inclusive
// range: 0x11e318-0x11e347 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011e190(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int local_4;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0xa0);
  if (lVar8 == 0) {
    param_4 = 0xffffffffffffffed;
  }
  else {
    iVar4 = kstrtouint(param_3,0,&local_4);
    if ((iVar4 != 0) || (local_4 == 0)) {
      dev_err(*(undefined8 *)(lVar8 + 0x20),
              "Couldn\'t process js_scheduling_period write operation.\nUse format <js_scheduling_period_ms>\n"
             );
      return 0xffffffffffffffea;
    }
    mutex_lock(lVar8 + 0x470);
    uVar5 = _raw_spin_lock_irqsave(lVar8 + 0x2fb0);
    uVar7 = (ulong)*(uint *)(lVar8 + 0x608);
    uVar6 = (ulong)(uint)(local_4 * 1000000);
    *(int *)(lVar8 + 0x608) = local_4 * 1000000;
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = (uVar7 * *(uint *)(lVar8 + 0x60c)) / uVar6;
    }
    uVar2 = 0;
    if (uVar6 != 0) {
      uVar2 = (*(uint *)(lVar8 + 0x610) * uVar7) / uVar6;
    }
    uVar3 = 0;
    if (uVar6 != 0) {
      uVar3 = (*(uint *)(lVar8 + 0x618) * uVar7) / uVar6;
    }
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    *(int *)(lVar8 + 0x60c) = (int)uVar1;
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    *(int *)(lVar8 + 0x610) = (int)uVar2;
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = (*(uint *)(lVar8 + 0x614) * uVar7) / uVar6;
    }
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    *(int *)(lVar8 + 0x614) = (int)uVar1;
    *(int *)(lVar8 + 0x618) = (int)uVar3;
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = (*(uint *)(lVar8 + 0x61c) * uVar7) / uVar6;
    }
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    *(int *)(lVar8 + 0x61c) = (int)uVar1;
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = (*(uint *)(lVar8 + 0x620) * uVar7) / uVar6;
    }
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    *(int *)(lVar8 + 0x620) = (int)uVar1;
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = (*(uint *)(lVar8 + 0x624) * uVar7) / uVar6;
    }
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    *(int *)(lVar8 + 0x624) = (int)uVar1;
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = (*(uint *)(lVar8 + 0x628) * uVar7) / uVar6;
    }
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    *(int *)(lVar8 + 0x628) = (int)uVar1;
    kbase_js_set_timeouts(lVar8);
    _raw_spin_unlock_irqrestore(lVar8 + 0x2fb0,uVar5);
    mutex_unlock(lVar8 + 0x470);
  }
  return param_4;
}

