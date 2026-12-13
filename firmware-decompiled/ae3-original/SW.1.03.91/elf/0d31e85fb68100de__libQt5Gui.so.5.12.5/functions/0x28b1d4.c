// 功能：功能未能确认；可见对 QString::midRef 的调用。
// rea decompile_all
// name: FUN_0028b1d4
// address: 0x28b1d4
// body: available
// range: 0x28b1d4-0x28b323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0028b1d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5
            ,int param_6,int param_7,int param_8)

{
  char cVar1;
  ulong uVar2;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 **local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined8 ***local_30;
  undefined1 *puStack_28;
  undefined ****local_20;
  undefined8 local_18;
  undefined8 ****local_10;
  undefined8 **local_8;
  
  local_60 = &QArrayData::shared_null;
  for (; param_5 < param_7; param_5 = param_5 + 1) {
    uVar2 = FUN_00201720(param_2,param_5);
    uVar2 = uVar2 & 0xffffffff;
    cVar1 = FUN_0028655c();
    if (cVar1 != '\0') {
      FUN_00220650(&local_60,uVar2 & 0xffffffff);
    }
  }
  local_58 = &QArrayData::shared_null;
  for (param_8 = param_7 + param_8; param_8 < param_6; param_8 = param_8 + 1) {
    uVar2 = FUN_00201720(param_2,param_8);
    uVar2 = uVar2 & 0xffffffff;
    cVar1 = FUN_0028655c();
    if (cVar1 != '\0') {
      FUN_00220650(&local_58,uVar2 & 0xffffffff);
    }
  }
  local_50 = &local_60;
  uStack_48 = param_3;
  QString::midRef((int)param_2,param_7);
  local_30 = &local_50;
  local_20 = (undefined ****)&local_30;
  local_10 = &local_20;
  puStack_28 = auStack_40;
  local_18 = param_4;
  local_8 = &local_58;
  FUN_00290d08(param_1,&local_10);
  FUN_001f37ac(&local_58);
  FUN_001f37ac(&local_60);
  return param_1;
}

