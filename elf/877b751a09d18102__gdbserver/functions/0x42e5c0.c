// 功能：功能未能确认；函数体调用了 FUN_00417590、FUN_0042c4fc。
// rea decompile_all
// name: FUN_0042e5c0
// address: 0x42e5c0
// body: available
// range: 0x42e5c0-0x42e6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0042e5c0(long param_1,uint param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *local_18;
  
  local_18 = param_3;
  if ((int)param_2 >> 0xc != 0) {
    uVar2 = FUN_00417590((int)param_2 >> 0xc & 0xf);
    local_18 = param_3 + 1;
    *param_3 = uVar2;
  }
  if ((int)param_2 >> 8 != 0) {
    uVar2 = FUN_00417590((int)param_2 >> 8 & 0xf);
    *local_18 = uVar2;
    local_18 = local_18 + 1;
  }
  uVar2 = FUN_00417590((int)param_2 >> 4 & 0xf);
  *local_18 = uVar2;
  uVar2 = FUN_00417590(param_2 & 0xf);
  local_18[1] = uVar2;
  puVar1 = local_18 + 3;
  local_18[2] = 0x3a;
  FUN_0042c4fc(param_1,param_2,puVar1);
  iVar3 = FUN_0042bf00(*(undefined8 *)(param_1 + 8),param_2);
  puVar1[iVar3 << 1] = 0x3b;
  return puVar1 + (iVar3 << 1) + 1;
}

