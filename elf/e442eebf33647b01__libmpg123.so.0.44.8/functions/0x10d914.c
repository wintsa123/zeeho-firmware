// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: mpg123_getstate
// address: 0x10d914
// body: available
// range: 0x10d914-0x10d9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mpg123_getstate(long param_1,undefined4 param_2,ulong *param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    return 10;
  }
  switch(param_2) {
  case 1:
    uVar1 = (ulong)*(uint *)(param_1 + 0x4ee0) & 1;
    break;
  case 2:
    uVar1 = FUN_0010c7e4(param_1 + 0x7018);
    if ((long)uVar1 < 0) {
      *(undefined4 *)(param_1 + 0x71c8) = 0x2b;
      goto LAB_0010d990;
    }
    break;
  case 3:
    uVar1 = (ulong)(*(uint *)(param_1 + 0x4ee0) & 2);
    break;
  case 4:
    uVar1 = (ulong)(*(uint *)(param_1 + 0x4ee0) & 4);
    *(uint *)(param_1 + 0x4ee0) = *(uint *)(param_1 + 0x4ee0) & 0xfffffffb;
    break;
  default:
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x71c8) = 0x22;
LAB_0010d990:
    uVar2 = 0xffffffff;
    goto LAB_0010d994;
  }
  uVar2 = 0;
LAB_0010d994:
  if (param_3 != (ulong *)0x0) {
    *param_3 = uVar1;
  }
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = 0;
  }
  return uVar2;
}

