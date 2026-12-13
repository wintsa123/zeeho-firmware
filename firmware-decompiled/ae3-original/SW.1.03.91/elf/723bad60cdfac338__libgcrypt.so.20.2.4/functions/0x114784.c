// 功能：功能未能确认；可见对 access、fopen64 的调用。
// rea decompile_all
// name: FUN_00114784
// address: 0x114784
// body: available
// range: 0x114784-0x1149eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1147e0 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11497c to 0x10bcf0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114784(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  FILE *pFVar5;
  undefined8 uVar6;
  char acStack_100 [256];
  
  if (DAT_001aa770 != 0) {
    if (DAT_001aa760 == 0) {
      FUN_00114188(5);
      FUN_00114164();
    }
    pcVar3 = "!done";
    uVar6 = 0x72;
    goto LAB_001147e0;
  }
  DAT_001aa770 = 1;
  if (param_1 == 0) {
    iVar1 = access("/etc/gcrypt/fips_enabled",0);
    if (iVar1 == 0) {
      if (DAT_001aa760 != 0) {
        uVar6 = 0x84;
        goto LAB_00114814;
      }
    }
    else {
      pFVar5 = fopen64("/proc/sys/crypto/fips_enabled","r");
      if (pFVar5 == (FILE *)0x0) {
        piVar4 = __errno_location();
        iVar1 = *piVar4;
        if (((iVar1 != 2) && (iVar1 != 0xd)) && (iVar2 = access("/proc/version",0), iVar2 == 0)) {
          pcVar3 = strerror(iVar1);
          FUN_0010dd60("FATAL: error reading `%s\' in libgcrypt: %s\n",
                       "/proc/sys/crypto/fips_enabled",pcVar3);
          pcVar3 = strerror(iVar1);
          syslog(0xb,"Libgcrypt error: reading `%s\' failed: %s - abort",
                 "/proc/sys/crypto/fips_enabled",pcVar3);
          goto LAB_0011497c;
        }
LAB_001148bc:
        DAT_001aa760 = 1;
      }
      else {
        pcVar3 = fgets(acStack_100,0x100,pFVar5);
        if ((pcVar3 == (char *)0x0) || (iVar1 = atoi(acStack_100), iVar1 == 0)) {
          fclose(pFVar5);
          goto LAB_001148bc;
        }
        fclose(pFVar5);
        if (DAT_001aa760 != 0) {
          uVar6 = 0x97;
          goto LAB_00114814;
        }
      }
      if (DAT_001aa760 != 0) {
        return;
      }
    }
  }
  else if (DAT_001aa760 != 0) {
    uVar6 = 0x79;
LAB_00114814:
    pcVar3 = "!no_fips_mode_required";
LAB_001147e0:
                    /* WARNING: Subroutine does not return */
    FUN_0010dd34(pcVar3,"fips.c",uVar6,"_gcry_initialize_fips_mode");
  }
  iVar1 = gpgrt_lock_init(&DAT_001a62f8);
  if (iVar1 == 0) {
    pFVar5 = fopen64("/etc/gcrypt/fips_enabled","r");
    if (pFVar5 != (FILE *)0x0) {
      pcVar3 = fgets(acStack_100,0x100,pFVar5);
      if ((pcVar3 != (char *)0x0) && (iVar1 = atoi(acStack_100), iVar1 != 0)) {
        DAT_001aa764 = 1;
      }
      fclose(pFVar5);
    }
    FUN_00114188(1);
    return;
  }
  uVar6 = gpg_strerror();
  FUN_0010dd60("FATAL: failed to create the FSM lock in libgcrypt: %s\n",uVar6);
  uVar6 = gpg_strerror(iVar1);
  syslog(0xb,"Libgcrypt error: creating FSM lock failed: %s - abort",uVar6);
LAB_0011497c:
                    /* WARNING: Subroutine does not return */
  abort();
}

