// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_0040e360
// address: 0x40e360
// body: available
// range: 0x40e360-0x40e64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e530 to 0x4022c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40e550 to 0x4022c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040e360(undefined8 param_1,undefined8 param_2,__pid_t *param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  char *pcVar5;
  int *piVar6;
  ssize_t sVar7;
  char acStack_40 [64];
  
  iVar2 = FUN_0040e310("/dev/ptmx",2);
  if (iVar2 < 0) {
    piVar6 = __errno_location();
    iVar2 = -1;
    pcVar5 = strerror(*piVar6);
    printf("[ cannot open /dev/ptmx - %s ]\n",pcVar5);
  }
  else {
    fcntl(iVar2,2,1);
    iVar3 = grantpt(iVar2);
    if (((iVar3 == 0) && (iVar3 = unlockpt(iVar2), iVar3 == 0)) &&
       (pcVar5 = ptsname(iVar2), pcVar5 != (char *)0x0)) {
      _Var4 = fork();
      *param_3 = _Var4;
      if (_Var4 < 0) {
        piVar6 = __errno_location();
        pcVar5 = strerror(*piVar6);
        printf("- fork failed: %s -\n",pcVar5);
        close(iVar2);
        iVar2 = -1;
      }
      else if (_Var4 == 0) {
        setsid();
        iVar3 = FUN_0040e310(pcVar5,2);
        if (iVar3 < 0) {
          fprintf(stderr,"child failed to open pseudo-term slave: %s\n",pcVar5);
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        dup2(iVar3,0);
        dup2(iVar3,1);
        dup2(iVar3,2);
        close(iVar3);
        close(iVar2);
        _Var4 = getpid();
        snprintf(acStack_40,0x40,"/proc/%d/oom_adj",_Var4);
        piVar6 = __errno_location();
        do {
          iVar2 = open64(acStack_40,1);
          if (iVar2 != -1) {
            if (-1 < iVar2) {
              fcntl(iVar2,2,1);
              goto LAB_0040e4c0;
            }
            break;
          }
        } while (*piVar6 == 4);
        if ((DAT_0042aab0 >> 9 & 1) != 0) {
          iVar2 = *piVar6;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/services.c"
                  ,"create_subprocess");
          pFVar1 = stderr;
          *piVar6 = iVar2;
          fprintf(pFVar1,"adb: unable to open %s\n",acStack_40);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
          *piVar6 = iVar2;
        }
        goto LAB_0040e4e4;
      }
    }
    else {
      piVar6 = __errno_location();
      pcVar5 = strerror(*piVar6);
      printf("[ trouble with /dev/ptmx - %s ]\n",pcVar5);
      close(iVar2);
      iVar2 = -1;
    }
  }
  return iVar2;
  while (*piVar6 == 4) {
LAB_0040e4c0:
    sVar7 = write(iVar2,&DAT_00418508,1);
    if (sVar7 != -1) break;
  }
  close(iVar2);
LAB_0040e4e4:
  execl("/bin/sh","/bin/sh",param_1,param_2,0);
  pFVar1 = stderr;
  pcVar5 = strerror(*piVar6);
  fprintf(pFVar1,"- exec \'%s\' failed: %s (%d) -\n","/bin/sh",pcVar5,*piVar6);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

