// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: mmc_power_save_host
// address: 0x1041e8
// body: available
// range: 0x1041e8-0x10429b inclusive
// range: 0x1042a0-0x1042b3 inclusive
// range: 0x1042b8-0x1042ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 mmc_power_save_host(long param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  
  lVar1 = param_1 + 0x33c;
  _mcount();
  uVar4 = _raw_spin_lock_irqsave(lVar1);
  *(int *)(param_1 + 0x450) = *(int *)(param_1 + 0x450) + 1;
  _raw_spin_unlock_irqrestore(lVar1,uVar4);
  if ((*(long *)(param_1 + 0x448) == 0) || ((*(byte *)(param_1 + 0x350) >> 2 & 1) != 0)) {
    uVar4 = _raw_spin_lock_irqsave(lVar1);
    iVar2 = *(int *)(param_1 + 0x450) + -1;
    *(int *)(param_1 + 0x450) = iVar2;
    if ((iVar2 == 0) && (*(long *)(param_1 + 0x448) != 0)) {
      FUN_00101788(param_1);
    }
    uVar3 = 0xffffffea;
    _raw_spin_unlock_irqrestore(lVar1,uVar4);
  }
  else {
    pcVar5 = *(code **)(*(long *)(param_1 + 0x448) + 0x38);
    if (pcVar5 == (code *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (*pcVar5)(param_1);
    }
    uVar4 = _raw_spin_lock_irqsave(lVar1);
    iVar2 = *(int *)(param_1 + 0x450) + -1;
    *(int *)(param_1 + 0x450) = iVar2;
    if ((iVar2 == 0) && (*(long *)(param_1 + 0x448) != 0)) {
      FUN_00101788(param_1);
    }
    _raw_spin_unlock_irqrestore(lVar1,uVar4);
    if (*(char *)(param_1 + 0x348) != '\0') {
      FUN_00104198(param_1);
    }
  }
  return uVar3;
}

