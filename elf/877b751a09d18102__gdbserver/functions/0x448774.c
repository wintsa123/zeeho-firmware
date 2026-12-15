// 功能：功能未能确认；函数体调用了 FUN_00417714、FUN_0041704c。
// rea decompile_all
// name: FUN_00448774
// address: 0x448774
// body: available
// range: 0x448774-0x448947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00448774(undefined2 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  long local_10;
  ulong local_8;
  
  local_10 = (long)param_1 + 9;
  local_10 = FUN_00417714(local_10,&local_20);
  local_10 = local_10 + 1;
  FUN_00417714(local_10,&local_28);
  if (0 < DAT_004ce358) {
    uVar3 = local_28 & 0xffffffff;
    uVar2 = FUN_0041704c(local_20,0);
    FUN_0040b5b8("Want to get trace buffer, %d bytes at offset 0x%s",uVar3,uVar2);
    FUN_0040b5b8(&DAT_0048a5f8);
  }
  lVar4 = DAT_004d0f30 - DAT_004d0f28;
  iVar1 = FUN_004434dc();
  local_18 = lVar4 - iVar1;
  if (local_18 == local_20) {
    *param_1 = 0x6c;
  }
  else if (local_18 < local_20) {
    FUN_0042e574(param_1);
  }
  else {
    local_8 = DAT_004d0f38 + local_20;
    if (DAT_004d0f50 <= local_8) {
      local_8 = local_8 - (DAT_004d0f50 - DAT_004d0f28);
    }
    if (local_18 - local_20 < local_28) {
      local_28 = local_18 - local_20;
    }
    if (0x23f7 < local_28) {
      local_28 = 0x23f8;
    }
    FUN_00417a3c(local_8,param_1,local_28 & 0xffffffff);
  }
  return;
}

