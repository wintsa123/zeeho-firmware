// 功能：功能未能确认；可见对 close、__errno_location 的调用。
// rea decompile_all
// name: FUN_00165b4c
// address: 0x165b4c
// body: available
// range: 0x165b4c-0x165caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00165b4c(long param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  void *__ptr;
  void *pvVar6;
  
  __ptr = *(void **)(param_1 + 0x1b0);
  iVar2 = close(*(int *)((long)__ptr + 4));
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    piVar4 = __errno_location();
    iVar2 = -*piVar4;
    (*(code *)snd_err_msg)("pcm_hw.c",0x449,"snd_pcm_hw_close",*piVar4,"close failed (%i)\n",iVar2);
  }
  if (*(long *)((long)__ptr + 8) != 0) {
    pcm_close();
  }
  *(undefined8 *)((long)__ptr + 8) = 0;
  if (*(char *)((long)__ptr + 0x30) == '\0') {
    pvVar6 = *(void **)((long)__ptr + 0x20);
    sVar5 = page_align(0x38);
    iVar3 = munmap(pvVar6,sVar5);
    puVar1 = snd_err_msg;
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      (*(code *)puVar1)("pcm_hw.c",0x413,"unmap_status_data",*piVar4,"status munmap failed (%u)");
    }
  }
  if (*(char *)((long)__ptr + 0x31) == '\0') {
    pvVar6 = *(void **)((long)__ptr + 0x28);
    sVar5 = page_align(0x10);
    iVar3 = munmap(pvVar6,sVar5);
    puVar1 = snd_err_msg;
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      (*(code *)puVar1)("pcm_hw.c",0x41c,"unmap_control_data",*piVar4,"control munmap failed (%u)");
    }
  }
  if (*(short *)((long)__ptr + 0x30) != 0) {
    free(*(void **)((long)__ptr + 0x38));
  }
  free(__ptr);
  return iVar2;
}

