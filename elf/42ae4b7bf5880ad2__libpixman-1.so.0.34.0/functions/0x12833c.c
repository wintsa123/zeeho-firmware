// 功能：功能未能确认；检查 uVar6 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0012833c
// address: 0x12833c
// body: available
// range: 0x12833c-0x1284b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12846c to 0x128294 FUN_00128294 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012833c(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x11;
  ulong uVar6;
  ulong extraout_x11_00;
  int extraout_w12;
  int iVar7;
  ulong uVar8;
  ulong extraout_x12;
  int extraout_w13;
  uint uVar9;
  ulong uVar10;
  ulong extraout_x13;
  int iVar11;
  ulong uVar12;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong uVar13;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong uVar14;
  ulong extraout_x18;
  ulong extraout_x18_00;
  int iVar15;
  long lVar16;
  ulong uVar17;
  
  uVar1 = *(uint *)(param_2 + 0x38);
  lVar5 = *(long *)(param_2 + 8);
  uVar9 = *(int *)(*(long *)(param_2 + 0x18) + 0xb8) * 2;
  uVar13 = (ulong)uVar9;
  uVar2 = *(uint *)(param_2 + 0x3c);
  uVar14 = (ulong)uVar2;
  uVar3 = *(int *)(lVar5 + 0xb8) * 2;
  uVar12 = (ulong)uVar3;
  uVar6 = *(long *)(*(long *)(param_2 + 0x18) + 0xa8) +
          ((long)*(int *)(param_2 + 0x30) + (long)(int)(uVar9 * *(int *)(param_2 + 0x34))) * 2;
  lVar5 = *(long *)(lVar5 + 0xa8) +
          ((long)(int)(((*(int *)(*(long *)(lVar5 + 0x38) + 8) + 0x7fff >> 0x10) -
                       *(int *)(param_2 + 0x24)) - uVar2) +
          (long)(int)((*(int *)(param_2 + 0x20) +
                      (*(int *)(*(long *)(lVar5 + 0x38) + 0x14) + 0x7fff >> 0x10)) * uVar3)) * 2;
  if ((uVar6 & 0x3f) != 0) {
    uVar4 = 0x20 - (int)((uVar6 & 0x3f) >> 1);
    if ((int)uVar4 < (int)uVar1) {
      uVar1 = uVar4;
    }
    FUN_00128294(uVar6,uVar9,lVar5,uVar3,uVar1,uVar2);
    uVar6 = extraout_x11 + (long)extraout_w13 * 2;
    uVar1 = extraout_w12 - extraout_w13;
    lVar5 = extraout_x10 + (long)((int)extraout_x14 * extraout_w13) * 2;
    uVar12 = extraout_x14;
    uVar13 = extraout_x15;
    uVar14 = extraout_x18;
  }
  uVar10 = uVar6 + (long)(int)uVar1 * 2 & 0x3f;
  if (uVar10 == 0) {
    uVar10 = 0;
  }
  else {
    uVar9 = (uint)(uVar10 >> 1);
    uVar2 = uVar1;
    if ((int)uVar9 < (int)uVar1) {
      uVar2 = uVar9;
    }
    uVar10 = (ulong)uVar2;
    uVar1 = uVar1 - uVar2;
  }
  uVar8 = (ulong)uVar1;
  iVar11 = (int)uVar12;
  iVar15 = 0;
  lVar16 = lVar5;
  uVar17 = uVar6;
  while( true ) {
    iVar7 = (int)uVar8;
    if (iVar7 <= iVar15) break;
    iVar15 = iVar15 + 0x20;
    FUN_00128294(uVar17,uVar13 & 0xffffffff,lVar16,uVar12 & 0xffffffff,0x20,uVar14 & 0xffffffff);
    uVar17 = uVar17 + 0x40;
    lVar16 = lVar16 + (long)(iVar11 << 5) * 2;
    lVar5 = extraout_x10_00;
    uVar6 = extraout_x11_00;
    uVar8 = extraout_x12;
    uVar10 = extraout_x13;
    uVar12 = extraout_x14_00;
    uVar13 = extraout_x15_00;
    uVar14 = extraout_x18_00;
  }
  if ((int)uVar10 == 0) {
    return;
  }
  FUN_00128294(uVar6 + (long)iVar7 * 2,uVar13 & 0xffffffff,lVar5 + (long)((int)uVar12 * iVar7) * 2,
               uVar12 & 0xffffffff,uVar10 & 0xffffffff,uVar14 & 0xffffffff);
  return;
}

