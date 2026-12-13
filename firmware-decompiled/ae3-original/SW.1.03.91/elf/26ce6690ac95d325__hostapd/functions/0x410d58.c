// 功能：功能未能确认；通过 lVar2 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00410d58
// address: 0x410d58
// body: available
// range: 0x410d58-0x410dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00410d58(undefined8 *param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4,
                  ulong param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulong uStack_10;
  undefined1 local_8;
  
  lVar2 = *(long *)*param_1;
  if (((lVar2 != 0) && (*(code **)(lVar2 + 0x20) != (code *)0x0)) &&
     (local_28 = param_1, uStack_20 = param_2, local_18 = param_4, uStack_10 = param_5,
     local_8 = param_3, iVar1 = (**(code **)(lVar2 + 0x20))(lVar2,FUN_00411960,&local_28),
     iVar1 == 1)) {
    return param_5 & 0xffffffff;
  }
  lVar2 = FUN_004105fc(param_1,param_3);
  if (lVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_0043f0c4(lVar2,(long)param_1 + 0x1d,param_2,param_4,param_5);
  }
  return uVar3;
}

