// 功能：功能未能确认；检查函数指针 DAT_001cb840 是否为空。
// rea decompile_all
// name: sqlite3_log
// address: 0x1406cc
// body: available
// range: 0x1406cc-0x1407bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sqlite3_log(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 *local_210;
  undefined1 *puStack_208;
  undefined8 *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1a8;
  undefined1 *local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined2 local_18c;
  undefined1 auStack_188 [216];
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (DAT_001cb840 != (code *)0x0) {
    local_200 = &local_30;
    local_1a0 = auStack_188;
    uStack_1f8 = 0xffffff80ffffffd0;
    local_1a8 = 0;
    local_198 = 0xd2;
    local_190 = 0;
    local_18c = 0;
    local_210 = (undefined1 *)register0x00000008;
    puStack_208 = (undefined1 *)register0x00000008;
    local_b0 = param_1;
    local_a0 = param_2;
    local_90 = param_3;
    local_80 = param_4;
    local_70 = param_5;
    local_60 = param_6;
    local_50 = param_7;
    local_40 = param_8;
    local_30 = param_11;
    uStack_28 = param_12;
    local_20 = param_13;
    uStack_18 = param_14;
    local_10 = param_15;
    local_8 = param_16;
    sqlite3_str_vappendf(&local_1a8,param_10,&local_210);
    uVar2 = DAT_001cb848;
    pcVar1 = DAT_001cb840;
    uVar3 = FUN_00125dd4(&local_1a8);
    (*pcVar1)(uVar2,param_9,uVar3);
  }
  return;
}

