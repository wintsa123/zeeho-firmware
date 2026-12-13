// 功能：功能未能确认；可见对 xmalloc、find_variable 的调用。
// rea decompile_all
// name: make_function_def
// address: 0x428a98
// body: available
// range: 0x428a98-0x428b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x428b80 to 0x428074 make_command (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void make_function_def(undefined8 *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  long lVar2;
  undefined8 uVar3;
  size_t sVar4;
  char *pcVar5;
  
  puVar1 = (undefined4 *)xmalloc(0x20);
  *puVar1 = 0;
  puVar1[1] = param_3;
  *(undefined8 **)(puVar1 + 2) = param_1;
  *(long *)(puVar1 + 4) = param_2;
  *(undefined4 *)(param_2 + 8) = param_4;
  *(undefined8 *)(puVar1 + 6) = 0;
  lVar2 = find_variable("BASH_SOURCE");
  if ((((lVar2 != 0) && ((*(uint *)(lVar2 + 0x28) >> 2 & 1) != 0)) &&
      (lVar2 = *(long *)(lVar2 + 8), lVar2 != 0)) && (0 < *(int *)(lVar2 + 0x10))) {
    uVar3 = array_reference(lVar2,0);
    *(undefined8 *)(puVar1 + 6) = uVar3;
  }
  if (*(long *)(puVar1 + 6) == 0) {
    pcVar5 = "main";
    if (shell_initialized == 0) {
      pcVar5 = "environment";
    }
    *(char **)(puVar1 + 6) = pcVar5;
  }
  bind_function_def(*param_1,puVar1);
  pcVar5 = (char *)0x0;
  if (*(char **)(puVar1 + 6) != (char *)0x0) {
    sVar4 = strlen(*(char **)(puVar1 + 6));
    pcVar5 = (char *)xmalloc(sVar4 + 1);
    pcVar5 = strcpy(pcVar5,*(char **)(puVar1 + 6));
  }
  *(char **)(puVar1 + 6) = pcVar5;
  make_command(7,puVar1);
  return;
}

