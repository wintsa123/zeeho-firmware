// 功能：功能未能确认；可见对 __errno_location、strncmp 的调用。
// rea decompile_all
// name: sh_stat
// address: 0x47a354
// body: available
// range: 0x47a354-0x47a40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47a3e0 to 0x47ef80 FUN_0047ef80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sh_stat(char *param_1,undefined8 param_2)

{
  int iVar1;
  size_t sVar2;
  char *__dest;
  undefined8 uVar3;
  int *piVar4;
  
  if (*param_1 == '\0') {
    piVar4 = __errno_location();
    *piVar4 = 2;
    return 0xffffffff;
  }
  if (((*param_1 == '/') && (param_1[1] == 'd')) &&
     (iVar1 = strncmp(param_1,"/dev/fd/",8), iVar1 == 0)) {
    sVar2 = strlen(param_1 + 8);
    DAT_004b2c28 = (char *)xrealloc(DAT_004b2c28,sVar2 + 9);
    __dest = strcpy(DAT_004b2c28,"/dev/fd/");
    param_1 = strcat(__dest,param_1 + 8);
  }
  uVar3 = FUN_0047ef80(param_1,param_2);
  return uVar3;
}

