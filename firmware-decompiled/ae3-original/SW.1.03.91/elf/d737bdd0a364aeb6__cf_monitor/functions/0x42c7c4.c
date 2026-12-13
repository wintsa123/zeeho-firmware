// 功能：功能未能确认；函数体调用了 FUN_0042d764、FUN_0042d7ac。
// rea decompile_all
// name: FUN_0042c7c4
// address: 0x42c7c4
// body: available
// range: 0x42c7c4-0x42c9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c7c4(long *param_1,ulong param_2,char param_3)

{
  long lVar1;
  ulong *puVar2;
  ulong local_40;
  long *local_38;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  ulong local_8;
  
  local_10 = (param_1[9] - param_1[5] >> 3) + 1;
  local_18 = local_10 + param_2;
  local_40 = param_2;
  local_38 = param_1;
  if ((ulong)(local_18 * 2) < (ulong)param_1[1]) {
    if (param_3 == '\0') {
      lVar1 = 0;
    }
    else {
      lVar1 = param_2 << 3;
    }
    local_8 = *param_1 + lVar1 + ((ulong)(param_1[1] - local_18) >> 1) * 8;
    if (local_8 < (ulong)param_1[5]) {
      FUN_0042d764(param_1[5],param_1[9] + 8,local_8);
    }
    else {
      FUN_0042d7ac(param_1[5],param_1[9] + 8,local_8 + local_10 * 8);
    }
  }
  else {
    lVar1 = param_1[1];
    puVar2 = std::max<unsigned_long>((ulong *)(param_1 + 1),&local_40);
    local_20 = lVar1 + *puVar2 + 2;
    local_28 = FUN_0042c5b0(local_38,local_20);
    if (param_3 == '\0') {
      lVar1 = 0;
    }
    else {
      lVar1 = local_40 << 3;
    }
    local_8 = local_28 + lVar1 + ((ulong)(local_20 - local_18) >> 1) * 8;
    FUN_0042d764(local_38[5],local_38[9] + 8,local_8);
    FUN_0042a6a4(local_38,*local_38,local_38[1]);
    *local_38 = local_28;
    local_38[1] = local_20;
  }
  FUN_0042b9c4(local_38 + 2,local_8);
  FUN_0042b9c4(local_38 + 6,local_8 + local_10 * 8 + -8);
  return;
}

