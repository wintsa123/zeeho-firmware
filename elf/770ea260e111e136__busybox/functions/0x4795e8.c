// 功能：功能未能确认；可见对 tcflush、fputs_unlocked 的调用。
// rea decompile_all
// name: FUN_004795e8
// address: 0x4795e8
// body: available
// range: 0x4795e8-0x47976f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_004795e8(int param_1,uint param_2,char *param_3)

{
  char *__buf;
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  void *__ptr;
  long lVar4;
  termios tStack_1b0;
  termios tStack_170;
  _union_1457 local_130;
  undefined1 auStack_128 [144];
  sigaction sStack_98;
  
  tcflush(param_1,0);
  iVar1 = fputs_unlocked(param_3,stdout);
  FUN_00408efc(iVar1);
  tcgetattr(param_1,&tStack_170);
  memcpy(&tStack_1b0,&tStack_170,0x3c);
  tStack_1b0.c_lflag = tStack_1b0.c_lflag & 0xffffff87;
  tcsetattr(param_1,0,&tStack_1b0);
  memset(auStack_128,0,0x90);
  local_130.sa_handler = (__sighandler_t)&DAT_004795e4;
  sigaction(2,(sigaction *)&local_130,&sStack_98);
  if (param_2 != 0) {
    FUN_00409b3c(0xe,&local_130);
    alarm(param_2);
  }
  lVar4 = 0;
  __ptr = (void *)0x0;
  while( true ) {
    __ptr = (void *)FUN_00408b70(__ptr,lVar4 + 2);
    __buf = (char *)((long)__ptr + lVar4);
    iVar1 = (int)lVar4;
    sVar3 = read(param_1,__buf,1);
    iVar2 = (int)sVar3;
    if ((iVar2 == 0 && iVar1 == 0) || (iVar2 < 0)) break;
    if ((iVar2 == 0) || ((*__buf == '\r' || (*__buf == '\n')))) goto LAB_00479768;
    lVar4 = lVar4 + 1;
    if (lVar4 == 0xfff) goto code_r0x00479764;
  }
  *__buf = '\0';
  FUN_00481368(__ptr);
  free(__ptr);
  __ptr = (void *)0x0;
LAB_004796ec:
  if (param_2 != 0) {
    alarm(0);
  }
  FUN_00409b3c(2,&sStack_98);
  tcsetattr(param_1,0,&tStack_170);
  iVar1 = putchar_unlocked(10);
  FUN_00408efc(iVar1);
  return __ptr;
code_r0x00479764:
  iVar1 = 0xfff;
LAB_00479768:
  *(undefined1 *)((long)__ptr + (long)iVar1) = 0;
  goto LAB_004796ec;
}

