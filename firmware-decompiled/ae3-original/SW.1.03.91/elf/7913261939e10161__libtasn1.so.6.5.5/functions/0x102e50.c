// 功能：功能未能确认；可见对 strlen、stpcpy 的调用。
// rea decompile_all
// name: FUN_00102e50
// address: 0x102e50
// body: available
// range: 0x102e50-0x102eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102ed8 to 0x1028c0 <EXTERNAL>::strlen (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00102e50(char *param_1,char *param_2)

{
  char *pcVar1;
  byte bVar2;
  size_t sVar3;
  char *pcVar4;
  
  if (*param_2 == '\"') {
    sVar3 = 0;
    pcVar4 = param_2;
    while (bVar2 = pcVar4[1], bVar2 != 0x27) {
      if (bVar2 < 0x28) {
        if (bVar2 == 0x22) {
          if (param_1 == (char *)0x0) {
            return sVar3;
          }
          param_1[sVar3] = '\0';
          return sVar3;
        }
LAB_00102e8c:
        pcVar4 = pcVar4 + 1;
      }
      else {
        if (bVar2 == 0x2c) break;
        if (bVar2 != 0x5c) goto LAB_00102e8c;
        pcVar1 = pcVar4 + 2;
        pcVar4 = pcVar4 + 2;
        if (*pcVar1 != '\\') break;
      }
      if (param_1 != (char *)0x0) {
        param_1[sVar3] = *pcVar4;
      }
      sVar3 = sVar3 + 1;
    }
  }
  if (param_1 == (char *)0x0) {
    sVar3 = strlen(param_2);
    return sVar3;
  }
  pcVar4 = stpcpy(param_1,param_2);
  return (long)pcVar4 - (long)param_1;
}

