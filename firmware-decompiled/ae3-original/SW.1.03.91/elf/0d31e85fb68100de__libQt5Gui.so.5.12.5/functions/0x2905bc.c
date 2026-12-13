// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_002905bc
// address: 0x2905bc
// body: available
// range: 0x2905bc-0x29069f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29069c to 0x1e2d30 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002905bc(long *param_1,int param_2,int param_3)

{
  void *__s;
  size_t __n;
  long lVar1;
  long lVar2;
  size_t __n_00;
  
  __s = (void *)*param_1;
  if (param_3 == -1) {
    param_3 = (int)param_1[5];
    if (param_2 == 0) {
LAB_0029066c:
      if ((void *)param_1[1] == (void *)((long)__s + (long)param_3 * 8)) {
        __n = (size_t)(param_3 * 0x15);
        goto LAB_0029068c;
      }
    }
  }
  else if ((param_2 == 0) && ((int)param_1[5] == param_3)) goto LAB_0029066c;
  lVar1 = (long)param_2;
  __n = (size_t)(param_3 - param_2);
  lVar2 = lVar1 * 4;
  memset((void *)((long)__s + lVar1 * 8),0,__n << 3);
  __n_00 = __n << 2;
  memset((void *)(param_1[1] + lVar2),0,__n_00);
  memset((void *)(param_1[2] + lVar2),0,__n_00);
  memset((void *)(param_1[3] + lVar2),0,__n_00);
  __s = (void *)(param_1[4] + lVar1);
LAB_0029068c:
  memset(__s,0,__n);
  return;
}

