// 功能：功能未能确认；函数体调用了 FUN_004228e8。
// rea decompile_all
// name: FUN_00422af0
// address: 0x422af0
// body: available
// range: 0x422af0-0x422bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00422af0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 *param_6,undefined1 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined1 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68 [2];
  undefined1 local_51;
  undefined8 local_50;
  undefined8 uStack_48;
  code *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puStack_88 = &local_51;
  local_40 = (code *)param_6[2];
  local_90 = local_68;
  uVar4 = param_6[3];
  uVar1 = *param_6;
  uVar2 = param_6[1];
  *param_6 = local_50;
  param_6[1] = uStack_48;
  local_51 = 0;
  param_6[2] = 0;
  param_6[3] = local_38;
  local_a0 = param_2;
  uStack_98 = param_1;
  local_80 = param_5;
  uStack_78 = param_4;
  local_68[0] = param_3;
  local_50 = uVar1;
  uStack_48 = uVar2;
  local_38 = uVar4;
  local_30 = param_2;
  uStack_28 = param_1;
  local_20 = local_90;
  local_18 = puStack_88;
  local_10 = param_5;
  local_8 = param_4;
                    /* try { // try from 00422b7c to 00422b7f has its CatchHandler @ 00422bac */
  uVar3 = FUN_004228e8(param_2,param_4,&local_50,param_7,param_3,puStack_88,&local_a0);
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,&local_50,3);
  }
  return uVar3;
}

