// 功能：功能未能确认；可见对 opendir、readdir64 的调用。
// rea decompile_all
// name: FUN_0048430c
// address: 0x48430c
// body: available
// range: 0x48430c-0x4844f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0048430c(char *param_1,uint param_2,code *param_3,code *param_4,undefined8 param_5,int param_6)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  DIR *__dirp;
  dirent64 *pdVar5;
  void *__ptr;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (param_3 == (code *)0x0) {
    param_3 = FUN_00484304;
  }
  if (param_4 == (code *)0x0) {
    param_4 = FUN_00484304;
  }
  uVar2 = 2;
  if (param_6 == 0) {
    uVar2 = 6;
  }
  pcVar1 = FUN_004076b0;
  if ((uVar2 & param_2) == 0) {
    pcVar1 = FUN_004076d0;
  }
  iVar3 = (*pcVar1)(param_1,auStack_80);
  if (iVar3 < 0) {
    if ((((param_2 >> 6 & 1) == 0) || (*DAT_004be030 != 2)) ||
       (iVar3 = FUN_004076d0(param_1,auStack_80), iVar3 != 0)) goto LAB_0048438c;
  }
  else if ((local_70 & 0xf000) == 0x4000) {
    if ((param_2 & 1) == 0) {
      uVar4 = (*param_4)(param_1,auStack_80,param_5,param_6);
      return uVar4;
    }
    if ((param_2 >> 3 & 1) == 0) {
      iVar3 = (*param_4)(param_1,auStack_80,param_5,param_6);
      if (iVar3 == 0) goto LAB_0048438c;
      if (iVar3 == 2) {
        return 1;
      }
    }
    __dirp = opendir(param_1);
    if (__dirp != (DIR *)0x0) {
      uVar4 = 1;
      while (pdVar5 = readdir64(__dirp), pdVar5 != (dirent64 *)0x0) {
        __ptr = (void *)FUN_00479cac(param_1,pdVar5->d_name);
        if (__ptr != (void *)0x0) {
          iVar3 = FUN_0048430c(__ptr,param_2,param_3,param_4,param_5,param_6 + 1);
          if (iVar3 == 0) {
            uVar4 = 0;
          }
          free(__ptr);
        }
      }
      closedir(__dirp);
      if ((param_2 & 8) == 0) {
        return uVar4;
      }
      iVar3 = (*param_4)(param_1,auStack_80,param_5,param_6);
      if (iVar3 != 0) {
        return uVar4;
      }
    }
LAB_0048438c:
    if ((param_2 >> 5 & 1) == 0) {
      FUN_00408150(param_1);
    }
    return 0;
  }
  uVar4 = (*param_3)(param_1,auStack_80,param_5,param_6);
  return uVar4;
}

