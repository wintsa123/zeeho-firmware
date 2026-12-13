// 功能：功能未能确认；可见对 sigaction、signal 的调用。
// rea decompile_all
// name: FUN_00271224
// address: 0x271224
// body: available
// range: 0x271224-0x2714c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00271224(UI *param_1,UI_STRING *param_2,int param_3,int param_4)

{
  uint uVar1;
  FILE *pFVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint __sig;
  uint uVar6;
  sigaction *__oact;
  char acStack_2008 [8];
  _union_1457 local_2000;
  undefined1 auStack_1ff8 [8184];
  
  iVar3 = 1;
  DAT_00310cc8 = 0;
  DAT_00310cb0 = 0;
  __oact = (sigaction *)&DAT_00310de0;
  memset(auStack_1ff8,0,0x90);
  local_2000.sa_handler = (__sighandler_t)&LAB_00271154;
  do {
    if ((iVar3 != 0xc) && (1 < iVar3 - 9U)) {
      sigaction(iVar3,(sigaction *)&local_2000,__oact);
    }
    iVar3 = iVar3 + 1;
    __oact = __oact + 1;
  } while (iVar3 != 0x20);
  signal(0x1c,(__sighandler_t)0x0);
  pFVar2 = DAT_00310cb8;
  DAT_00310cc8 = 1;
  if (param_3 == 0) {
    memcpy(&DAT_00310ccc,&DAT_00310d08,0x3c);
    DAT_00310cd8 = DAT_00310cd8 & 0xfffffff7;
    if (DAT_00310d44 == 0) goto LAB_002712e8;
    iVar3 = fileno(pFVar2);
    iVar3 = tcsetattr(iVar3,0,(termios *)&DAT_00310ccc);
    if (iVar3 != -1) goto LAB_002712e8;
  }
  else {
LAB_002712e8:
    local_2000.sa_handler = (__sighandler_t)((ulong)local_2000.sa_handler & 0xffffffffffffff00);
    DAT_00310cc8 = 2;
    pcVar5 = fgets((char *)&local_2000,0x1fff,pFVar2);
    pFVar2 = DAT_00310cb8;
    if (((pcVar5 != (char *)0x0) && (iVar3 = feof(DAT_00310cb8), iVar3 == 0)) &&
       (iVar3 = ferror(pFVar2), iVar3 == 0)) {
      pcVar5 = strchr((char *)&local_2000,10);
      if (pcVar5 == (char *)0x0) {
        do {
          pcVar5 = fgets(acStack_2008,4,pFVar2);
          uVar4 = 0;
          if (pcVar5 == (char *)0x0) goto LAB_00271310;
          pcVar5 = strchr(acStack_2008,10);
        } while (pcVar5 == (char *)0x0);
      }
      else if (param_4 != 0) {
        *pcVar5 = '\0';
      }
      uVar4 = UI_set_result(param_1,param_2,(char *)&local_2000);
      uVar4 = ~uVar4 >> 0x1f;
      goto LAB_00271310;
    }
  }
  uVar4 = 0;
LAB_00271310:
  if (DAT_00310cb0 == 2) {
    uVar4 = 0xffffffff;
  }
  if (param_3 == 0) {
    fputc(10,DAT_00310cc0);
  }
  if (DAT_00310cc8 < 2) {
    if (DAT_00310cc8 != 1) {
LAB_0027145c:
      OPENSSL_cleanse(&local_2000,0x2000);
      return uVar4;
    }
  }
  else if ((param_3 == 0) && (memcpy(&DAT_00310ccc,&DAT_00310d08,0x3c), DAT_00310d44 != 0)) {
    iVar3 = fileno(DAT_00310cb8);
    iVar3 = tcsetattr(iVar3,0,(termios *)&DAT_00310ccc);
    if (iVar3 == -1) {
      uVar4 = 0;
    }
  }
  __sig = 1;
  do {
    sigaction(__sig,(sigaction *)((long)(int)__sig * 0x98 + 0x310d48),(sigaction *)0x0);
    uVar6 = __sig;
    do {
      __sig = uVar6 + 1;
      if (__sig == 0x20) goto LAB_0027145c;
      uVar1 = uVar6 & 0xfffffffd;
      uVar6 = __sig;
    } while (uVar1 == 9);
  } while( true );
}

