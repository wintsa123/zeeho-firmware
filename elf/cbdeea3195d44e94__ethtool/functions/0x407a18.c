// 功能：功能未能确认；可见对 fputs、perror 的调用。
// rea decompile_all
// name: FUN_00407a18
// address: 0x407a18
// body: available
// range: 0x407a18-0x407b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407a18(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  int local_a4 [2];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  char *local_90;
  undefined4 local_88;
  undefined1 auStack_84 [4];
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
  
  local_b4 = 0;
  local_b0 = 0xffffffff;
  uStack_ac = 0xffffffff;
  local_a8 = 0xffffffff;
  memset(auStack_84,0,0x84);
  local_a4[0] = 0;
  local_80 = &local_b0;
  local_78 = auStack_9c;
  local_90 = "autoneg";
  local_60 = "rx";
  local_50 = &uStack_ac;
  local_88 = 1;
  local_58 = 1;
  local_48 = auStack_98;
  local_28 = 1;
  local_20 = &local_a8;
  local_30 = "tx";
  local_18 = auStack_94;
  FUN_004022b8(param_1,&local_b4,&local_90,3);
  local_a4[1] = 0x12;
  iVar1 = FUN_00402b30(param_1,local_a4 + 1);
  if (iVar1 == 0) {
    FUN_0040187c(&local_90,3,local_a4);
    if (local_a4[0] == 0) {
      fputs("no pause parameters changed, aborting\n",stderr);
      uVar2 = 0x4e;
    }
    else {
      local_a4[1] = 0x13;
      uVar2 = FUN_00402b30(param_1,local_a4 + 1);
      if ((int)uVar2 != 0) {
        perror("Cannot set device pause parameters");
        uVar2 = 0x4f;
      }
    }
  }
  else {
    perror("Cannot get device pause settings");
    uVar2 = 0x4d;
  }
  return uVar2;
}

