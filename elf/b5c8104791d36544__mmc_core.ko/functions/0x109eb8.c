// 功能：功能未能确认；可见对 _mcount、sg_init_one 的调用。
// rea decompile_all
// name: FUN_00109eb8
// address: 0x109eb8
// body: available
// range: 0x109eb8-0x109fd3 inclusive
// range: 0x109fd8-0x109fe3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109eb8(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                undefined4 param_5)

{
  undefined1 auStack_130 [32];
  ulong local_110 [4];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulong *local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  local_98 = auStack_130;
  local_88 = 0;
  local_d0 = 0;
  uStack_70 = 0;
  local_80 = local_110;
  local_110[1] = 0;
  local_110[2] = 0;
  local_68 = 0;
  uStack_60 = 0;
  uStack_b8 = 0;
  local_110[0] = (ulong)param_3;
  local_58 = 0;
  uStack_50 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_110[3] = 0xb5;
  local_38 = 0;
  uStack_30 = 0;
  _local_c8 = CONCAT44(1,param_5);
  local_a0 = 1;
  local_28 = 0;
  uStack_20 = 0;
  uStack_90 = 0;
  local_8 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_c0 = 0x20000000000;
  local_78 = &local_d0;
  sg_init_one(local_98,param_4,param_5);
  if (param_3 - 9 < 2) {
    local_d0 = 0x4000000000;
  }
  else {
    mmc_set_data_timeout(&local_d0,param_1);
  }
  mmc_wait_for_req(param_2,&local_88);
  if ((int)local_f0 == 0) {
    local_f0._0_4_ = (int)local_c0;
  }
  return (int)local_f0;
}

