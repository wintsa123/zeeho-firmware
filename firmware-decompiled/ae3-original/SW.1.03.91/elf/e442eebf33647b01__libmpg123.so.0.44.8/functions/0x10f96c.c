// 功能：功能未能确认；可见将 3 写入 param_1 偏移 0x71c8 处的操作。
// rea decompile_all
// name: FUN_0010f96c
// address: 0x10f96c
// body: available
// range: 0x10f96c-0x10fa77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010f96c(long param_1)

{
  ulong param4;
  ulong param2;
  undefined8 uVar1;
  long param3;
  
  param2 = FUN_001057ac();
  param3 = *(long *)(param_1 + 0x6f18);
  if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) && (1 < *(int *)(param_1 + 0x7068)))
  {
    fprintf(_stderr,"Init rate converter: %ld->%ld\n",param2,param3);
  }
  if (param2 - 1 < 96000 && param3 - 1U < 96000) {
    param4 = 0;
    if (param2 != 0) {
      param4 = (ulong)(param3 << 0xf) / param2;
    }
    *(ulong *)(param_1 + 0x4c08) = param4;
    if (param4 < 0x40001) {
      uVar1 = FUN_0010f930(param_1,*(undefined8 *)(param_1 + 0x4ec0));
      *(undefined8 *)(param_1 + 0x4bf8) = uVar1;
      *(undefined8 *)(param_1 + 0x4c00) = uVar1;
      return 0;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
      fprintf(_stderr,
              "[src/libmpg123/ntom.c:%i] error: max. 1:%i conversion allowed (%lu vs %lu)!\n",0x1f,8
              ,param4,0x40000);
    }
  }
  else if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
    fprintf(_stderr,"[src/libmpg123/ntom.c:%i] error: NtoM converter: illegal rates\n",0x16);
  }
  *(undefined4 *)(param_1 + 0x71c8) = 3;
  return 0xffffffff;
}

