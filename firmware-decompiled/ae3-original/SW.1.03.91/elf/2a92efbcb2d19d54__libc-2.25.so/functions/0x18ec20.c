// 功能：功能未能确认；可见对 getenv、strdup 的调用。
// rea decompile_all
// name: FUN_0018ec20
// address: 0x18ec20
// body: available
// range: 0x18ec20-0x18edff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18ecf4 to 0x18e348 FUN_0018e348 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18edd0 to 0x18eae8 FUN_0018eae8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018ec20(uint param_1)

{
  uint uVar1;
  char *__ptr;
  int iVar2;
  char *__s1;
  
  uVar1 = (param_1 ^ 1) & 1;
  DAT_00249800 = 1;
  __s1 = getenv("TZ");
  __ptr = DAT_002497f8;
  if (__s1 != (char *)0x0) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    if (__s1 != (char *)0x0) {
      if (*__s1 == '\0') {
        __s1 = "Universal";
        if (DAT_002497f8 != (char *)0x0) goto LAB_0018ed08;
        DAT_00249790 = (undefined *)0x0;
        DAT_002497c0 = (undefined *)0x0;
        DAT_002497f8 = strdup("Universal");
        FUN_0018f208("Universal",0,0);
        if (DAT_0024be30 != 0) {
          return;
        }
        goto LAB_0018edac;
      }
      if (*__s1 != ':') goto LAB_0018ed04;
      __s1 = __s1 + 1;
      if (DAT_002497f8 == (char *)0x0) {
        if (__s1 != (char *)0x0) goto LAB_0018ed18;
      }
      else if (__s1 != (char *)0x0) goto LAB_0018ed08;
    }
    DAT_00249790 = (undefined *)0x0;
    DAT_002497c0 = (undefined *)0x0;
    free(DAT_002497f8);
    DAT_002497f8 = strdup("/etc/localtime");
    FUN_0018f208("/etc/localtime",0,0);
    if (DAT_0024be30 != 0) {
      return;
    }
  }
  else {
    __s1 = "/etc/localtime";
LAB_0018ed04:
    if (DAT_002497f8 != (char *)0x0) {
LAB_0018ed08:
      iVar2 = strcmp(__s1,DAT_002497f8);
      if (iVar2 == 0) {
        return;
      }
    }
LAB_0018ed18:
    DAT_00249790 = (undefined *)0x0;
    DAT_002497c0 = (undefined *)0x0;
    free(__ptr);
    DAT_002497f8 = strdup(__s1);
    FUN_0018f208(__s1,0,0);
    if (DAT_0024be30 != 0) {
      return;
    }
    if (*__s1 == '\0') goto LAB_0018ecb4;
LAB_0018edac:
    iVar2 = strcmp(__s1,"/etc/localtime");
    if (iVar2 != 0) {
      FUN_0018eae8(__s1);
      return;
    }
  }
LAB_0018ecb4:
  DAT_00249790 = &DAT_0021e540;
  DAT_002497a8 = 0;
  DAT_002497b8 = 0;
  DAT_002497d8 = 0;
  DAT_00249798 = 0;
  DAT_002497a0 = 0;
  DAT_002497b0 = 0xffffffffffffffff;
  DAT_002497c0 = &DAT_0021e540;
  DAT_002497c8 = 0;
  DAT_002497d0 = 0;
  DAT_002497e0 = 0xffffffffffffffff;
  DAT_002497e8 = 0;
  FUN_0018e348();
  return;
}

