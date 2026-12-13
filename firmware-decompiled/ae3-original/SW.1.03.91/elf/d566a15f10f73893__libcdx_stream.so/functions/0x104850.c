// 功能：功能未能确认；可见对 __assert_fail、snprintf 的调用。
// rea decompile_all
// name: FdToFilepath
// address: 0x104850
// body: available
// range: 0x104850-0x1049df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104908 to 0x103af0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FdToFilepath(int fd)

{
  undefined8 uVar1;
  ssize_t sVar2;
  uint *puVar3;
  char *pcVar4;
  int fd_local;
  char filePath [1024];
  char fdInProc [1024];
  int ret;
  
  memset(fdInProc,0,0x400);
  memset(filePath,0,0x400);
  if (fd < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:Are u kidding? fd(%d)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","FdToFilepath",0x4b,"fd >= 0",(ulong)(uint)fd);
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","CdxFileStream.c",0x4b,"FdToFilepath");
  }
  snprintf(fdInProc,0x400,"/proc/self/fd/%d",fd);
  builtin_strncpy(filePath,"file://",8);
  sVar2 = readlink(fdInProc,filePath + 7,0x3f8);
  uVar1 = _pthread_mutex_destroy;
  if ((int)sVar2 == -1) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      puVar3 = (uint *)__errno_location();
      printf("%s: %s <%s:%u>: \x1b[40;31mreadlink failure, errno(%d)\x1b[0m\n",uVar1,"awplayer",
             "FdToFilepath",0x52,(ulong)*puVar3);
    }
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = strdup(filePath);
  }
  return pcVar4;
}

