// 功能：功能未能确认；可见对 DAT_005292e8 执行掩码为 0xfffffffb 的按位与操作。
// rea decompile_all
// name: FUN_004b2ca0
// address: 0x4b2ca0
// body: available
// range: 0x4b2ca0-0x4b2dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004b2ca0(int *param_1,int param_2,long param_3,uint param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_138 [312];
  
  uVar3 = DAT_005292f8;
  uVar1 = *(undefined8 *)DAT_00529378;
  uVar2 = *(undefined8 *)(DAT_00529378 + 2);
  uVar7 = *(undefined8 *)(DAT_00529378 + 4);
  uVar8 = *(undefined8 *)(DAT_00529370 + 0x38);
  iVar6 = FUN_00401e90(auStack_138);
  lVar4 = DAT_00529370;
  if (iVar6 == 0) {
    *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
    *(undefined1 **)(lVar4 + 0x38) = auStack_138;
    piVar5 = DAT_00529378;
    *(undefined1 *)(DAT_00529378 + 3) = 0;
    *param_1 = *param_1 + 1;
    DAT_005292f8 = param_1[3];
    FUN_004a8358();
    *piVar5 = param_2 + -1;
    *(long *)(piVar5 + 4) = param_3 + 8;
    piVar5[1] = 1;
    piVar5[2] = -1;
    FUN_004a88a0();
    FUN_004aea68(*(undefined8 *)(param_1 + 6),param_4 & 2);
    FUN_004b2b3c(0);
  }
  lVar4 = DAT_00529370;
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  DAT_005292f8 = uVar3;
  FUN_004a7b28(param_1);
  piVar5 = DAT_00529378;
  FUN_004a7ae4(DAT_00529378);
  *(undefined8 *)piVar5 = uVar1;
  *(undefined8 *)(piVar5 + 2) = uVar2;
  *(undefined8 *)(piVar5 + 4) = uVar7;
  *(undefined8 *)(lVar4 + 0x38) = uVar8;
  FUN_004a8358();
  DAT_005292e8 = DAT_005292e8 & 0xfffffffb;
  return iVar6;
}

