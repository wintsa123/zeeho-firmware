// 功能：功能未能确认；检查条件 param_4 < 0。
// rea decompile_all
// name: __dynamic_cast
// address: 0x18e338
// body: available
// range: 0x18e338-0x18e46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __dynamic_cast(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long local_18;
  uint local_10;
  uint uStack_c;
  uint local_8;
  undefined4 uStack_4;
  
  lVar1 = *(long *)(*param_1 + -0x10);
  local_18 = 0;
  local_10 = 0;
  uStack_c = 0;
  local_8 = 0;
  uStack_4 = 0x10;
  plVar3 = *(long **)(*(long *)((long)param_1 + lVar1) + -8);
  if (plVar3 == *(long **)(*param_1 + -8)) {
    (**(code **)(*plVar3 + 0x38))
              (plVar3,param_4,6,param_3,(long)param_1 + lVar1,param_2,param_1,&local_18);
    if (local_18 != 0) {
      if (((local_8 & 6) == 6) || ((uStack_c & local_10 & 6) == 6)) {
        return local_18;
      }
      if (((uStack_c & 5) != 4) && (local_8 == 0)) {
        if (param_4 < 0) {
          if ((param_4 != -2) &&
             (uVar2 = (**(code **)(*param_3 + 0x40))(param_3,param_4,local_18,param_2,param_1),
             (uVar2 & 6) == 6)) {
            return local_18;
          }
        }
        else if (param_1 == (long *)(local_18 + param_4)) {
          return local_18;
        }
      }
    }
  }
  return 0;
}

