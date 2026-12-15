// 功能：功能未能确认；可见对 snprintf、asprintf 的调用。
// rea decompile_all
// name: FUN_00410434
// address: 0x410434
// body: available
// range: 0x410434-0x410797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00410434(undefined4 param_1,long *param_2,int param_3)

{
  char *param4;
  char *param0;
  int iVar1;
  int __fd;
  char *pcVar2;
  char *param2;
  int *piVar3;
  long lVar4;
  uint local_814;
  char *local_810;
  undefined8 local_808;
  char acStack_800 [2048];
  
  pcVar2 = (char *)FUN_0040a810();
  lVar4 = *param_2;
  do {
    if (lVar4 == 0) {
      return 0;
    }
    if (*(char *)(lVar4 + 0x318) == '\0') {
      if (*(int *)(lVar4 + 0xa24) != 0) goto LAB_00410558;
      if (4 < DAT_004374f8) {
        snprintf(acStack_800,0x800,"[%s] : No script provided for script of type %s",
                 "extract_scripts",(char *)(lVar4 + 0x218));
        FUN_0040a164(2,0,5,acStack_800);
      }
    }
    else {
      if (*(int *)(lVar4 + 0xa24) == 0) {
        if (0 < DAT_004374f8) {
          if (DAT_004374f8 < 4) {
            snprintf(acStack_800,0x800,"ERROR : Required script %s not found in image",
                     (char *)(lVar4 + 0x318));
          }
          else {
            snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Required script %s not found in image",
                     "corelib/installer.c","extract_scripts",0x6d,(char *)(lVar4 + 0x318));
          }
          FUN_0040a164(4,0,1,acStack_800);
        }
        return -1;
      }
LAB_00410558:
      param4 = (char *)(lVar4 + 0x318);
      param0 = (char *)(lVar4 + 0x818);
      snprintf(param0,0x100,"%s%s",pcVar2,param4);
      local_814 = FUN_0040aaf8(param0);
      if ((int)local_814 < 0) {
        return local_814;
      }
      if (param_3 == 0) {
        local_808 = 0;
        param2 = (char *)FUN_0040a778();
        iVar1 = asprintf(&local_810,"%s%s",param2,param4);
        if (iVar1 == -1) {
          if (0 < DAT_004374f8) {
            if (DAT_004374f8 < 4) {
              pcVar2 = (char *)FUN_0040a778();
              snprintf(acStack_800,0x800,"ERROR : Path too long: %s%s",pcVar2,param4);
            }
            else {
              pcVar2 = (char *)FUN_0040a778();
              snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Path too long: %s%s",
                       "corelib/installer.c","extract_scripts",0x83,pcVar2,param4);
            }
            FUN_0040a164(4,0,1,acStack_800);
          }
          close(local_814);
          return -0xc;
        }
        __fd = open64(local_810,0);
        free(local_810);
        iVar1 = DAT_004374f8;
        if (__fd < 0) {
          if (0 < DAT_004374f8) {
            piVar3 = __errno_location();
            if (iVar1 < 4) {
              pcVar2 = (char *)FUN_0040a778();
              snprintf(acStack_800,0x800,"ERROR : Extracted script not found in %s: %s %d",pcVar2,
                       param0,*piVar3);
            }
            else {
              pcVar2 = (char *)FUN_0040a778();
              snprintf(acStack_800,0x800,
                       "ERROR %s : %s : %d : Extracted script not found in %s: %s %d",
                       "corelib/installer.c","extract_scripts",0x8c,pcVar2,param0,*piVar3);
            }
            FUN_0040a164(4,0,1,acStack_800);
          }
          return -2;
        }
        iVar1 = FUN_00408bb4(__fd,&local_814,*(undefined8 *)(lVar4 + 0xa68),&local_808,0,0,
                             *(undefined4 *)(lVar4 + 0xa28),acStack_800,lVar4 + 0xa74,
                             *(undefined4 *)(lVar4 + 0xa30),0);
        close(__fd);
      }
      else {
        iVar1 = FUN_00409820(param_1,local_814,*(undefined8 *)(lVar4 + 0xa60),0,
                             *(undefined4 *)(lVar4 + 0xa30),lVar4 + 0xa74);
      }
      close(local_814);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    lVar4 = *(long *)(lVar4 + 0xa98);
  } while( true );
}

