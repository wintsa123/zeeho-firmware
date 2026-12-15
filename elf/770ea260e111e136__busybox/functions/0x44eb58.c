// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0044eb58
// address: 0x44eb58
// body: available
// range: 0x44eb58-0x44ed87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44ec98 to 0x44eafc FUN_0044eafc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044eb58(undefined1 *param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  
  lVar8 = DAT_004be038;
  lVar10 = DAT_004be038 + 0x484;
  lVar11 = DAT_004be038 + 0xd78;
  *(undefined1 *)(DAT_004be038 + (ulong)*(uint *)(DAT_004be038 + 0x1ecc) + 0x1ac4) =
       *(undefined1 *)(DAT_004be038 + 0x1ed0);
  FUN_0044debc(lVar8 + 0x1400);
  FUN_0044debc(lVar8 + 0x1428);
  FUN_0044e29c(lVar10,*(undefined4 *)(lVar8 + 0x1424));
  FUN_0044e29c(lVar11,*(undefined4 *)(lVar8 + 0x144c));
  FUN_0044debc(lVar8 + 0x1450);
  lVar9 = 0x12;
  do {
    if (*(short *)(lVar8 + (ulong)(byte)(&DAT_004a7940)[lVar9] * 4 + 0x1366) != 0) break;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 2);
  iVar7 = (int)lVar9;
  iVar2 = (iVar7 + 1) * 3 + *(int *)(lVar8 + 0x1ed4) + 0xe;
  *(int *)(lVar8 + 0x1ed4) = iVar2;
  uVar5 = iVar2 + 10U >> 3;
  uVar6 = *(int *)(lVar8 + 0x1ed8) + 10U >> 3;
  uVar4 = uVar5;
  if (uVar6 < uVar5) {
    uVar4 = uVar6;
  }
  if ((uVar4 < param_2 + 4) || (param_1 == (undefined1 *)0x0)) {
    if (uVar5 < uVar6) {
      FUN_0044e7a8(param_3 + 4,3);
      iVar2 = *(int *)(lVar8 + 0x1424);
      uVar3 = *(undefined4 *)(lVar8 + 0x144c);
      lVar9 = 0;
      FUN_0044e7a8(iVar2 + -0x100,5);
      FUN_0044e7a8(uVar3,5);
      FUN_0044e7a8(iVar7 + -3,4);
      do {
        pbVar1 = &DAT_004a7940 + lVar9;
        lVar9 = lVar9 + 1;
        FUN_0044e7a8(*(undefined2 *)(lVar8 + (ulong)*pbVar1 * 4 + 0x1366),3);
      } while ((int)lVar9 <= iVar7);
      FUN_0044e7fc(lVar10,iVar2);
      FUN_0044e7fc(lVar11,uVar3);
    }
    else {
      FUN_0044e7a8(param_3 + 2,3);
      lVar11 = lVar8 + 0x12ec;
      lVar10 = lVar8 + 0xe6c;
    }
    FUN_0044e97c(lVar10,lVar11);
  }
  else {
    FUN_0044e7a8(param_3,3);
    FUN_0044eafc();
    FUN_0044e790(param_2 & 0xffff | ~param_2 << 0x10);
    puVar12 = param_1;
    while (puVar12 != param_1 + param_2) {
      uVar4 = *(uint *)(lVar8 + -0x10);
      *(uint *)(lVar8 + -0x10) = uVar4 + 1;
      puVar13 = puVar12 + 1;
      *(undefined1 *)(*(long *)(lVar8 + -0x48) + (ulong)uVar4) = *puVar12;
      puVar12 = puVar13;
      if (*(int *)(lVar8 + -0x10) == 0x2000) {
        FUN_0044e6d0();
      }
    }
  }
  FUN_0044dcdc();
  if (param_3 == 0) {
    return;
  }
  FUN_0044eafc();
  return;
}

