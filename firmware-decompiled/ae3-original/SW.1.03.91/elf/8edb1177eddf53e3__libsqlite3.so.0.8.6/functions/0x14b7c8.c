// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0014b7c8
// address: 0x14b7c8
// body: available
// range: 0x14b7c8-0x14b863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14b81c to 0x14b544 FUN_0014b544 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0014b7c8(undefined8 *param_1,undefined8 param_2,undefined4 param_3,ulong param_4,
            undefined4 param_5,long param_6)

{
  short sVar1;
  undefined8 uVar2;
  long lVar3;
  
  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  if (param_6 == 0) {
    if ((int)param_4 == -2) {
      return 0;
    }
    goto LAB_0014b808;
  }
  lVar3 = (long)(int)param_4;
  sVar1 = *(short *)(*(long *)(param_6 + 8) + lVar3 * 2);
  param_4 = (ulong)sVar1;
  if (sVar1 == -2) {
    param_1[3] = *(undefined8 *)(*(long *)(param_6 + 0x50) + lVar3 * 0x20 + 8);
  }
  else {
    if (*(short *)(*(long *)(param_6 + 0x18) + 0x44) == sVar1) {
      param_4 = 0xffffffff;
      goto LAB_0014b808;
    }
    if (sVar1 < 0) goto LAB_0014b808;
    *(undefined1 *)(param_1 + 4) =
         *(undefined1 *)
          (*(long *)(*(long *)(param_6 + 0x18) + 8) +
           (-(param_4 >> 0x1f & 1) & 0xffffffe000000000 | (param_4 & 0xffffffff) << 5) + 0x19);
  }
  param_1[2] = *(undefined8 *)(*(long *)(param_6 + 0x40) + lVar3 * 8);
LAB_0014b808:
  *(undefined2 *)((long)param_1 + 0x21) = 0x101;
  *(undefined4 *)((long)param_1 + 0x24) = param_5;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = param_3;
  *(short *)(param_1 + 0xb) = (short)param_4;
  uVar2 = FUN_0014b544();
  return uVar2;
}

