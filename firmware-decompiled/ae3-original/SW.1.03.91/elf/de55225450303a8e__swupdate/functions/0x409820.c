// 功能：功能未能确认；可见对 lseek64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00409820
// address: 0x409820
// body: available
// range: 0x409820-0x409b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00409820(int param_1,undefined4 param_2,__off64_t param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  int iVar1;
  int __errnum;
  __off64_t _Var2;
  int *piVar3;
  char *pcVar4;
  ulong param3;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_934 [4];
  uint local_924;
  __off64_t local_920;
  uint local_918 [4];
  ulong local_908;
  char acStack_900 [256];
  char acStack_800 [2048];
  
  local_924 = 0;
  local_934[0] = param_2;
  local_920 = param_3;
  _Var2 = lseek64(param_1,param_3,0);
  iVar5 = DAT_004374f8;
  iVar1 = (int)_Var2;
  if (iVar1 < 0) {
    if (DAT_004374f8 < 1) goto LAB_004098d0;
    piVar3 = __errno_location();
    __errnum = *piVar3;
    if (iVar5 < 4) {
LAB_004099a0:
      pcVar4 = strerror(__errnum);
      snprintf(acStack_800,0x800,"ERROR : CPIO file corrupted : %s",pcVar4);
    }
    else {
      pcVar4 = strerror(__errnum);
      iVar5 = 0x2cf;
LAB_00409894:
      snprintf(acStack_800,0x800,"ERROR %s : %s : %d : CPIO file corrupted : %s","core/cpio_utils.c"
               ,"extract_next_file",iVar5,pcVar4);
    }
  }
  else {
    iVar1 = FUN_0040907c(param_1,local_918,&local_920);
    if (iVar1 == 0) {
      _Var2 = lseek64(param_1,local_920,0);
      iVar5 = DAT_004374f8;
      iVar1 = (int)_Var2;
      if (iVar1 < 0) {
        if (DAT_004374f8 < 1) goto LAB_004098d0;
        piVar3 = __errno_location();
        __errnum = *piVar3;
        if (iVar5 < 4) goto LAB_004099a0;
        pcVar4 = strerror(__errnum);
        iVar5 = 0x2db;
        goto LAB_00409894;
      }
      iVar1 = FUN_00408bb4(param_1,local_934,local_918[0],&local_920,0,0,param_4,&local_924,param_6,
                           param_5,0);
      if (-1 < iVar1) {
        if (4 < DAT_004374f8) {
          pcVar4 = "WRONG";
          if (local_908 == local_924) {
            pcVar4 = "VERIFIED";
          }
          snprintf(acStack_800,0x800,
                   "[%s] : Copied file:\n\tfilename %s\n\tsize %u\n\tchecksum 0x%lx %s",
                   "extract_next_file",acStack_900,local_918[0],(ulong)local_924,pcVar4);
          FUN_0040a164(2,0,5,acStack_800);
        }
        param3 = (ulong)local_924;
        if (param3 == local_908) {
          return local_920;
        }
        if (0 < DAT_004374f8) {
          if (DAT_004374f8 < 4) {
            snprintf(acStack_800,0x800,"ERROR : Checksum WRONG ! Computed 0x%lx, it should be 0x%lx"
                     ,param3,local_908);
          }
          else {
            snprintf(acStack_800,0x800,
                     "ERROR %s : %s : %d : Checksum WRONG ! Computed 0x%lx, it should be 0x%lx",
                     "core/cpio_utils.c","extract_next_file",0x2ed,param3,local_908);
          }
          FUN_0040a164(4,0,1,acStack_800);
        }
        return -0x16;
      }
      if (DAT_004374f8 < 1) goto LAB_004098d0;
      if (DAT_004374f8 < 4) {
        pcVar4 = "ERROR : Error copying extracted file";
        goto LAB_00409950;
      }
      pcVar4 = "ERROR %s : %s : %d : Error copying extracted file";
      uVar6 = 0x2e1;
    }
    else {
      if (DAT_004374f8 < 1) goto LAB_004098d0;
      if (DAT_004374f8 < 4) {
        pcVar4 = "ERROR : CPIO Header wrong";
LAB_00409950:
        strcpy(acStack_800,pcVar4);
        goto LAB_004098bc;
      }
      pcVar4 = "ERROR %s : %s : %d : CPIO Header wrong";
      uVar6 = 0x2d5;
    }
    snprintf(acStack_800,0x800,pcVar4,"core/cpio_utils.c","extract_next_file",uVar6);
  }
LAB_004098bc:
  FUN_0040a164(4,0,1,acStack_800);
LAB_004098d0:
  return (long)iVar1;
}

