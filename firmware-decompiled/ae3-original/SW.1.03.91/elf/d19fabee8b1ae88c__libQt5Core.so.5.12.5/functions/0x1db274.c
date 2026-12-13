// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_001db274
// address: 0x1db274
// body: available
// range: 0x1db274-0x1db413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001db274(undefined4 param_1)

{
  undefined **ppuVar1;
  undefined8 *puVar2;
  
  switch(param_1) {
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    puVar2 = operator_new(0x38);
    puVar2[2] = 0x3fd3333333333333;
    puVar2[3] = 0x3ff0000000000000;
    *(undefined4 *)(puVar2 + 1) = param_1;
    puVar2[5] = &QArrayData::shared_null;
    puVar2[6] = &QArrayData::shared_null;
    ppuVar1 = &PTR_FUN_004f2ef8;
    puVar2[4] = 0x3ffb39abf3387161;
    break;
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
    puVar2 = operator_new(0x38);
    puVar2[2] = 0x3fd3333333333333;
    puVar2[3] = 0x3ff0000000000000;
    *(undefined4 *)(puVar2 + 1) = param_1;
    puVar2[4] = 0x3ffb39abf3387161;
    puVar2[5] = &QArrayData::shared_null;
    puVar2[6] = &QArrayData::shared_null;
    ppuVar1 = &PTR_FUN_004f2f58;
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    puVar2 = operator_new(0x38);
    puVar2[2] = 0x3fd3333333333333;
    puVar2[3] = 0x3ff0000000000000;
    *(undefined4 *)(puVar2 + 1) = param_1;
    puVar2[4] = 0x3ffb39abf3387161;
    puVar2[5] = &QArrayData::shared_null;
    puVar2[6] = &QArrayData::shared_null;
    ppuVar1 = &PTR_FUN_004f2f28;
    break;
  default:
    puVar2 = operator_new(0x38);
    *puVar2 = &PTR_FUN_004f2e68;
    puVar2[2] = 0x3fd3333333333333;
    puVar2[3] = 0x3ff0000000000000;
    *(undefined4 *)(puVar2 + 1) = param_1;
    puVar2[4] = 0x3ffb39abf3387161;
    puVar2[5] = &QArrayData::shared_null;
    puVar2[6] = &QArrayData::shared_null;
    return puVar2;
  case 0x2d:
    puVar2 = operator_new(0x50);
                    /* try { // try from 001db3a0 to 001db3a3 has its CatchHandler @ 001db414 */
    FUN_001dceac(puVar2,0x2d);
    return puVar2;
  case 0x2e:
    puVar2 = operator_new(0x50);
                    /* try { // try from 001db3b8 to 001db3bb has its CatchHandler @ 001db428 */
    FUN_001dceac(puVar2,0x2e);
    ppuVar1 = &PTR_FUN_004f2ec8;
  }
  *puVar2 = ppuVar1;
  return puVar2;
}

