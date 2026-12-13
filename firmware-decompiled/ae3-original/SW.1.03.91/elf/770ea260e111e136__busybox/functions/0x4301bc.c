// 功能：功能未能确认；可见对 opendir、readdir64 的调用。
// rea decompile_all
// name: FUN_004301bc
// address: 0x4301bc
// body: available
// range: 0x4301bc-0x43029f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004301bc(char *param_1)

{
  uint uVar1;
  uint uVar2;
  DIR *__dirp;
  dirent64 *pdVar3;
  char *__ptr;
  char *pcVar4;
  void *__ptr_00;
  undefined1 auStack_80 [16];
  uint local_70;
  
  FUN_004076b0(param_1,auStack_80);
  if (((local_70 & 0xf000) == 0x4000) && ((DAT_004be484 >> 5 & 1) == 0)) {
    __dirp = opendir(param_1);
    if (__dirp == (DIR *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      while (pdVar3 = readdir64(__dirp), pdVar3 != (dirent64 *)0x0) {
        __ptr = (char *)FUN_00479cac(param_1,pdVar3->d_name);
        if (__ptr != (char *)0x0) {
          if (*__ptr == '.') {
            pcVar4 = __ptr + 2;
            if (__ptr[1] != '/') {
              pcVar4 = __ptr;
            }
          }
          else {
            pcVar4 = __ptr;
          }
          uVar1 = FUN_004301bc(pcVar4);
          uVar2 = uVar2 | uVar1;
          free(__ptr);
        }
      }
      closedir(__dirp);
    }
  }
  else {
    __ptr_00 = (void *)FUN_00408bb4(param_1);
    uVar2 = FUN_0042ff10();
    free(__ptr_00);
  }
  return uVar2;
}

