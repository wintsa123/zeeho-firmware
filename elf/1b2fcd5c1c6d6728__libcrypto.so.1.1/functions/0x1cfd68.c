// 功能：功能未能确认；函数体调用了 FUN_001cfbfc、FUN_001cfc18。
// rea decompile_all
// name: FUN_001cfd68
// address: 0x1cfd68
// body: available
// range: 0x1cfd68-0x1cfef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cfd68(undefined8 param_1,undefined8 param_2,char param_3)

{
  long lVar1;
  undefined8 *puVar2;
  uint extraout_w9;
  uint extraout_w9_00;
  uint extraout_w9_01;
  uint extraout_w9_02;
  uint extraout_w9_03;
  uint extraout_w9_04;
  uint extraout_w9_05;
  uint extraout_w9_06;
  long extraout_x10;
  undefined8 extraout_x10_00;
  undefined8 extraout_x10_01;
  undefined8 extraout_x10_02;
  undefined8 extraout_x10_03;
  undefined8 extraout_x10_04;
  undefined8 extraout_x10_05;
  undefined8 extraout_x10_06;
  undefined8 extraout_x10_07;
  undefined8 *extraout_x10_08;
  undefined8 extraout_x10_09;
  int extraout_w11;
  long extraout_x11;
  long extraout_x11_00;
  long extraout_x11_01;
  long extraout_x11_02;
  long extraout_x11_03;
  long extraout_x11_04;
  long extraout_x11_05;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  ulong extraout_x14;
  undefined8 extraout_x15;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined1 auStack_28 [40];
  
  lVar1 = FUN_001cfbfc(param_1,param_2,(int)param_3);
  FUN_001cfbfc(lVar1 + 0x28);
  FUN_001cfc18(extraout_x10 + 0x50);
  FUN_001cf44c(extraout_x10_00,&UNK_002a46a4 + (long)extraout_w11 * 0x3c0,
               (extraout_w9 ^ 1) - 1 >> 0x1f);
  FUN_001cf44c(extraout_x10_01,extraout_x12 + extraout_x11 + 0x78,(extraout_w9_00 ^ 2) - 1 >> 0x1f);
  FUN_001cf44c(extraout_x10_02,extraout_x12_00 + extraout_x11_00 + 0xf0,
               (extraout_w9_01 ^ 3) - 1 >> 0x1f);
  FUN_001cf44c(extraout_x10_03,extraout_x12_01 + extraout_x11_01 + 0x168,
               (extraout_w9_02 ^ 4) - 1 >> 0x1f);
  FUN_001cf44c(extraout_x10_04,extraout_x12_02 + extraout_x11_02 + 0x1e0,
               (extraout_w9_03 ^ 5) - 1 >> 0x1f);
  FUN_001cf44c(extraout_x10_05,extraout_x12_03 + extraout_x11_03 + 600,
               (extraout_w9_04 ^ 6) - 1 >> 0x1f);
  FUN_001cf44c(extraout_x10_06,extraout_x12_04 + extraout_x11_04 + 0x2d0,
               (extraout_w9_05 ^ 7) - 1 >> 0x1f);
  FUN_001cf44c(extraout_x10_07,extraout_x12_05 + extraout_x11_05 + 0x348,
               (extraout_w9_06 ^ 8) - 1 >> 0x1f);
  local_78 = extraout_x10_08[5];
  uStack_70 = extraout_x10_08[6];
  local_68 = extraout_x10_08[7];
  uStack_60 = extraout_x10_08[8];
  local_58 = extraout_x10_08[9];
  puVar2 = &local_78;
  local_50 = *extraout_x10_08;
  uStack_48 = extraout_x10_08[1];
  local_40 = extraout_x10_08[2];
  uStack_38 = extraout_x10_08[3];
  local_30 = extraout_x10_08[4];
  FUN_001cee9c(auStack_28,extraout_x15);
  FUN_001cf44c(extraout_x10_09,puVar2,extraout_x14 & 0xffffffff);
  return;
}

