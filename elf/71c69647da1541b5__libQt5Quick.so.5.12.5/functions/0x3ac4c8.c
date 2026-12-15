// 功能：功能未能确认；可见对 QArrayData::allocate、QLineF::angle 的调用。
// rea decompile_all
// name: FUN_003ac4c8
// address: 0x3ac4c8
// body: available
// range: 0x3ac4c8-0x3ac667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_003ac4c8(long *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  uint uVar12;
  double dVar13;
  
  uVar8 = _QIntValidator;
  iVar3 = *(int *)(*(long *)(param_2 + 0x20) + 4);
  *param_1 = (long)&QArrayData::shared_null;
  if ((int)(uVar8 & 0x7fffffff) < iVar3) {
    FUN_003acc0c(param_1,QArrayData::shared_null._4_4_,iVar3,0);
  }
  cVar5 = FUN_00229bf8(*param_1);
  if ((cVar5 == '\0') &&
     (lVar11 = *param_1, lVar6 = QArrayData::allocate(0x10,8,0,2), lVar11 != lVar6)) {
    *(byte *)(*param_1 + 0xb) = *(byte *)(*param_1 + 0xb) | 0x80;
  }
  lVar11 = *(long *)(param_2 + 0x20);
  lVar6 = *(long *)(lVar11 + 0x10);
  iVar3 = *(int *)(lVar11 + 4);
  piVar10 = (int *)(lVar11 + lVar6);
  do {
    if ((int *)(lVar11 + lVar6 + (long)iVar3 * 0x90) == piVar10) {
      return param_1;
    }
    dVar13 = (double)QLineF::angle();
    iVar4 = *piVar10;
    iVar2 = *(int *)(*param_1 + 4);
    uVar12 = *(uint *)(*param_1 + 8);
    cVar5 = FUN_00229bf8();
    uVar8 = iVar2 + 1;
    uVar12 = uVar12 & 0x7fffffff;
    if (cVar5 == '\0') {
      if (uVar12 < uVar8) {
        lVar9 = 8;
        goto LAB_003ac614;
      }
    }
    else {
      lVar9 = (ulong)(uVar12 < uVar8) << 3;
LAB_003ac614:
      iVar2 = *(int *)(*param_1 + 4);
      if (uVar12 < uVar8) {
        uVar8 = iVar2 + 1;
      }
      else {
        uVar8 = *(uint *)(*param_1 + 8) & 0x7fffffff;
      }
      FUN_003acc0c(param_1,iVar2,uVar8,lVar9);
    }
    lVar7 = *param_1;
    iVar2 = *(int *)(lVar7 + 4);
    lVar9 = *(long *)(lVar7 + 0x10) + (long)iVar2 * 0x10;
    lVar1 = lVar7 + lVar9;
    if (lVar1 != 0) {
      *(long *)(lVar7 + lVar9) = (long)iVar4;
      *(double *)(lVar1 + 8) = -dVar13;
    }
    piVar10 = piVar10 + 0x24;
    *(int *)(lVar7 + 4) = iVar2 + 1;
  } while( true );
}

