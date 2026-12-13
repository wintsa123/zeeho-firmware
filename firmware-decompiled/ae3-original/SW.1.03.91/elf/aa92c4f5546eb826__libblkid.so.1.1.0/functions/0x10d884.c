// 功能：功能未能确认；可见对 opendir、readdir64 的调用。
// rea decompile_all
// name: FUN_0010d884
// address: 0x10d884
// body: available
// range: 0x10d884-0x10da5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010d884(char *param_1,long param_2,long param_3,undefined8 *param_4)

{
  char *__s1;
  FILE *param0;
  int iVar1;
  __pid_t param2;
  DIR *__dirp;
  dirent64 *pdVar2;
  undefined8 uVar3;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_60;
  
  __dirp = opendir(param_1);
  iVar1 = 0;
  if (__dirp != (DIR *)0x0) {
LAB_0010d8cc:
    do {
      do {
        do {
          pdVar2 = readdir64(__dirp);
          if (pdVar2 == (dirent64 *)0x0) goto LAB_0010d9b4;
        } while (((10 < pdVar2->d_type) || ((0x451UL >> ((ulong)pdVar2->d_type & 0x3f) & 1) == 0))
                || ((pdVar2->d_name[0] == '.' &&
                    ((pdVar2->d_name[1] == '\0' || (*(short *)(pdVar2->d_name + 1) == 0x2e))))));
        __s1 = pdVar2->d_name;
        iVar1 = dirfd(__dirp);
        iVar1 = FUN_00136668(iVar1,__s1,auStack_80,0);
      } while (iVar1 != 0);
      if ((local_70 & 0xf000) != 0x6000) {
        if (((param_3 != 0) && ((local_70 & 0xf000) == 0x4000)) && (pdVar2->d_type != '\n')) {
          if (pdVar2->d_type == '\0') {
            iVar1 = dirfd(__dirp);
            iVar1 = FUN_00136668(iVar1,__s1,auStack_80,1);
            if ((iVar1 != 0) || ((local_70 & 0xf000) != 0x4000)) goto LAB_0010d8cc;
          }
          if ((pdVar2->d_name[0] != '.') &&
             ((pdVar2->d_type != '\x04' || (iVar1 = strcmp(__s1,"shm"), iVar1 != 0)))) {
            FUN_0010d800(param_1,__s1,param_3);
          }
        }
        goto LAB_0010d8cc;
      }
    } while (local_60 != param_2);
    uVar3 = FUN_0010d748(param_1,__s1);
    *param_4 = uVar3;
    param0 = _stderr;
    if ((DAT_00150b0c >> 6 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","DEVNO");
      FUN_0010d664("found 0x%llx at %s",param_2,*param_4);
    }
LAB_0010d9b4:
    iVar1 = closedir(__dirp);
  }
  return iVar1;
}

