// 功能：功能未能确认；可见对 opendir、readdir64 的调用。
// rea decompile_all
// name: FUN_0042ef48
// address: 0x42ef48
// body: available
// range: 0x42ef48-0x42f127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042ef48(char *param_1)

{
  char *param1;
  int __pid;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  DIR *__dirp;
  dirent64 *pdVar5;
  void *__ptr;
  undefined1 auStack_80 [128];
  
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    DAT_004be068._0_4_ = (int)DAT_004be068 + 1;
    do {
      do {
        pdVar5 = readdir64(__dirp);
        if (pdVar5 == (dirent64 *)0x0) goto LAB_0042f0bc;
        param1 = pdVar5->d_name;
        __ptr = (void *)FUN_00479cac(param_1,param1);
      } while (__ptr == (void *)0x0);
      if ((int)DAT_004be068 == 2) {
        uVar3 = FUN_00407df0(&DAT_004a28d0,param1);
        switch(uVar3) {
        case 0:
        case 1:
        case 2:
          goto switchD_0042f098_caseD_0;
        case 3:
        case 4:
        case 5:
          iVar4 = FUN_0042ef48(__ptr);
          break;
        case 6:
          iVar4 = FUN_0042edd4(__ptr,0);
          break;
        default:
          goto switchD_0042f098_default;
        }
LAB_0042f0a4:
        if (iVar4 != 0) {
          iVar2 = iVar4;
        }
      }
      else {
        if ((int)DAT_004be068 == 3) {
switchD_0042f098_caseD_0:
          iVar4 = FUN_004076b0(__ptr,auStack_80);
          if (-1 < iVar4) {
            iVar4 = FUN_0042ed04(auStack_80);
            goto LAB_0042f0a4;
          }
        }
        else if ((((int)DAT_004be068 == 1) &&
                 (__pid = FUN_0040a420(param1,0,10), *DAT_004be030 == 0)) &&
                (DAT_004be068._4_4_ != __pid)) {
          iVar1 = FUN_0042ef48(__ptr);
          iVar4 = 0;
          if (iVar1 == 0) goto LAB_0042f0b0;
          if (((DAT_004be484 >> 1 & 1) != 0) && (iVar2 = kill(__pid,DAT_004be078._4_4_), iVar2 != 0)
             ) {
            FUN_0040801c("kill pid %s",param1);
            DAT_004be078._0_4_ = 1;
          }
          if ((DAT_004be484 >> 2 & 1) == 0) {
            printf("%s ",param1);
          }
          iVar2 = 1;
        }
switchD_0042f098_default:
        iVar4 = 0;
      }
LAB_0042f0b0:
      free(__ptr);
    } while (iVar4 == 0);
LAB_0042f0bc:
    closedir(__dirp);
    DAT_004be068._0_4_ = (int)DAT_004be068 + -1;
  }
  return iVar2;
}

