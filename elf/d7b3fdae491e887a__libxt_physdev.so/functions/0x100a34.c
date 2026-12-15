// 功能：功能未能确认；可见对 xtables_option_parse、xtables_parse_interface 的调用。
// rea decompile_all
// name: FUN_00100a34
// address: 0x100a34
// body: available
// range: 0x100a34-0x100b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f5efd7fcf1225d089cffa6c4d90d89cd5ad92413def6638e1fcaafa907305c98
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100a34(undefined8 *param_1)

{
  byte bVar1;
  long lVar2;
  
  lVar2 = param_1[3];
  xtables_option_parse();
  switch(*(undefined4 *)(param_1[2] + 0xc)) {
  case 0:
    xtables_parse_interface(*param_1,lVar2,lVar2 + 0x10);
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)(lVar2 + 0x40) = *(byte *)(lVar2 + 0x40) | 1;
    }
    bVar1 = *(byte *)(lVar2 + 0x41) | 1;
    break;
  case 1:
    xtables_parse_interface(*param_1,lVar2 + 0x20,lVar2 + 0x30);
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)(lVar2 + 0x40) = *(byte *)(lVar2 + 0x40) | 2;
    }
    bVar1 = *(byte *)(lVar2 + 0x41) | 2;
    break;
  case 2:
    *(byte *)(lVar2 + 0x41) = *(byte *)(lVar2 + 0x41) | 8;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    bVar1 = *(byte *)(lVar2 + 0x40) | 8;
    goto LAB_00100af4;
  case 3:
    *(byte *)(lVar2 + 0x41) = *(byte *)(lVar2 + 0x41) | 0x10;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    bVar1 = *(byte *)(lVar2 + 0x40) | 0x10;
LAB_00100af4:
    *(byte *)(lVar2 + 0x40) = bVar1;
    return;
  case 4:
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)(lVar2 + 0x40) = *(byte *)(lVar2 + 0x40) | 4;
    }
    bVar1 = *(byte *)(lVar2 + 0x41) | 4;
    break;
  default:
    goto switchD_00100a70_default;
  }
  *(byte *)(lVar2 + 0x41) = bVar1;
switchD_00100a70_default:
  return;
}

