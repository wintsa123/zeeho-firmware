// 功能：功能未能确认；可见对 snprintf、Str_replaceChar 的调用。
// rea decompile_all
// name: FUN_004438e4
// address: 0x4438e4
// body: available
// range: 0x4438e4-0x444103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004438e4(long param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  FILE *pFVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  undefined8 uVar7;
  longlong local_1208;
  char acStack_1200 [256];
  char acStack_1100 [256];
  char acStack_1000 [4096];
  
  snprintf(acStack_1100,0x100,"%s",param_2);
  Str_replaceChar(acStack_1100,0x3a,0);
  snprintf(acStack_1000,0x1000,"/sys/class/net/%s/operstate",acStack_1100);
  pFVar3 = fopen64(acStack_1000,"r");
  if (pFVar3 == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar5 = System_getError(*piVar4);
    Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0x3b,
                    "Cannot read %s -- %s",acStack_1000,pcVar5,0);
  }
  else {
    iVar1 = fscanf(pFVar3,"%256s\n",acStack_1200);
    if (iVar1 != 1) {
      fclose(pFVar3);
      piVar4 = __errno_location();
      pcVar5 = System_getError(*piVar4);
      Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0x36,
                      "Cannot parse %s -- %s",acStack_1000,pcVar5,0);
    }
    iVar1 = Str_isEqual(acStack_1200,"down");
    *(uint *)(param_1 + 0x20) = (uint)(iVar1 == 0);
    fclose(pFVar3);
  }
  snprintf(acStack_1000,0x1000,"/sys/class/net/%s/speed",acStack_1100);
  pFVar3 = fopen64(acStack_1000,"r");
  if (pFVar3 != (FILE *)0x0) {
    iVar1 = fscanf(pFVar3,"%lld\n",(longlong *)(param_1 + 0x28));
    if ((iVar1 == 1) && (*(long *)(param_1 + 0x28) != 0xffffffff)) {
      lVar6 = *(long *)(param_1 + 0x28) * 1000000;
    }
    else {
      lVar6 = -1;
    }
    *(long *)(param_1 + 0x28) = lVar6;
    fclose(pFVar3);
  }
  snprintf(acStack_1000,0x1000,"/sys/class/net/%s/duplex",acStack_1100);
  pFVar3 = fopen64(acStack_1000,"r");
  if (pFVar3 != (FILE *)0x0) {
    iVar1 = fscanf(pFVar3,"%256s\n",acStack_1200);
    if ((iVar1 == 1) && (iVar1 = Str_isEqual(acStack_1200,"unknown"), iVar1 == 0)) {
      iVar1 = Str_isEqual(acStack_1200,&DAT_00482186);
      uVar2 = (uint)(iVar1 != 0);
    }
    else {
      uVar2 = 0xffffffff;
    }
    *(uint *)(param_1 + 0x24) = uVar2;
    fclose(pFVar3);
  }
  snprintf(acStack_1000,0x1000,"/sys/class/net/%s/statistics/rx_bytes",acStack_1100);
  pFVar3 = fopen64(acStack_1000,"r");
  if (pFVar3 == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar5 = System_getError(*piVar4);
    Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0x6e,
                    "Cannot read %s -- %s",acStack_1000,pcVar5,0);
  }
  else {
    iVar1 = fscanf(pFVar3,"%lld\n",&local_1208);
    if (iVar1 != 1) {
      fclose(pFVar3);
      piVar4 = __errno_location();
      pcVar5 = System_getError(*piVar4);
      Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0x69,
                      "Cannot parse %s -- %s",acStack_1000,pcVar5,0);
    }
    *(undefined8 *)(param_1 + 0x590) = *(undefined8 *)(param_1 + 0x598);
    *(longlong *)(param_1 + 0x598) = local_1208;
    fclose(pFVar3);
  }
  snprintf(acStack_1000,0x1000,"/sys/class/net/%s/statistics/rx_packets",acStack_1100);
  pFVar3 = fopen64(acStack_1000,"r");
  if (pFVar3 == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar5 = System_getError(*piVar4);
    Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0x7f,
                    "Cannot read %s -- %s",acStack_1000,pcVar5,0);
  }
  else {
    iVar1 = fscanf(pFVar3,"%lld\n",&local_1208);
    if (iVar1 != 1) {
      fclose(pFVar3);
      piVar4 = __errno_location();
      pcVar5 = System_getError(*piVar4);
      Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0x7a,
                      "Cannot parse %s -- %s",acStack_1000,pcVar5,0);
    }
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x38);
    *(longlong *)(param_1 + 0x38) = local_1208;
    fclose(pFVar3);
  }
  snprintf(acStack_1000,0x1000,"/sys/class/net/%s/statistics/rx_errors",acStack_1100);
  pFVar3 = fopen64(acStack_1000,"r");
  if (pFVar3 == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar5 = System_getError(*piVar4);
    Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0x90,
                    "Cannot read %s -- %s",acStack_1000,pcVar5,0);
  }
  else {
    iVar1 = fscanf(pFVar3,"%lld\n",&local_1208);
    if (iVar1 != 1) {
      fclose(pFVar3);
      piVar4 = __errno_location();
      pcVar5 = System_getError(*piVar4);
      Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0x8b,
                      "Cannot parse %s -- %s",acStack_1000,pcVar5,0);
    }
    *(undefined8 *)(param_1 + 0x2e0) = *(undefined8 *)(param_1 + 0x2e8);
    *(longlong *)(param_1 + 0x2e8) = local_1208;
    fclose(pFVar3);
  }
  snprintf(acStack_1000,0x1000,"/sys/class/net/%s/statistics/tx_bytes",acStack_1100);
  pFVar3 = fopen64(acStack_1000,"r");
  if (pFVar3 == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar5 = System_getError(*piVar4);
    Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0xa1,
                    "Cannot read %s -- %s",acStack_1000,pcVar5,0);
  }
  else {
    iVar1 = fscanf(pFVar3,"%lld\n",&local_1208);
    if (iVar1 != 1) {
      fclose(pFVar3);
      piVar4 = __errno_location();
      pcVar5 = System_getError(*piVar4);
      Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0x9c,
                      "Cannot parse %s -- %s",acStack_1000,pcVar5,0);
    }
    *(undefined8 *)(param_1 + 0xda0) = *(undefined8 *)(param_1 + 0xda8);
    *(longlong *)(param_1 + 0xda8) = local_1208;
    fclose(pFVar3);
  }
  snprintf(acStack_1000,0x1000,"/sys/class/net/%s/statistics/tx_packets",acStack_1100);
  pFVar3 = fopen64(acStack_1000,"r");
  if (pFVar3 == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar5 = System_getError(*piVar4);
    Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0xb2,
                    "Cannot read %s -- %s",acStack_1000,pcVar5,0);
  }
  else {
    iVar1 = fscanf(pFVar3,"%lld\n",&local_1208);
    if (iVar1 != 1) {
      fclose(pFVar3);
      piVar4 = __errno_location();
      pcVar5 = System_getError(*piVar4);
      Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0xad,
                      "Cannot parse %s -- %s",acStack_1000,pcVar5,0);
    }
    *(undefined8 *)(param_1 + 0x840) = *(undefined8 *)(param_1 + 0x848);
    *(longlong *)(param_1 + 0x848) = local_1208;
    fclose(pFVar3);
  }
  snprintf(acStack_1000,0x1000,"/sys/class/net/%s/statistics/tx_errors",acStack_1100);
  pFVar3 = fopen64(acStack_1000,"r");
  if (pFVar3 == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar5 = System_getError(*piVar4);
    Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0xc3,
                    "Cannot read %s -- %s",acStack_1000,pcVar5,0);
  }
  else {
    iVar1 = fscanf(pFVar3,"%lld\n",&local_1208);
    if (iVar1 != 1) {
      fclose(pFVar3);
      piVar4 = __errno_location();
      pcVar5 = System_getError(*piVar4);
      Exception_throw(&AssertException,"_update","src/system/os/linux/Link.inc",0xbe,
                      "Cannot parse %s -- %s",acStack_1000,pcVar5,0);
    }
    *(undefined8 *)(param_1 + 0xaf0) = *(undefined8 *)(param_1 + 0xaf8);
    *(longlong *)(param_1 + 0xaf8) = local_1208;
    fclose(pFVar3);
  }
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x18);
  uVar7 = Time_milli();
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  return 1;
}

