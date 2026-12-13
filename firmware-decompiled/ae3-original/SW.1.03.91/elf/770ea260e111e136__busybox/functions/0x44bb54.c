// 功能：功能未能确认；可见对 opendir、readdir64 的调用。
// rea decompile_all
// name: FUN_0044bb54
// address: 0x44bb54
// body: available
// range: 0x44bb54-0x44bc1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0044bb54(char *param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  DIR *__dirp;
  void *__ptr;
  dirent64 *pdVar3;
  long local_80 [2];
  uint local_70;
  
  uVar2 = FUN_004076d0(param_1,local_80);
  if (((int)uVar2 == 0) && (local_80[0] == param_2)) {
    if ((local_70 & 0xf000) == 0x4000) {
      __dirp = opendir(param_1);
      uVar2 = 0;
      if (__dirp != (DIR *)0x0) {
LAB_0044bbf4:
        pdVar3 = readdir64(__dirp);
        if (pdVar3 != (dirent64 *)0x0) {
          if (pdVar3->d_name[0] == '.') goto code_r0x0044bbc0;
          goto LAB_0044bbd8;
        }
        closedir(__dirp);
        uVar1 = rmdir(param_1);
        uVar2 = (ulong)uVar1;
      }
    }
    else {
      uVar1 = unlink(param_1);
      uVar2 = (ulong)uVar1;
    }
  }
  return uVar2;
code_r0x0044bbc0:
  if ((pdVar3->d_name[1] != '\0') && ((pdVar3->d_name[1] != '.' || (pdVar3->d_name[2] != '\0')))) {
LAB_0044bbd8:
    __ptr = (void *)FUN_00407ec4(param_1,pdVar3->d_name);
    FUN_0044bb54(__ptr,local_80[0]);
    free(__ptr);
  }
  goto LAB_0044bbf4;
}

