// 功能：功能未能确认；可见对 _mcount、init_wait_entry 的调用。
// rea decompile_all
// name: kbase_jm_wait_for_zero_jobs
// address: 0x132048
// body: available
// range: 0x132048-0x13209b inclusive
// range: 0x1320a0-0x132163 inclusive
// range: 0x132168-0x132203 inclusive
// range: 0x132208-0x132223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_jm_wait_for_zero_jobs(long param_1)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_28 [40];
  
  _mcount();
  lVar7 = *(long *)(param_1 + 8);
  if (*(int *)(param_1 + 0x1ec18) == 0) {
    if ((*(uint *)(param_1 + 0xd8) >> 8 & 1) == 0) goto LAB_001320f4;
    lVar6 = 0xfa;
LAB_00132088:
    init_wait_entry(auStack_28,0);
    while( true ) {
      prepare_to_wait_event(param_1 + 0x3c8,auStack_28,2);
      uVar5 = (*(uint *)(param_1 + 0xd8) >> 8 ^ 1) & 1;
      if ((uVar5 & lVar6 == 0) != 0) break;
      if (uVar5 != 0 || (lVar6 == 0) != 0) goto LAB_001320e4;
      lVar6 = schedule_timeout(lVar6);
    }
    lVar6 = 1;
LAB_001320e4:
    finish_wait(param_1 + 0x3c8,auStack_28);
  }
  else {
    lVar1 = param_1 + 0x1ec20;
    lVar6 = 0xfa;
    init_wait_entry(auStack_28,0);
    prepare_to_wait_event(lVar1,auStack_28,2);
    bVar3 = false;
    bVar2 = *(int *)(param_1 + 0x1ec18) == 0;
    do {
      if (bVar2 || bVar3) {
        finish_wait(lVar1,auStack_28);
        if (lVar6 != 0) goto LAB_001321f4;
        goto LAB_00132140;
      }
      lVar6 = schedule_timeout(lVar6);
      prepare_to_wait_event(lVar1,auStack_28,2);
      bVar2 = *(int *)(param_1 + 0x1ec18) == 0;
      bVar3 = lVar6 == 0;
    } while (!bVar2 || !bVar3);
    lVar6 = 1;
    finish_wait(lVar1,auStack_28);
LAB_001321f4:
    if ((*(uint *)(param_1 + 0xd8) >> 8 & 1) != 0) goto LAB_00132088;
  }
  if (lVar6 == 0) {
LAB_00132140:
    cVar4 = kbase_prepare_to_reset_gpu(lVar7);
    if (cVar4 != '\0') {
      dev_err(*(undefined8 *)(lVar7 + 0x20),
              "Issueing GPU soft-reset because jobs failed to be killed (within %d ms) as part of context termination (e.g. process exit)\n"
              ,1000);
      kbase_reset_gpu(lVar7);
    }
    if (*(int *)(lVar7 + 0x2dc4) != 0) {
      FUN_001315a0(lVar7);
    }
  }
LAB_001320f4:
  mutex_lock(param_1 + 0x368);
  mutex_lock(param_1 + 0x390);
  mutex_unlock(param_1 + 0x390);
  mutex_unlock(param_1 + 0x368);
  return;
}

