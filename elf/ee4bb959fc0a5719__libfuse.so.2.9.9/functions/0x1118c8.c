// 功能：功能未能确认；可见调用方 fuse_reply_entry。
// rea decompile_all
// name: FUN_001118c8
// address: 0x1118c8
// body: available
// range: 0x1118c8-0x1119cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001118c8(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)param_2[0x13];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  dVar5 = 1.8446744073709552e+19;
  if (1.8446744073709552e+19 < dVar4) {
    lVar2 = -1;
  }
  else {
    lVar2 = (long)dVar4;
    if (dVar4 < 0.0) {
      lVar2 = 0;
    }
  }
  param_1[2] = lVar2;
  uVar1 = FUN_00111858();
  dVar4 = *(double *)(extraout_x1 + 0x90);
  *(undefined4 *)(param_1 + 4) = uVar1;
  if (dVar5 < dVar4) {
    lVar2 = -1;
  }
  else {
    lVar2 = (long)dVar4;
    if (dVar4 < 0.0) {
      lVar2 = 0;
    }
  }
  param_1[3] = lVar2;
  uVar1 = FUN_00111858();
  uVar3 = *(undefined8 *)(extraout_x1_00 + 0x18);
  *(undefined4 *)((long)param_1 + 0x24) = uVar1;
  param_1[5] = uVar3;
  *(undefined4 *)((long)param_1 + 100) = *(undefined4 *)(extraout_x1_00 + 0x20);
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(extraout_x1_00 + 0x24);
  *(undefined4 *)((long)param_1 + 0x6c) = *(undefined4 *)(extraout_x1_00 + 0x28);
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(extraout_x1_00 + 0x2c);
  *(int *)((long)param_1 + 0x74) = (int)*(undefined8 *)(extraout_x1_00 + 0x30);
  param_1[6] = *(undefined8 *)(extraout_x1_00 + 0x40);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(extraout_x1_00 + 0x48);
  param_1[7] = *(undefined8 *)(extraout_x1_00 + 0x50);
  param_1[8] = *(undefined8 *)(extraout_x1_00 + 0x58);
  param_1[9] = *(undefined8 *)(extraout_x1_00 + 0x68);
  param_1[10] = *(undefined8 *)(extraout_x1_00 + 0x78);
  *(int *)(param_1 + 0xb) = (int)*(undefined8 *)(extraout_x1_00 + 0x60);
  uVar3 = *(undefined8 *)(extraout_x1_00 + 0x80);
  *(int *)((long)param_1 + 0x5c) = (int)*(undefined8 *)(extraout_x1_00 + 0x70);
  *(int *)(param_1 + 0xc) = (int)uVar3;
  return;
}

