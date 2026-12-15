// 功能：删除 all_jobs。
// rea decompile_all
// name: delete_all_jobs
// address: 0x43d754
// body: available
// range: 0x43d754-0x43d837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int delete_all_jobs(int param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  sigemptyset(&sStack_100);
  sigaddset(&sStack_100,0x11);
  sigemptyset(&sStack_80);
  sigprocmask(0,&sStack_100,&sStack_80);
  if (DAT_004a7f8c == 0) {
    if (param_1 != 0) goto LAB_0043d818;
  }
  else {
    DAT_004a7fa0 = 0xffffffffffffffff;
    for (uVar3 = 0; (int)uVar3 < DAT_004a7f8c; uVar3 = uVar3 + 1) {
      lVar2 = *(long *)((long)jobs + uVar3 * 8);
      if ((lVar2 != 0) && ((param_1 == 0 || (*(int *)(lVar2 + 0x14) == 1)))) {
        delete_job(uVar3 & 0xffffffff,3);
      }
    }
    if (param_1 != 0) goto LAB_0043d818;
    free(jobs);
    _DAT_004a7f8c = 0;
    DAT_004a7f94 = 0;
  }
  FUN_004389b4();
LAB_0043d818:
  iVar1 = sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  return iVar1;
}

