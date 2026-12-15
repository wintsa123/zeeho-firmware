// 功能：功能未能确认；根据 iVar1 分派处理分支。
// rea decompile_all
// name: FUN_001201c4
// address: 0x1201c4
// body: available
// range: 0x1201c4-0x1202ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001201c4(uint param_1,char param_2,long param_3)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  
  iVar1 = (param_1 & 0xff) - 2;
  if (param_2 != '\0') {
    switch(iVar1) {
    case 0:
      dVar4 = 1.0;
      goto LAB_001202b0;
    case 1:
      dVar4 = 1.0;
      goto LAB_001202a0;
    case 2:
      dVar4 = 1.0;
      break;
    case 3:
      dVar4 = (double)(*(int *)(param_3 + 0x2c) - *(int *)(param_3 + 0x28));
      break;
    default:
      dVar4 = 1.0;
      goto LAB_001202c0;
    }
    dVar4 = (double)(*(int *)(param_3 + 0x24) - *(int *)(param_3 + 0x20)) * dVar4;
LAB_001202a0:
    dVar4 = (double)(*(int *)(param_3 + 0x1c) - *(int *)(param_3 + 0x18)) * dVar4;
LAB_001202b0:
    dVar4 = (double)(*(int *)(param_3 + 0x14) - *(int *)(param_3 + 0x10)) * dVar4;
LAB_001202c0:
    dVar2 = (double)(*(int *)(param_3 + 0xc) - *(int *)(param_3 + 8));
    goto LAB_0012023c;
  }
  switch(iVar1) {
  case 0:
    dVar4 = 1.0;
    goto LAB_00120220;
  case 1:
    dVar4 = 1.0;
    goto LAB_00120210;
  case 2:
    dVar4 = 1.0;
    break;
  case 3:
    dVar4 = (double)(*(float *)(param_3 + 0x2c) - *(float *)(param_3 + 0x28));
    break;
  default:
    dVar4 = 1.0;
    goto LAB_00120230;
  }
  dVar4 = (double)(*(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x20)) * dVar4;
LAB_00120210:
  dVar4 = (double)(*(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0x18)) * dVar4;
LAB_00120220:
  dVar4 = (double)(*(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x10)) * dVar4;
LAB_00120230:
  dVar2 = (double)(*(float *)(param_3 + 0xc) - *(float *)(param_3 + 8));
LAB_0012023c:
  auVar3._0_8_ = dVar2 * dVar4;
  auVar3._8_8_ = 0;
  return auVar3;
}

