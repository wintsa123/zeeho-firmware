// 功能：功能未能确认；可见对 hash_create、strlen 的调用。
// rea decompile_all
// name: FUN_00432e3c
// address: 0x432e3c
// body: available
// range: 0x432e3c-0x432f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x432f30 to 0x4320f8 dispose_variable (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432e3c(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  
  lVar1 = shell_variables;
  lVar5 = *(long *)(shell_variables + 0x20);
  if (lVar5 == 0) {
    if (shell_variables == global_variables) {
      lVar5 = hash_create(0x400);
      lVar3 = shell_variables;
      *(long *)(lVar1 + 0x20) = lVar5;
      *(long *)(lVar3 + 0x20) = lVar5;
    }
    else {
      lVar5 = hash_create(4);
      *(long *)(lVar1 + 0x20) = lVar5;
    }
  }
  lVar3 = FUN_00432afc(*param_1,param_1[1],lVar5,0,0x20);
  lVar1 = shell_variables;
  if (*(long *)(global_variables + 0x20) == lVar5) {
    *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) & 0xffcfffff;
  }
  else {
    *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 0x200000;
    if (*(long *)(lVar1 + 0x20) == lVar5) {
      *(uint *)(lVar1 + 0xc) = *(uint *)(lVar1 + 0xc) | 2;
    }
  }
  if (lVar3 != 0) {
    *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) | *(uint *)(param_1 + 5);
  }
  pcVar6 = (char *)*param_1;
  iVar2 = FUN_0042fba0(pcVar6);
  if (-1 < iVar2) {
    sVar4 = strlen(pcVar6);
    pcVar6 = (char *)xmalloc(sVar4 + 1);
    iVar2 = tvlist_ind;
    lVar1 = tempvar_list;
    tvlist_ind = tvlist_ind + 1;
    pcVar6 = strcpy(pcVar6,(char *)*param_1);
    *(char **)(lVar1 + (long)iVar2 * 8) = pcVar6;
  }
  dispose_variable(param_1);
  return;
}

