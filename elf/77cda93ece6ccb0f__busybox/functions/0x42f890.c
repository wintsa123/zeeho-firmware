// 功能：功能未能确认；函数体调用了 FUN_004026b0、FUN_00460180。
// rea decompile_all
// name: FUN_0042f890
// address: 0x42f890
// body: available
// range: 0x42f890-0x42f923 inclusive
// range: 0x42f928-0x42f93b inclusive
// range: 0x42f940-0x42f9e3 inclusive
// range: 0x42f9e8-0x42fa13 inclusive
// range: 0x42fa18-0x42fa43 inclusive
// range: 0x42fa48-0x42fa4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042f890(uint *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  iVar1 = (**(code **)(*(long *)(param_1 + 0x36) + 0x90))(param_1,auStack_80);
  lVar3 = local_50;
  if (((iVar1 != 0) || ((local_70 & 0xf000) != 0x8000)) || (local_50 == 0)) {
LAB_0042f8cc:
    FUN_004026b0(*(long *)(param_1 + 0xe),*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe));
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    if ((int)param_1[0x30] < 1) {
      *(undefined **)(param_1 + 0x36) = &DAT_004f1c48;
    }
    else {
      *(undefined **)(param_1 + 0x36) = &DAT_004f1910;
    }
    *(undefined **)(*(long *)(param_1 + 0x28) + 0x130) = &DAT_004f1910;
    return 1;
  }
  iVar1 = FUN_00460180();
  lVar2 = (long)iVar1;
  lVar4 = *(long *)(param_1 + 0xe);
  uVar6 = lVar3 + -1 + lVar2 & -lVar2;
  uVar5 = (*(long *)(param_1 + 0x10) - lVar4) + -1 + lVar2 & -lVar2;
  if (uVar6 < uVar5) {
    FUN_004026b0(lVar4 + uVar6,uVar5 - uVar6);
    lVar4 = *(long *)(param_1 + 0xe);
    lVar3 = lVar4 + local_50;
    *(long *)(param_1 + 0x10) = lVar3;
  }
  else if (uVar5 < uVar6) {
    lVar4 = FUN_00402790(lVar4,uVar5,uVar6,1);
    if (lVar4 == -1) goto LAB_0042f8cc;
    lVar3 = lVar4 + local_50;
    *(long *)(param_1 + 0xe) = lVar4;
    *(long *)(param_1 + 0x10) = lVar3;
  }
  else {
    lVar3 = lVar4 + lVar3;
    *(long *)(param_1 + 0x10) = lVar3;
  }
  *(long *)(param_1 + 6) = lVar4;
  lVar2 = *(long *)(param_1 + 0x24) - (*(long *)(param_1 + 4) - *(long *)(param_1 + 2));
  *(long *)(param_1 + 0x24) = lVar2;
  if (lVar3 - lVar4 <= lVar2) {
    *(long *)(param_1 + 2) = lVar3;
    *(long *)(param_1 + 4) = lVar3;
    return 0;
  }
  *(long *)(param_1 + 2) = lVar4 + lVar2;
  *(long *)(param_1 + 4) = lVar3;
  lVar3 = FUN_00402730(param_1[0x1c],lVar3 - lVar4,0);
  if (lVar3 == *(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe)) {
    *(long *)(param_1 + 0x24) = lVar3;
    return 0;
  }
  *param_1 = *param_1 | 0x20;
  return 0;
}

