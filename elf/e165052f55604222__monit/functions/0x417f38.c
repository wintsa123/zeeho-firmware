// 功能：初始化 env。
// rea decompile_all
// name: init_env
// address: 0x417f38
// body: available
// range: 0x417f38-0x418137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void init_env(void)

{
  int iVar1;
  int iVar2;
  __uid_t __uid;
  int *piVar3;
  char *pcVar4;
  long lVar5;
  int __fd2;
  passwd *local_2038;
  passwd local_2030;
  char acStack_2000 [4096];
  undefined1 auStack_1000 [4096];
  
  Util_closeFds();
  iVar1 = open64("/dev/null",2);
  if (iVar1 == -1) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    Exception_throw(&AssertException,"init_env","src/env.c",0x59,"Cannot open /dev/null -- %s",
                    pcVar4,0);
  }
  __fd2 = 0;
  do {
    iVar2 = FUN_00448ee8(__fd2,auStack_1000);
    if ((iVar2 == -1) && (iVar2 = dup2(iVar1,__fd2), iVar2 < 0)) {
      close(iVar1);
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      Exception_throw(&AssertException,"init_env","src/env.c",0x60,"dup2 failed -- %s",pcVar4,0);
    }
    __fd2 = __fd2 + 1;
  } while (__fd2 != 3);
  close(iVar1);
  local_2038 = (passwd *)0x0;
  __uid = geteuid();
  iVar1 = getpwuid_r(__uid,&local_2030,acStack_2000,0x1000,&local_2038);
  if ((iVar1 != 0) || (local_2038 == (passwd *)0x0)) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    Exception_throw(&AssertException,"init_env","src/env.c",0x69,"getpwuid_r failed -- %s",pcVar4,0)
    ;
  }
  DAT_004a5e30 = Str_dup(local_2030.pw_dir);
  DAT_004a5e28 = Str_dup(local_2030.pw_name);
  lVar5 = Dir_cwd(auStack_1000,0x1000);
  if (lVar5 == 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    Exception_throw(&AssertException,"init_env","src/env.c",0x6f,
                    "Monit: Cannot read current directory -- %s",pcVar4,0);
  }
  DAT_004a5e38 = Str_dup(auStack_1000);
  return;
}

