// 功能：功能未能确认；可见对 strrchr、zip_error_set 的调用。
// rea decompile_all
// name: FUN_00109a9c
// address: 0x109a9c
// body: available
// range: 0x109a9c-0x109bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109bac to 0x1095bc FUN_001095bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00109a9c(long param_1,long param_2,uint param_3,undefined8 param_4)

{
  code *pcVar1;
  int iVar2;
  char *__s;
  char *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  if (param_1 == 0) {
    return 0xffffffffffffffff;
  }
  if (param_2 == 0) {
    uVar4 = 0x12;
  }
  else {
    if ((param_3 & 0x1003) == 0) {
      uVar5 = FUN_001095bc(*(undefined8 *)(param_1 + 0x70));
      return uVar5;
    }
    uVar5 = 0;
    pcVar1 = strcmp;
    if ((param_3 & 1) != 0) {
      pcVar1 = strcasecmp;
    }
    for (; uVar5 < *(ulong *)(param_1 + 0x48); uVar5 = uVar5 + 1) {
      __s = (char *)FUN_00108ffc(param_1,uVar5,param_3,param_4);
      if (__s != (char *)0x0) {
        if (((param_3 & 2) != 0) && (pcVar3 = strrchr(__s,0x2f), pcVar3 != (char *)0x0)) {
          __s = pcVar3 + 1;
        }
        iVar2 = (*pcVar1)(param_2,__s);
        if (iVar2 == 0) {
          FUN_00106b6c(param_4);
          return uVar5;
        }
      }
    }
    uVar4 = 9;
  }
  zip_error_set(param_4,uVar4,0);
  return 0xffffffffffffffff;
}

