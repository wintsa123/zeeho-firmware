// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: FUN_001e10b8
// address: 0x1e10b8
// body: available
// range: 0x1e10b8-0x1e1227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001e10b8(undefined8 *param_1,long param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  long local_20;
  undefined8 uStack_18;
  undefined4 *local_10;
  undefined8 uStack_8;
  
  iVar1 = *param_4;
  *param_4 = iVar1 + 1;
  if (iVar1 + 1 == param_2) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    local_20 = param_2;
    uStack_18 = param_3;
    sVar2 = FUN_001e836c(&local_20);
    if (sVar2 == 0x27) {
      *param_4 = *param_4 + 1;
      FUN_0019e71c((QString *)&local_10,"\'");
      FUN_001e83ac(param_1,local_10,uStack_8);
    }
    else {
      local_10 = &QArrayData::shared_null;
      while (*param_4 < local_20) {
        sVar2 = FUN_001e836c(&local_20);
        iVar1 = *param_4;
        if (sVar2 == 0x27) {
          if (local_20 <= iVar1 + 1) break;
          sVar2 = FUN_001e836c(&local_20);
          if (sVar2 != 0x27) break;
                    /* try { // try from 001e11bc to 001e11ef has its CatchHandler @ 001e1228 */
          QString::append((QString *)&local_10);
          *param_4 = *param_4 + 2;
        }
        else {
          *param_4 = iVar1 + 1;
          uVar3 = FUN_001e836c(&local_20,(long)iVar1);
          QString::append((QString *)&local_10,uVar3);
        }
      }
      if (*param_4 < local_20) {
        *param_4 = *param_4 + 1;
      }
      *param_1 = local_10;
      local_10 = &QArrayData::shared_null;
      FUN_00198570((QString *)&local_10);
    }
  }
  return param_1;
}

