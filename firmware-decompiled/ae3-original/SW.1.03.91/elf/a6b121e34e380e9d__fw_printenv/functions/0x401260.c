// 功能：功能未能确认；可见对 strrchr、strcmp 的调用。
// rea decompile_all
// name: FUN_00401260
// address: 0x401260
// body: available
// range: 0x401260-0x4014a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 45fe37d181fbe170daca2036046e0f7534db795f55de05808aa1a140b1d6d6e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4013e0 to 0x400fb0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401484 to 0x400fb0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00401260(int param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar6 = (char *)*param_2;
  pcVar5 = strrchr(pcVar6,0x2f);
  if (pcVar5 != (char *)0x0) {
    pcVar6 = pcVar5 + 1;
  }
  iVar2 = strcmp(pcVar6,"fw_printenv");
  if (iVar2 == 0) {
    DAT_004177e8 = 1;
    iVar3 = FUN_00401730(param_1,param_2);
    iVar2 = optind;
    pcVar6 = DAT_004177e0;
  }
  else {
    iVar2 = strcmp(pcVar6,"fw_setenv");
    if (iVar2 != 0) {
      fprintf(stderr,"Identity crisis - may be called as `%s\' or as `%s\' but not as `%s\'\n",
              "fw_printenv","fw_setenv",pcVar6);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    DAT_004177e8 = 0;
    iVar3 = FUN_00401800(param_1,param_2);
    iVar2 = optind;
    pcVar6 = DAT_004177e0;
  }
  optind = iVar2;
  DAT_004177e0 = pcVar6;
  if (iVar3 != 0) {
LAB_004013dc:
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (pcVar6 == (char *)0x0) {
    pcVar5 = "/var/lock/fw_printenv.lock";
  }
  else {
    pcVar5 = malloc(0x1e);
    if (pcVar5 == (char *)0x0) {
      fwrite("Unable allocate memory",1,0x16,stderr);
      goto LAB_004013dc;
    }
    sprintf(pcVar5,"%s/%s.lock",pcVar6,"fw_printenv");
  }
  iVar3 = open(pcVar5,0x241,0x1b6);
  if (iVar3 == -1) {
    bVar1 = true;
    fprintf(stderr,"Error opening lock file %s\n",pcVar5);
  }
  else {
    iVar4 = flock(iVar3,2);
    if (iVar4 == -1) {
      bVar1 = true;
      fprintf(stderr,"Error locking file %s\n",pcVar5);
      close(iVar3);
    }
    else {
      if (DAT_004177e8 == 0) {
        if (DAT_004177f0 == 0) {
          iVar2 = FUN_00403980(param_1 - iVar2,param_2 + iVar2,&DAT_004177d8);
          bVar1 = iVar2 != 0;
        }
        else {
          iVar2 = FUN_00403be0(DAT_004177f0,&DAT_004177d8);
          bVar1 = iVar2 != 0;
        }
      }
      else {
        iVar2 = FUN_00403700(param_1 - iVar2,param_2 + iVar2,DAT_004177ec);
        bVar1 = iVar2 != 0;
      }
      if (DAT_004177e0 != (char *)0x0) {
        free(pcVar5);
      }
      flock(iVar3,8);
      close(iVar3);
    }
  }
  return bVar1;
}

