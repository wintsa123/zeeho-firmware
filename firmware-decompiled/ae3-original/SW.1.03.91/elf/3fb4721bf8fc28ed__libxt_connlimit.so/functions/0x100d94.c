// 功能：功能未能确认；可见对 xtables_option_parse 的调用。
// rea decompile_all
// name: FUN_00100d94
// address: 0x100d94
// body: available
// range: 0x100d94-0x100e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b49d3335d4cffb849ecf642ae04ff94abfc219662253e46759b84195300f638a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100d94(long param_1)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x18);
  cVar1 = *(char *)(**(long **)(param_1 + 0x50) + 0x1f);
  xtables_option_parse();
  switch(*(undefined4 *)(*(long *)(param_1 + 0x10) + 0xc)) {
  case 0:
    if (*(char *)(param_1 + 0x24) != '\0') {
      return;
    }
    goto LAB_00100dec;
  case 1:
    if (*(char *)(param_1 + 0x24) == '\0') {
      return;
    }
LAB_00100dec:
    uVar2 = *(uint *)(lVar3 + 0x14) | 1;
    break;
  default:
    goto switchD_00100de0_caseD_2;
  case 3:
    if (cVar1 == '\0') {
LAB_00100e18:
      (**(code **)(_xt_params + 0x28))(2,"xt_connlimit.0 does not support --connlimit-daddr");
    }
    uVar2 = *(uint *)(lVar3 + 0x14) & 0xfffffffd;
    break;
  case 4:
    if (cVar1 == '\0') goto LAB_00100e18;
    uVar2 = *(uint *)(lVar3 + 0x14) | 2;
  }
  *(uint *)(lVar3 + 0x14) = uVar2;
switchD_00100de0_caseD_2:
  return;
}

