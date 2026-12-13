// 功能：功能未能确认；函数体调用了 FUN_001795c0、FUN_001795e0。
// rea decompile_all
// name: FUN_00179ecc
// address: 0x179ecc
// body: available
// range: 0x179ecc-0x179ee7 inclusive
// range: 0x179ef0-0x179f13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00179ecc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined1 *param_5)

{
  undefined1 *puVar1;
  ulong extraout_x17;
  undefined1 extraout_b0;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 extraout_var_04;
  undefined1 extraout_var_05;
  undefined1 extraout_var_06;
  undefined1 extraout_var_07;
  undefined1 extraout_var_08;
  undefined1 extraout_var_09;
  undefined1 extraout_var_10;
  undefined1 extraout_var_11;
  undefined1 extraout_var_12;
  undefined1 extraout_var_13;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar2 = FUN_001795c0(*param_5,param_1,param_2,param_4);
  do {
    auVar3 = FUN_001795e0(auVar2._0_8_ + 0x10,auVar2._8_8_);
    puVar1 = auVar3._8_8_;
    *puVar1 = extraout_b0;
    puVar1[1] = extraout_var;
    puVar1[2] = extraout_var_00;
    puVar1[3] = extraout_var_01;
    puVar1[4] = extraout_var_02;
    puVar1[5] = extraout_var_03;
    puVar1[6] = extraout_var_04;
    puVar1[7] = extraout_var_05;
    puVar1[8] = extraout_var_06;
    puVar1[9] = extraout_var_07;
    puVar1[10] = extraout_var_08;
    puVar1[0xb] = extraout_var_09;
    puVar1[0xc] = extraout_var_10;
    puVar1[0xd] = extraout_var_11;
    puVar1[0xe] = extraout_var_12;
    puVar1[0xf] = extraout_var_13;
    auVar2._8_8_ = puVar1 + 0x10;
    auVar2._0_8_ = auVar3._0_8_;
  } while (0x10 < extraout_x17);
  *param_5 = extraout_b0;
  param_5[1] = extraout_var;
  param_5[2] = extraout_var_00;
  param_5[3] = extraout_var_01;
  param_5[4] = extraout_var_02;
  param_5[5] = extraout_var_03;
  param_5[6] = extraout_var_04;
  param_5[7] = extraout_var_05;
  param_5[8] = extraout_var_06;
  param_5[9] = extraout_var_07;
  param_5[10] = extraout_var_08;
  param_5[0xb] = extraout_var_09;
  param_5[0xc] = extraout_var_10;
  param_5[0xd] = extraout_var_11;
  param_5[0xe] = extraout_var_12;
  param_5[0xf] = extraout_var_13;
  return;
}

