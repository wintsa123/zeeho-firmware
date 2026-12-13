// 功能：功能未能确认；可见对 sigaction、fuse_fs_unlink 的调用。
// rea decompile_all
// name: fuse_destroy
// address: 0x1109b0
// body: available
// range: 0x1109b0-0x110b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110a48 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void fuse_destroy(undefined8 *param_1)

{
  int iVar1;
  sigaction *__act;
  char *__assertion;
  undefined8 *puVar2;
  long lVar3;
  uint __line;
  ulong uVar4;
  void *local_98 [19];
  
  if ((*(int *)((long)param_1 + 0xfc) != 0) && (*(int *)(param_1 + 0x22) != 0)) {
    iVar1 = *(int *)(param_1 + 0x20);
    __act = memset(local_98,0,0x98);
    sigaction(iVar1,__act,(sigaction *)0x0);
  }
  if (param_1[0x23] != 0) {
    puVar2 = (undefined8 *)FUN_00109df4();
    *puVar2 = param_1;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    for (uVar4 = 0; uVar4 < (ulong)param_1[7]; uVar4 = uVar4 + 1) {
      for (lVar3 = *(long *)(param_1[5] + uVar4 * 8); lVar3 != 0; lVar3 = *(long *)(lVar3 + 8)) {
        if (((*(byte *)(lVar3 + 0x70) & 1) != 0) &&
           (iVar1 = FUN_00109854(param_1,*(undefined8 *)(lVar3 + 0x10),0,local_98,0,0), iVar1 == 0))
        {
          fuse_fs_unlink(param_1[0x23],local_98[0]);
          free(local_98[0]);
        }
      }
    }
  }
  for (uVar4 = 0; uVar4 < (ulong)param_1[7]; uVar4 = uVar4 + 1) {
    lVar3 = *(long *)(param_1[5] + uVar4 * 8);
    while (lVar3 != 0) {
      lVar3 = *(long *)(lVar3 + 8);
      FUN_0010a2b4(param_1);
      param_1[6] = param_1[6] + -1;
    }
  }
  if ((undefined8 *)param_1[0x27] == param_1 + 0x27) {
    if ((undefined8 *)param_1[0x29] == param_1 + 0x29) {
      free((void *)param_1[5]);
      free((void *)param_1[1]);
      pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xd));
      fuse_session_destroy(*param_1);
      free((void *)param_1[0x21]);
      free(param_1);
      FUN_001095a0();
      return;
    }
    __assertion = "list_empty(&f->full_slabs)";
    __line = 0x1301;
  }
  else {
    __assertion = "list_empty(&f->partial_slabs)";
    __line = 0x1300;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"fuse.c",__line,"fuse_destroy");
}

