// 功能：功能未能确认；可见对 write、snd_receive_fd 的调用。
// rea decompile_all
// name: FUN_0017a85c
// address: 0x17a85c
// body: available
// range: 0x17a85c-0x17a977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0017a85c(long param_1,undefined8 param_2)

{
  int iVar1;
  ssize_t sVar2;
  long *plVar3;
  int *piVar4;
  undefined1 auStack_8 [8];
  
  piVar4 = *(int **)(param_1 + 0x1b0);
  plVar3 = *(long **)(piVar4 + 2);
  if (((int)plVar3[5] != 0) || ((int)plVar3[9] != 0)) {
    return -0x4d;
  }
  sVar2 = write(*piVar4,auStack_8,1);
  if ((int)sVar2 != 1) {
    return -0x4d;
  }
  iVar1 = snd_receive_fd(*piVar4,auStack_8,1,param_2);
  if (iVar1 != 1) {
    return -0x4d;
  }
  if ((int)plVar3[1] != 0) {
    (*(code *)snd_lib_error)
              ("pcm_shm.c",0xa3,"snd_pcm_shm_action_fd",0,"Server has not done the cmd");
    return -0x4d;
  }
  if ((int)plVar3[5] != 0) {
    iVar1 = FUN_0017a0f8(param_1,piVar4 + 2,param_1 + 0x128,plVar3 + 2);
    if (iVar1 < 0) goto LAB_0017a940;
    *(undefined4 *)(plVar3 + 5) = 0;
  }
  if ((int)plVar3[9] != 0) {
    iVar1 = FUN_0017a0f8(param_1,piVar4 + 2,param_1 + 0xe8,plVar3 + 6);
    if (iVar1 < 0) {
LAB_0017a940:
      return (long)iVar1;
    }
    *(undefined4 *)(plVar3 + 9) = 0;
  }
  return *plVar3;
}

