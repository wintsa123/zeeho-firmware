// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: kbasep_js_kctx_init
// address: 0x10c5b0
// body: available
// range: 0x10c5b0-0x10c6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbasep_js_kctx_init(long param_1)

{
  uint *puVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  _mcount();
  *(long *)(param_1 + 0x3e0) = param_1 + 0x3e0;
  *(long *)(param_1 + 0x3f0) = param_1 + 0x3f0;
  *(long *)(param_1 + 1000) = param_1 + 0x3e0;
  puVar1 = (uint *)(param_1 + 0xd8);
  *(long *)(param_1 + 0x3f8) = param_1 + 0x3f0;
  *(long *)(param_1 + 0x400) = param_1 + 0x400;
  *(long *)(param_1 + 0x408) = param_1 + 0x400;
  *(undefined4 *)(param_1 + 0x3b8) = 0;
  Hint_Prefetch(puVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar4) {
      *puVar1 = *puVar1 & 0xfffffeff;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  Hint_Prefetch(puVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar4) {
      *puVar1 = *puVar1 & 0xfffffdff;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  *(undefined8 *)(param_1 + 0x3bc) = 0;
  Hint_Prefetch(puVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar4) {
      *puVar1 = *puVar1 | 0x40;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  __mutex_init(param_1 + 0x390,"&js_kctx_info->ctx.jsctx_mutex",&DAT_00156c88);
  __init_waitqueue_head(param_1 + 0x3c8,"&js_kctx_info->ctx.is_scheduled_wait",&DAT_00156c88);
  lVar7 = param_1 + 0x1fd80;
  lVar6 = param_1 + 0x1fd98;
  lVar5 = param_1 + 0x1fd68;
  do {
    *(undefined8 *)(lVar5 + -8) = 0;
    *(long *)lVar5 = lVar5;
    *(long *)(lVar5 + 8) = lVar5;
    lVar2 = lVar5 + 0x48;
    *(long *)lVar7 = lVar7;
    *(long *)(lVar5 + 0x20) = lVar7;
    lVar7 = lVar7 + 0x48;
    *(undefined8 *)(lVar5 + 0x10) = 0;
    *(long *)lVar6 = lVar6;
    *(long *)(lVar5 + 0x38) = lVar6;
    lVar6 = lVar6 + 0x48;
    *(undefined8 *)(lVar5 + 0x28) = 0;
    lVar5 = lVar2;
  } while (lVar2 != param_1 + 0x1fe40);
  return 0;
}

