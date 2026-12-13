// 功能：功能未能确认；可见对 ASYNC_WAIT_CTX_new、ASYNC_start_job 的调用。
// rea decompile_all
// name: FUN_001302b0
// address: 0x1302b0
// body: available
// range: 0x1302b0-0x130397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001302b0(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  int reason;
  int line;
  undefined4 local_4;
  
  if (*(long *)(param_1 + 0x17e8) == 0) {
    lVar2 = ASYNC_WAIT_CTX_new();
    *(long *)(param_1 + 0x17e8) = lVar2;
    if (lVar2 == 0) {
      return 0xffffffff;
    }
  }
  uVar1 = ASYNC_start_job(param_1 + 0x17e0,*(undefined8 *)(param_1 + 0x17e8),&local_4,param_3,
                          param_2,0x28);
  switch(uVar1) {
  case 0:
    line = 0x68a;
    reason = 0x195;
    *(undefined4 *)(param_1 + 0x28) = 1;
    break;
  case 1:
    uVar1 = 6;
    goto LAB_00130354;
  case 2:
    uVar1 = 5;
LAB_00130354:
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    return 0xffffffff;
  case 3:
    *(undefined8 *)(param_1 + 0x17e0) = 0;
    return local_4;
  default:
    line = 0x697;
    reason = 0x44;
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  ERR_put_error(0x14,0x185,reason,"ssl/ssl_lib.c",line);
  return 0xffffffff;
}

