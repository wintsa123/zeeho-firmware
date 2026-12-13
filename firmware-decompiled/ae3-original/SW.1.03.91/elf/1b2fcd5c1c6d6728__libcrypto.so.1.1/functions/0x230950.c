// 功能：功能未能确认；检查 param_3 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00230950
// address: 0x230950
// body: available
// range: 0x230950-0x230a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00230950(byte *param_1,byte *param_2,uint param_3,undefined8 param_4,byte *param_5,
                 int param_6,code *param_7)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 local_28 [2];
  byte local_18;
  
  local_28[0] = *(undefined8 *)param_5;
  local_28[1] = *(undefined8 *)(param_5 + 8);
  (*param_7)(param_5,param_5,param_4);
  if (param_6 == 0) {
    local_18 = *param_1;
    *param_2 = *param_1 ^ *param_5;
  }
  else {
    local_18 = *param_1 ^ *param_5;
    *param_2 = local_18;
  }
  lVar3 = (long)((int)param_3 >> 3);
  if ((param_3 & 7) == 0) {
    uVar1 = *(undefined8 *)((long)local_28 + lVar3 + 8);
    *(undefined8 *)param_5 = *(undefined8 *)((long)local_28 + lVar3);
    *(undefined8 *)(param_5 + 8) = uVar1;
  }
  else {
    lVar2 = 0;
    do {
      param_5[lVar2] =
           *(char *)((long)local_28 + lVar2 + lVar3) << 1 |
           *(byte *)((long)local_28 + lVar2 + (((int)param_3 >> 3) + 1)) >> 7;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x10);
  }
  return;
}

