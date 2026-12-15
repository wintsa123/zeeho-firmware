// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: FUN_0011af18
// address: 0x11af18
// body: available
// range: 0x11af18-0x11b11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b0c4 to 0x107910 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

__pid_t FUN_0011af18(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  __uid_t __uid;
  int *piVar4;
  char *pcVar5;
  int local_108 [2];
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  sigemptyset(&sStack_100);
  sigaddset(&sStack_100,0x11);
  iVar2 = sigprocmask(0,&sStack_100,&sStack_80);
  pFVar1 = _stderr;
  if (iVar2 == -1) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    fprintf(pFVar1,"%s: sigprocmask: %s\n",param_1,pcVar5);
    _Var3 = -1;
  }
  else {
    _Var3 = fork();
    pFVar1 = _stderr;
    if (_Var3 == -1) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      fprintf(pFVar1,"%s: fork: %s\n",param_1,pcVar5);
      _Var3 = -1;
    }
    else {
      if (_Var3 == 0) {
        local_108[0] = 0;
        local_108[1] = 0;
        sigprocmask(2,&sStack_80,(sigset_t *)0x0);
        __uid = geteuid();
        setuid(__uid);
        execle("/bin/mount","/bin/mount","--no-canonicalize",&DAT_0011e595,&DAT_0011ddd3,
               &DAT_0011e592,param_4,&DAT_0011caa4,param_5,param_2,param_3,0,local_108);
        pFVar1 = _stderr;
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        fprintf(pFVar1,"%s: failed to execute /bin/mount: %s\n",param_1,pcVar5);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      _Var3 = waitpid(_Var3,local_108,0);
      pFVar1 = _stderr;
      if (_Var3 == -1) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        fprintf(pFVar1,"%s: waitpid: %s\n",param_1,pcVar5);
      }
      if (local_108[0] != 0) {
        _Var3 = -1;
      }
    }
    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  }
  return _Var3;
}

