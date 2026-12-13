// 功能：功能未能确认；可见对 xtables_option_parse 的调用。
// rea decompile_all
// name: FUN_00100d54
// address: 0x100d54
// body: available
// range: 0x100d54-0x100de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4c36f2c1c70b933ff91a55543436f01f78e2564ab61d49a3de600bcc98ca7651
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100d54(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = *(uint **)(param_1 + 0x18);
  xtables_option_parse();
  switch(*(undefined4 *)(*(long *)(param_1 + 0x10) + 0xc)) {
  case 0:
    uVar1 = *(uint *)(param_1 + 0x28);
    uVar2 = *(uint *)(param_1 + 0x2c);
    *puVar3 = uVar1;
    uVar2 = uVar2 | uVar1;
    break;
  case 1:
    uVar2 = *(uint *)(param_1 + 0x28);
    *puVar3 = 0;
    uVar2 = ~uVar2;
    break;
  case 2:
    uVar2 = *(uint *)(param_1 + 0x28);
    *puVar3 = uVar2;
    puVar3[1] = uVar2;
    return;
  case 3:
    *puVar3 = *(uint *)(param_1 + 0x28);
    puVar3[1] = 0;
    return;
  case 4:
    *puVar3 = *(uint *)(param_1 + 0x28);
    uVar2 = *(uint *)(param_1 + 0x2c);
    break;
  default:
    goto switchD_00100d90_default;
  }
  puVar3[1] = uVar2;
switchD_00100d90_default:
  return;
}

