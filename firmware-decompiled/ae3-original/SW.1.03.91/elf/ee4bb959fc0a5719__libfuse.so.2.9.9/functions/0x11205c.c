// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_0011205c
// address: 0x11205c
// body: available
// range: 0x11205c-0x1121bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112198 to 0x1086d0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011205c(undefined8 *param_1,undefined8 param_2,ulonglong *param_3)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  code *pcVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = (int *)*param_1;
  if (*piVar6 != 0) {
    fprintf(_stderr,"INTERRUPT: %llu\n",*param_3);
  }
  __mutex = (pthread_mutex_t *)(piVar6 + 0xca);
  param_1[0xd] = *param_3;
  pthread_mutex_lock(__mutex);
  for (piVar5 = *(int **)(piVar6 + 0xa4); piVar5 != piVar6 + 0x86; piVar5 = *(int **)(piVar5 + 0x1e)
      ) {
    if (*(long *)(piVar5 + 2) == param_1[0xd]) {
      __mutex_00 = (pthread_mutex_t *)(piVar5 + 6);
      piVar5[4] = piVar5[4] + 1;
      pthread_mutex_unlock(__mutex);
      pthread_mutex_lock(__mutex_00);
      pthread_mutex_lock(__mutex);
      pcVar1 = *(code **)(piVar5 + 0x1a);
      uVar2 = *(undefined8 *)(piVar5 + 0x1c);
      piVar5[0x18] = 1;
      pthread_mutex_unlock(__mutex);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(piVar5,uVar2);
      }
      pthread_mutex_unlock(__mutex_00);
      pthread_mutex_lock(__mutex);
      iVar3 = piVar5[4];
      piVar5[4] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        pthread_mutex_destroy(__mutex_00);
        free(piVar5);
      }
      goto LAB_00112174;
    }
  }
  for (piVar5 = *(int **)(piVar6 + 0xc6); piVar5 != piVar6 + 0xa8; piVar5 = *(int **)(piVar5 + 0x1e)
      ) {
    if (*(long *)(piVar5 + 0x1a) == param_1[0xd]) goto LAB_00112174;
  }
  lVar4 = *(long *)(piVar5 + 0x20);
  param_1[0xf] = piVar5;
  param_1[0x10] = lVar4;
  *(undefined8 **)(lVar4 + 0x78) = param_1;
  *(undefined8 **)(piVar5 + 0x20) = param_1;
LAB_00112184:
  iVar3 = pthread_mutex_unlock(__mutex);
  return iVar3;
LAB_00112174:
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  free(param_1);
  goto LAB_00112184;
}

