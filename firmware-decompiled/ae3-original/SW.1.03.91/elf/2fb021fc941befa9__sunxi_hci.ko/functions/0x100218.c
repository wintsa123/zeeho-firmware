// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00100218
// address: 0x100218
// body: available
// range: 0x100218-0x1002eb inclusive
// range: 0x1002f0-0x1002fb inclusive
// range: 0x100300-0x10031b inclusive
// range: 0x100320-0x10032b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e2cbeb6f94a5373fc3821031487018f800154e24abb1a83f55ea65903b4f38fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100218(long param_1,int param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  
  _mcount();
  uVar3 = *(uint *)(*(long *)(param_1 + 0x38) + 0x800);
  DataSynchronizationBarrier(3,1,0);
  if (param_2 == 0) {
    if (*param_3 == 1) {
      if (*(int *)(param_1 + 0x1c4) == 0) {
        uVar3 = uVar3 & 0xfffff8fe;
      }
      else {
        uVar3 = uVar3 & 0xffeef8fc;
      }
    }
  }
  else if (*param_3 == 0) {
    if (*(int *)(param_1 + 0x1c4) != 0) {
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(*(long *)(param_1 + 0x38) + 0x800) = uVar3 | 0x110703;
      goto joined_r0x001002c4;
    }
    uVar3 = uVar3 | 0x701;
  }
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*(long *)(param_1 + 0x38) + 0x800) = uVar3;
joined_r0x001002c4:
  if (param_2 == 0) {
    Hint_Prefetch(param_3,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
      if (bVar2) {
        *param_3 = *param_3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return;
  }
  Hint_Prefetch(param_3,2,0,1);
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = *param_3 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return;
}

