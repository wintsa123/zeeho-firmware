// 功能：功能未能确认；可见对 getrandom、__errno_location 的调用。
// rea decompile_all
// name: FUN_00106eec
// address: 0x106eec
// body: available
// range: 0x106eec-0x107077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107034 to 0x103c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00106eec(long param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  __pid_t _Var4;
  int *piVar5;
  ssize_t sVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong local_18;
  timeval tStack_10;
  
  if (*(long *)(param_1 + 0x398) != 0) goto LAB_00106fc4;
  uVar9 = 0;
  do {
    iVar3 = getrandom((long)&local_18 + uVar9,8 - uVar9,1);
    if ((0 < iVar3) && (uVar9 = uVar9 + (long)iVar3, 7 < uVar9)) {
      pcVar7 = "getrandom";
      uVar9 = local_18;
      goto LAB_00106fbc;
    }
    piVar5 = __errno_location();
  } while (*piVar5 == 4);
  iVar3 = open64("/dev/urandom",0);
  if (iVar3 < 0) {
LAB_00107004:
    iVar3 = gettimeofday(&tStack_10,(__timezone_ptr_t)0x0);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("gettimeofday_res == 0","xmlparse.c",0x336,"gather_time_entropy");
    }
    _Var4 = getpid();
    local_18 = _Var4 ^ tStack_10.tv_usec;
    pcVar7 = "fallback(8)";
    uVar9 = local_18 * 0x1fffffffffffffff;
  }
  else {
    uVar9 = 0;
    do {
      sVar6 = read(iVar3,(void *)((long)&local_18 + uVar9),8 - uVar9);
      if ((0 < sVar6) && (uVar9 = uVar9 + sVar6, 7 < uVar9)) {
        bVar1 = true;
        goto LAB_00106fa8;
      }
    } while (*piVar5 == 4);
    bVar1 = false;
LAB_00106fa8:
    close(iVar3);
    if (!bVar1) goto LAB_00107004;
    pcVar7 = "/dev/urandom";
    uVar9 = local_18;
  }
LAB_00106fbc:
  uVar8 = FUN_0010504c(pcVar7,uVar9);
  *(undefined8 *)(param_1 + 0x398) = uVar8;
LAB_00106fc4:
  if (*(char *)(param_1 + 0x1c8) == '\0') {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_00106c84(param_1,"xml=http://www.w3.org/XML/1998/namespace");
  }
  return uVar2;
}

