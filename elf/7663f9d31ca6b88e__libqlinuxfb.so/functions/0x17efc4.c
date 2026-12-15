// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0017efc4
// address: 0x17efc4
// body: available
// range: 0x17efc4-0x17f0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017efc4(long param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return;
  }
  switch(param_2) {
  case 2:
    FUN_00178f70(param_1,"Can\'t discard critical data on CRC error");
  default:
    uVar1 = *(uint *)(param_1 + 0x1a0) & 0xfffff3ff;
    break;
  case 3:
    uVar1 = *(uint *)(param_1 + 0x1a0) & 0xfffff3ff | 0x400;
    break;
  case 4:
    uVar1 = *(uint *)(param_1 + 0x1a0) | 0xc00;
    break;
  case 5:
    goto code_r0x0017f01c;
  }
  *(uint *)(param_1 + 0x1a0) = uVar1;
code_r0x0017f01c:
  switch(param_3) {
  case 1:
    uVar1 = *(uint *)(param_1 + 0x1a0) & 0xfffffcff | 0x200;
    break;
  default:
    uVar1 = *(uint *)(param_1 + 0x1a0) & 0xfffffcff;
    break;
  case 3:
    uVar1 = *(uint *)(param_1 + 0x1a0) & 0xfffffcff | 0x100;
    break;
  case 4:
    uVar1 = *(uint *)(param_1 + 0x1a0) | 0x300;
    break;
  case 5:
    goto switchD_0017f030_caseD_5;
  }
  *(uint *)(param_1 + 0x1a0) = uVar1;
switchD_0017f030_caseD_5:
  return;
}

