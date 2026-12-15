// 功能：功能未能确认；可见对 fputs、perror 的调用。
// rea decompile_all
// name: FUN_004072f0
// address: 0x4072f0
// body: available
// range: 0x4072f0-0x40744f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004072f0(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  int local_ec [6];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [8];
  char *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b4 [4];
  undefined4 *local_b0;
  undefined1 *local_a8;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined1 *local_78;
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined1 *local_48;
  char *local_30;
  undefined4 local_28;
  undefined4 *local_20;
  undefined1 *local_18;
  
  local_100 = 0;
  local_fc = 0xffffffff;
  uStack_f8 = 0xffffffff;
  local_f4 = 0xffffffff;
  uStack_f0 = 0xffffffff;
  memset(auStack_b4,0,0xb4);
  local_ec[0] = 0;
  local_b0 = &local_fc;
  local_a8 = auStack_d4;
  local_90 = "rx-mini";
  local_80 = &uStack_f8;
  local_78 = auStack_d0;
  local_60 = "rx-jumbo";
  local_c0 = "rx";
  local_50 = &local_f4;
  local_b8 = 2;
  local_88 = 2;
  local_58 = 2;
  local_48 = auStack_cc;
  local_28 = 2;
  local_20 = &uStack_f0;
  local_30 = "tx";
  local_18 = auStack_c8;
  FUN_004022b8(param_1,&local_100,&local_c0,4);
  local_ec[1] = 0x10;
  iVar1 = FUN_00402b30(param_1,local_ec + 1);
  if (iVar1 == 0) {
    FUN_0040187c(&local_c0,4,local_ec);
    if (local_ec[0] == 0) {
      fputs("no ring parameters changed, aborting\n",stderr);
      uVar2 = 0x50;
    }
    else {
      local_ec[1] = 0x11;
      uVar2 = FUN_00402b30(param_1,local_ec + 1);
      if ((int)uVar2 != 0) {
        perror("Cannot set device ring parameters");
        uVar2 = 0x51;
      }
    }
  }
  else {
    perror("Cannot get device ring settings");
    uVar2 = 0x4c;
  }
  return uVar2;
}

