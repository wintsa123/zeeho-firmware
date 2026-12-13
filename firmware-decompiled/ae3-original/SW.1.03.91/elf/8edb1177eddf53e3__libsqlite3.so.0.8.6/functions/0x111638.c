// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_00111638
// address: 0x111638
// body: available
// range: 0x111638-0x11188b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1116f0 to 0x124204 FUN_00124204 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111638(long *param_1,int param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  
  plVar12 = *(long **)(param_3 + 0x30);
  iVar6 = 0;
  lVar11 = param_1[2];
  *param_3 = 1;
  for (iVar16 = 0; iVar16 < *(int *)(param_3 + 0x38); iVar16 = iVar16 + 1) {
    puVar14 = *(uint **)(*plVar12 + 0x20);
    if (puVar14 == (uint *)0x0) {
      uVar7 = 0;
      uVar15 = 0;
    }
    else {
      uVar15 = *puVar14;
      uVar7 = FUN_00115500(param_1,uVar15);
      FUN_0016c848(param_1,puVar14,uVar7,0,1);
    }
    if (*(int *)((long)plVar12 + 0x14) < 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_00139e74(*(undefined8 *)(lVar11 + 0x18));
      FUN_0013a88c(param_1,*(undefined4 *)((long)plVar12 + 0x14),iVar8,1,uVar7);
    }
    if ((*(uint *)(plVar12[1] + 4) >> 5 & 1) != 0) {
      lVar13 = 0;
      lVar9 = 0;
      while( true ) {
        bVar3 = false;
        bVar4 = true;
        bVar5 = false;
        if (lVar9 == 0) {
          uVar10 = (uint)lVar13;
          bVar5 = SBORROW4(uVar15,uVar10);
          bVar3 = (int)(uVar15 - uVar10) < 0;
          bVar4 = uVar15 == uVar10;
        }
        if (bVar4 || bVar3 != bVar5) break;
        lVar9 = FUN_00148544(param_1,*(undefined8 *)(puVar14 + lVar13 * 8 + 2));
        lVar13 = lVar13 + 1;
      }
      if (lVar9 == 0) {
        lVar9 = *(long *)(*param_1 + 0x10);
      }
      if (iVar6 == 0) {
        iVar6 = 0;
        if (*(int *)(param_3 + 0x2c) != 0) {
          iVar6 = (int)param_1[7] + 1;
          *(int *)(param_1 + 7) = iVar6;
        }
      }
      FUN_0013a214(lVar11,0x52,iVar6,0,0,lVar9,0xfffffffe);
    }
    FUN_0013a098(lVar11,0x9b,0,uVar7,(int)plVar12[2]);
    FUN_00128718(lVar11,plVar12[1],0xfffffff8);
    FUN_00114b84(lVar11,uVar15 & 0xff);
    FUN_0011e8b8(param_1,uVar7,uVar15);
    if (iVar8 != 0) {
      FUN_00114b68(lVar11,iVar8);
    }
    plVar12 = plVar12 + 3;
  }
  if (iVar6 == 0) {
    iVar6 = 0;
    if (*(int *)(param_3 + 0x2c) == 0) goto LAB_001116b4;
    iVar6 = 0;
    if (param_2 == 0) goto LAB_001116b4;
    iVar6 = param_2;
  }
  iVar6 = FUN_0013a76c(lVar11,0x12,iVar6);
LAB_001116b4:
  lVar13 = *(long *)(param_3 + 0x20);
  for (iVar16 = 0; iVar16 < *(int *)(param_3 + 0x2c); iVar16 = iVar16 + 1) {
    puVar1 = (undefined4 *)(lVar13 + 0x14);
    puVar2 = (undefined8 *)(lVar13 + 0x18);
    lVar13 = lVar13 + 0x20;
    FUN_0016b1e8(param_1,*puVar2,*puVar1);
  }
  *param_3 = 0;
  if (iVar6 == 0) {
    return;
  }
  FUN_00124204(lVar11,iVar6);
  return;
}

