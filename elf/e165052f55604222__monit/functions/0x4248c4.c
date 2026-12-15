// 功能：功能未能确认。
// rea decompile_all
// name: Util_timestr
// address: 0x4248c4
// body: available
// range: 0x4248c4-0x4249b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 Util_timestr(int param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 local_c;
  undefined4 local_4;
  
  local_4c = 0;
  local_3c = 0;
  local_2c = 0;
  local_1c = 0;
  uStack_10 = 0;
  uStack_58 = 0x484319;
  uStack_54 = 0;
  local_50 = 0x3c;
  uStack_48._0_4_ = 0x47f669;
  uStack_48._4_4_ = 0;
  local_40 = 0xe10;
  uStack_38 = 0x47f670;
  uStack_34 = 0;
  local_30 = 0x15180;
  uStack_28 = 0x47f675;
  uStack_24 = 0;
  local_20 = 0x28de80;
  uStack_18 = 0x47f679;
  uStack_14 = 0;
  local_c = 0;
  iVar1 = 0;
  local_4 = 0;
  plVar2 = &uStack_48;
  do {
    if ((int)plVar2[-3] == param_1) {
      return (&local_60)[(long)iVar1 * 2 + 1];
    }
    lVar3 = *plVar2;
    iVar1 = iVar1 + 1;
    plVar2 = plVar2 + 2;
  } while (lVar3 != 0);
  return 0;
}

