// 功能：功能未能确认；函数体调用了 FUN_0035e6e8。
// rea decompile_all
// name: FUN_0035e778
// address: 0x35e778
// body: available
// range: 0x35e778-0x35e8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0035e778(long param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6,
            undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_18 [3];
  int local_c;
  undefined4 local_8;
  
  local_18[0] = *param_2;
  uVar3 = (uint)(*(int *)(param_1 + 0x24) == param_6);
  local_8 = param_7;
  if (local_18[0] == param_6) {
    if (0 < param_5 != uVar3) {
      return 0;
    }
    local_18[2] = *param_3;
    local_c = *param_4;
  }
  else {
    local_c = *param_4;
    local_18[2] = *param_3;
    iVar4 = local_18[0] + (local_c - local_18[2]) * param_5;
    if (param_6 == iVar4) {
      if (uVar3 != -(param_5 >> 0x1f)) {
        return 0;
      }
    }
    else {
      uVar2 = (uint)(iVar4 < param_6);
      if (uVar2 != local_18[0] < param_6) {
        iVar4 = (int)((double)(param_6 - local_18[0]) / ((double)param_5 * 1.52587890625e-05));
        if (local_18[0] < param_6 == uVar3) {
          iVar4 = local_18[2] + (iVar4 >> 0x10);
          if (local_c != iVar4) {
            local_18[2] = iVar4 + 1;
            local_18[1] = 0;
            local_18[0] = param_6;
            FUN_0035e6e8(param_1,local_18);
            *param_4 = iVar4;
          }
          return 0;
        }
        local_18[1] = 0;
        iVar1 = iVar4 + 1 >> 0x10;
        iVar4 = local_18[2] + iVar1;
        local_18[0] = param_6;
        local_c = iVar4;
        FUN_0035e6e8(param_1,local_18);
        if (*param_4 == iVar4) {
          return 1;
        }
        *param_2 = *param_2 + param_5 + iVar1 * param_5;
        *param_3 = iVar4 + 1;
        return 0;
      }
      if (uVar2 == uVar3) {
        return 0;
      }
    }
    local_18[0] = param_6;
  }
  local_18[1] = 0;
  FUN_0035e6e8(param_1,local_18);
  return 1;
}

