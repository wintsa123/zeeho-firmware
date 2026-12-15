// 功能：功能未能确认；检查 uVar10 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00128114
// address: 0x128114
// body: available
// range: 0x128114-0x128293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128250 to 0x127f54 FUN_00127f54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128114(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ulong extraout_x10;
  ulong uVar7;
  ulong extraout_x10_00;
  int extraout_w11;
  uint uVar8;
  ulong uVar9;
  ulong extraout_x11;
  long extraout_x12;
  ulong uVar10;
  ulong extraout_x12_00;
  int iVar11;
  ulong uVar12;
  ulong extraout_x13;
  ulong extraout_x13_00;
  long extraout_x14;
  long extraout_x14_00;
  long lVar13;
  long extraout_x15;
  ulong uVar14;
  ulong extraout_x18;
  ulong extraout_x18_00;
  ulong uVar15;
  
  uVar6 = *(uint *)(param_2 + 0x38);
  uVar7 = (ulong)uVar6;
  lVar5 = *(long *)(param_2 + 8);
  uVar3 = *(int *)(*(long *)(param_2 + 0x18) + 0xb8) * 4;
  uVar14 = (ulong)uVar3;
  uVar2 = *(undefined4 *)(param_2 + 0x3c);
  uVar8 = *(int *)(lVar5 + 0xb8) * 4;
  uVar12 = (ulong)uVar8;
  uVar10 = *(long *)(*(long *)(param_2 + 0x18) + 0xa8) +
           (long)*(int *)(param_2 + 0x30) + (long)(int)(uVar3 * *(int *)(param_2 + 0x34));
  lVar5 = *(long *)(lVar5 + 0xa8) +
          (long)(*(int *)(param_2 + 0x24) + (*(int *)(*(long *)(lVar5 + 0x38) + 8) + 0x7fff >> 0x10)
                ) + (long)(int)((((*(int *)(*(long *)(lVar5 + 0x38) + 0x14) + 0x7fff >> 0x10) -
                                 *(int *)(param_2 + 0x20)) - uVar6) * uVar8);
  if ((uVar10 & 0x3f) != 0) {
    uVar4 = 0x40 - (int)(uVar10 & 0x3f);
    uVar1 = uVar6;
    if ((int)uVar4 < (int)uVar6) {
      uVar1 = uVar4;
    }
    FUN_00127f54(uVar10,uVar3,lVar5 + (int)(uVar8 * (uVar6 - uVar1)),uVar8,uVar1,uVar2);
    uVar10 = extraout_x12 + extraout_w11;
    uVar7 = extraout_x10;
    uVar12 = extraout_x13;
    lVar5 = extraout_x14;
    uVar14 = extraout_x18;
  }
  uVar6 = (uint)uVar7;
  uVar9 = uVar10 + (long)(int)uVar6 & 0x3f;
  iVar11 = (int)uVar12;
  if (uVar9 == 0) {
    uVar9 = 0;
  }
  else {
    uVar8 = (uint)uVar9;
    uVar3 = uVar6;
    if ((int)uVar8 < (int)uVar6) {
      uVar3 = uVar8;
    }
    uVar9 = (ulong)uVar3;
    uVar7 = (ulong)(uVar6 - uVar3);
    lVar5 = lVar5 + (int)(iVar11 * uVar3);
  }
  lVar13 = lVar5 + ((int)uVar7 + -0x40) * iVar11;
  uVar15 = uVar10;
  while( true ) {
    if ((int)uVar7 <= (int)uVar15 - (int)uVar10) break;
    FUN_00127f54(uVar15,uVar14 & 0xffffffff,lVar13,uVar12 & 0xffffffff,0x40,uVar2);
    lVar13 = extraout_x15 + iVar11 * -0x40;
    uVar7 = extraout_x10_00;
    uVar9 = extraout_x11;
    uVar10 = extraout_x12_00;
    uVar12 = extraout_x13_00;
    lVar5 = extraout_x14_00;
    uVar14 = extraout_x18_00;
    uVar15 = uVar15 + 0x40;
  }
  if ((int)uVar9 == 0) {
    return;
  }
  FUN_00127f54(uVar10 + (long)(int)uVar7,uVar14 & 0xffffffff,lVar5 - (int)uVar12 * (int)uVar9,
               uVar12 & 0xffffffff,uVar9 & 0xffffffff,uVar2);
  return;
}

