// 功能：功能未能确认；检查 uVar8 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001284b4
// address: 0x1284b4
// body: available
// range: 0x1284b4-0x128647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1285fc to 0x1282e4 FUN_001282e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001284b4(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long extraout_x11;
  long extraout_x11_00;
  int extraout_w12;
  uint uVar6;
  ulong uVar7;
  ulong extraout_x12;
  long extraout_x13;
  ulong uVar8;
  ulong extraout_x13_00;
  uint uVar9;
  ulong extraout_x14;
  ulong uVar10;
  ulong extraout_x14_00;
  int iVar11;
  ulong uVar12;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong uVar13;
  ulong extraout_x18;
  ulong extraout_x18_00;
  long lVar14;
  int iVar15;
  ulong uVar16;
  
  uVar9 = *(uint *)(param_2 + 0x38);
  uVar10 = (ulong)uVar9;
  lVar5 = *(long *)(param_2 + 8);
  uVar3 = *(int *)(*(long *)(param_2 + 0x18) + 0xb8) * 2;
  uVar13 = (ulong)uVar3;
  uVar2 = *(undefined4 *)(param_2 + 0x3c);
  uVar6 = *(int *)(lVar5 + 0xb8) * 2;
  uVar12 = (ulong)uVar6;
  uVar8 = *(long *)(*(long *)(param_2 + 0x18) + 0xa8) +
          ((long)*(int *)(param_2 + 0x30) + (long)(int)(uVar3 * *(int *)(param_2 + 0x34))) * 2;
  lVar5 = *(long *)(lVar5 + 0xa8) +
          ((long)(*(int *)(param_2 + 0x24) +
                 (*(int *)(*(long *)(lVar5 + 0x38) + 8) + 0x7fff >> 0x10)) +
          (long)(int)((((*(int *)(*(long *)(lVar5 + 0x38) + 0x14) + 0x7fff >> 0x10) -
                       *(int *)(param_2 + 0x20)) - uVar9) * uVar6)) * 2;
  if ((uVar8 & 0x3f) != 0) {
    uVar4 = 0x20 - (int)((uVar8 & 0x3f) >> 1);
    uVar1 = uVar9;
    if ((int)uVar4 < (int)uVar9) {
      uVar1 = uVar4;
    }
    FUN_001282e4(uVar8,uVar3,lVar5 + (long)(int)(uVar6 * (uVar9 - uVar1)) * 2,uVar6,uVar1,uVar2);
    uVar8 = extraout_x13 + (long)extraout_w12 * 2;
    lVar5 = extraout_x11;
    uVar10 = extraout_x14;
    uVar12 = extraout_x15;
    uVar13 = extraout_x18;
  }
  uVar9 = (uint)uVar10;
  uVar7 = uVar8 + (long)(int)uVar9 * 2 & 0x3f;
  iVar11 = (int)uVar12;
  if (uVar7 == 0) {
    uVar7 = 0;
  }
  else {
    uVar6 = (uint)(uVar7 >> 1);
    uVar3 = uVar9;
    if ((int)uVar6 < (int)uVar9) {
      uVar3 = uVar6;
    }
    uVar7 = (ulong)uVar3;
    uVar10 = (ulong)(uVar9 - uVar3);
    lVar5 = lVar5 + (long)(int)(iVar11 * uVar3) * 2;
  }
  iVar15 = 0;
  lVar14 = lVar5 + (long)(((int)uVar10 + -0x20) * iVar11) * 2;
  uVar16 = uVar8;
  while( true ) {
    if ((int)uVar10 <= iVar15) break;
    iVar15 = iVar15 + 0x20;
    FUN_001282e4(uVar16,uVar13 & 0xffffffff,lVar14,uVar12 & 0xffffffff,0x20,uVar2);
    uVar16 = uVar16 + 0x40;
    lVar14 = lVar14 + (long)(iVar11 * -0x20) * 2;
    lVar5 = extraout_x11_00;
    uVar7 = extraout_x12;
    uVar8 = extraout_x13_00;
    uVar10 = extraout_x14_00;
    uVar12 = extraout_x15_00;
    uVar13 = extraout_x18_00;
  }
  if ((int)uVar7 == 0) {
    return;
  }
  FUN_001282e4(uVar8 + (long)(int)uVar10 * 2,uVar13 & 0xffffffff,
               lVar5 + (long)((int)uVar12 * (int)uVar7) * -2,uVar12 & 0xffffffff,uVar7 & 0xffffffff,
               uVar2);
  return;
}

