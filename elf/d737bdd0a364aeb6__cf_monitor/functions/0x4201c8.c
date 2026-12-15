// 功能：功能未能确认；函数体调用了 FUN_00425c44、FUN_0041fc40。
// rea decompile_all
// name: FUN_004201c8
// address: 0x4201c8
// body: available
// range: 0x4201c8-0x4203ab inclusive
// range: 0x4203c0-0x4203cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004201c8(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4,
                 undefined1 param_5)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_88 [8];
  undefined8 local_80;
  ulong local_78;
  long local_70;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 auStack_38 [40];
  long local_10;
  long local_8;
  
  local_88[0] = param_5;
  local_80 = param_4;
  local_78 = param_3;
  local_68 = param_1;
  local_10 = param_2;
  local_8 = param_2;
  while (local_70 = local_8, local_8 < (long)(local_78 - 1) / 2) {
    local_8 = (local_8 + 1) * 2;
    uVar2 = FUN_00425c44(&local_68,local_8);
    uVar3 = FUN_00425c44(&local_68,local_8 + -1);
    cVar1 = FUN_0041fc40(local_88,uVar2,uVar3);
    if (cVar1 != '\0') {
      local_8 = local_8 + -1;
    }
    local_58 = FUN_00425c44(&local_68,local_8);
    FUN_00425c2c(&local_58);
    uVar2 = FUN_00423b68();
    local_50 = FUN_00425c44(&local_68,local_70);
    uVar3 = FUN_00425c2c(&local_50);
    FUN_0042649c(uVar3,uVar2);
  }
  if (((local_78 & 1) == 0) && (local_8 == (long)(local_78 - 2) / 2)) {
    local_8 = (local_8 + 1) * 2;
    local_48 = FUN_00425c44(&local_68,local_8 + -1);
    FUN_00425c2c(&local_48);
    uVar2 = FUN_00423b68();
    local_40 = FUN_00425c44(&local_68,local_70);
    uVar3 = FUN_00425c2c(&local_40);
    FUN_0042649c(uVar3,uVar2);
    local_70 = local_8 + -1;
  }
  uVar2 = FUN_0042014c(local_88);
  FUN_004203cc(auStack_60,uVar2);
  uVar2 = FUN_00423b68(local_80);
  FUN_004259c8(auStack_38,uVar2);
                    /* try { // try from 0042039c to 0042039f has its CatchHandler @ 004203ac */
  FUN_004203f0(local_68,local_70,local_10,auStack_38,auStack_60);
  FUN_00420b04(auStack_38);
  return;
}

