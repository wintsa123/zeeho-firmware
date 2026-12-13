// 功能：功能未能确认；可见调用方 std::__codecvt_utf16_base::do_in。
// rea decompile_all
// name: FUN_001b4200
// address: 0x1b4200
// body: available
// range: 0x1b4200-0x1b42b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b4200(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint *puVar5;
  long *extraout_x8;
  long *plVar6;
  long *extraout_x8_00;
  long *extraout_x9;
  long *extraout_x9_00;
  ulong extraout_x10;
  ulong uVar7;
  ulong extraout_x10_00;
  undefined4 local_4;
  
  local_4 = param_4;
  FUN_001b4190(param_1,param_1,&local_4);
  if ((ulong)(extraout_x8[1] - *extraout_x8) < 2) {
    return 0;
  }
  plVar6 = extraout_x8;
  uVar7 = extraout_x10;
  if (extraout_x9[1] != *extraout_x9) {
    do {
      uVar4 = FUN_001b3990(plVar6,uVar7,local_4);
      if (uVar4 == 0xfffffffe) {
        return 1;
      }
      if (extraout_x10_00 < uVar4) {
        return 2;
      }
      puVar5 = (uint *)*extraout_x9_00;
      lVar2 = *extraout_x8_00;
      lVar3 = extraout_x8_00[1];
      puVar1 = puVar5 + 1;
      *extraout_x9_00 = (long)puVar1;
      *puVar5 = uVar4;
      if ((ulong)(lVar3 - lVar2) < 2) {
        return 0;
      }
      plVar6 = extraout_x8_00;
      uVar7 = extraout_x10_00;
    } while ((uint *)extraout_x9_00[1] != puVar1);
  }
  return 1;
}

