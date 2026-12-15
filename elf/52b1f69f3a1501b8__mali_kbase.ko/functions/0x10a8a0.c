// 功能：功能未能确认；可见对 _mcount、__alloc_workqueue_key 的调用。
// rea decompile_all
// name: kbase_jd_init
// address: 0x10a8a0
// body: available
// range: 0x10a8a0-0x10a9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_jd_init(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  _mcount();
  lVar1 = __alloc_workqueue_key("mali_jd",0x12,1,0,0);
  *(long *)(param_1 + 0x1ec38) = lVar1;
  if (lVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    lVar1 = param_1 + 0x458;
    lVar3 = param_1 + 0x468;
    do {
      __init_waitqueue_head(lVar1 + 0xb0,"&kctx->jctx.atoms[i].completed",&DAT_00156c80);
      *(long *)lVar1 = lVar1;
      *(long *)(lVar1 + 8) = lVar1;
      *(long *)lVar3 = lVar3;
      *(long *)(lVar1 + 0x18) = lVar3;
      lVar3 = lVar3 + 0x1e8;
      *(undefined4 *)(lVar1 + 0x98) = 0x4003;
      *(undefined4 *)(lVar1 + 200) = 0;
      lVar1 = lVar1 + 0x1e8;
    } while (lVar1 != param_1 + 0x1ec58);
    __mutex_init(param_1 + 0x368,"&kctx->jctx.lock",&DAT_00156c80);
    __init_waitqueue_head(param_1 + 0x1ec20,"&kctx->jctx.zero_jobs_wait",&DAT_00156c80);
    *(undefined2 *)(param_1 + 0x1ec40) = 0;
    *(undefined2 *)(param_1 + 0x1ec42) = 0;
    *(undefined4 *)(param_1 + 0x1ec18) = 0;
    uVar2 = 0;
    *(long *)(param_1 + 0x1fed0) = param_1 + 0x1fed0;
    *(long *)(param_1 + 0x1fed8) = param_1 + 0x1fed0;
    *(undefined4 *)(param_1 + 0x1fee0) = 0;
  }
  return uVar2;
}

