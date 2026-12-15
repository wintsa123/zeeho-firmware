// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0035e860
// address: 0x35e860
// body: available
// range: 0x35e860-0x35ea03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035e860(long param_1,int param_2,undefined8 param_3,undefined8 param_4,int param_5)

{
  byte bVar1;
  undefined1 auStack_190 [152];
  undefined8 local_f8;
  long lStack_f0;
  undefined8 local_e8;
  int local_e0;
  undefined1 local_dc;
  undefined1 local_db;
  byte local_da;
  undefined1 local_d9;
  uint local_d8;
  undefined1 local_d4;
  ulong local_d0;
  ulong uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_f8 = param_3;
  lStack_f0 = param_1;
  local_e8 = param_4;
  local_e0 = param_2;
  if (param_5 == 0) {
    FUN_0035eaa8(auStack_190);
    local_dc = 0;
    bVar1 = *(byte *)(param_1 + 1) >> 4;
    local_da = bVar1 & 1;
    local_d8 = bVar1 & 1;
    if (param_2 != 1) {
      local_da = 0;
    }
    local_db = 0;
    local_d9 = (*(byte *)(param_1 + 1) & 0x12) == 0x12;
    uStack_c8 = (ulong)*(uint *)(*(long *)(param_1 + 0x10) + 0x24);
    local_d4 = 0;
    local_d0 = 0;
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    local_78 = 0xffffffff;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    FUN_00367fbc(auStack_190);
    FUN_0035ec00(auStack_190);
  }
  else {
    FUN_0035eaa8(auStack_190);
    local_dc = 0;
    local_db = 0;
    local_d4 = 0;
    bVar1 = *(byte *)(param_1 + 1) >> 4;
    local_da = bVar1 & 1;
    local_d8 = bVar1 & 1;
    if (param_2 != 1) {
      local_da = 0;
    }
    local_d9 = (*(byte *)(param_1 + 1) & 0x12) == 0x12;
    local_d0 = (ulong)*(uint *)(param_1 + 4);
    uStack_c8 = (ulong)*(uint *)(*(long *)(param_1 + 0x10) + 0x24);
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    local_78 = 0xffffffff;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    FUN_0036c2c8(auStack_190);
    FUN_0035eb70(auStack_190);
  }
  return;
}

