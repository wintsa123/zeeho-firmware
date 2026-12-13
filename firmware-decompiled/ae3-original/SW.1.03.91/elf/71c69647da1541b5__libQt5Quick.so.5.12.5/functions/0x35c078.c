// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_0035c078
// address: 0x35c078
// body: available
// range: 0x35c078-0x35c21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35c1bc to 0x350af4 FUN_00350af4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035c078(long *param_1)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  QQuickItem *pQVar5;
  QQuickItem *pQVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  
  FUN_00353e48();
  if (param_1[0xb4] == 0) {
    if (param_1[0xd6] == 0) goto LAB_0035c0a4;
  }
  else if (param_1[0xd6] != 0) goto LAB_0035c0a4;
  (**(code **)(*param_1 + 0x138))(param_1);
LAB_0035c0a4:
  bVar2 = *(byte *)((long)param_1 + 0x719);
  bVar3 = (bool)(bVar2 & 1);
  if ((bVar2 & 1) != 0) {
    bVar3 = (int)param_1[0xd7] == 2;
  }
  lVar7 = param_1[0xb4];
  if ((((lVar7 != 0) && ((bVar2 >> 1 & 1) != 0)) && (param_1[0xd6] != 0)) &&
     ((bVar3 == false || ((*(byte *)(param_1 + 0x80) >> 3 & 1) == 0)))) {
    cVar4 = (**(code **)(*param_1 + 0xd0))(param_1);
    if (cVar4 == '\0') {
      dVar10 = (double)FUN_00361d5c(lVar7);
    }
    else {
      dVar9 = (double)FUN_00361d5c(lVar7);
      dVar10 = (double)FUN_00362010(lVar7);
      dVar10 = -dVar9 - dVar10;
    }
    *(double *)(param_1[0xe9] + 0x78) = dVar10;
    pQVar5 = (QQuickItem *)FUN_002375c8(lVar7 + 0x18);
    lVar8 = param_1[0xea];
    uVar11 = QQuickItem::width(pQVar5);
    *(undefined8 *)(lVar8 + 0x78) = uVar11;
    pQVar5 = (QQuickItem *)FUN_002375c8(lVar7 + 0x18);
    lVar8 = param_1[0xeb];
    uVar11 = QQuickItem::height(pQVar5);
    iVar1 = *(int *)((long)param_1 + 0x71c);
    lVar7 = param_1[0xd6];
    *(undefined8 *)(lVar8 + 0x78) = uVar11;
    if (iVar1 == 2) {
      pQVar5 = (QQuickItem *)FUN_002375c8(lVar7 + 0x18);
      dVar10 = (double)QQuickItem::width(pQVar5);
      if (dVar10 == 0.0) {
        pQVar5 = (QQuickItem *)FUN_002375c8(param_1[0xd6] + 0x18);
        pQVar6 = (QQuickItem *)FUN_002375c8(param_1[0xb4] + 0x18);
        dVar10 = (double)QQuickItem::width(pQVar6);
        QQuickItem::setWidth(pQVar5,dVar10);
      }
    }
    else {
      pQVar5 = (QQuickItem *)FUN_002375c8(lVar7 + 0x18);
      dVar10 = (double)QQuickItem::height(pQVar5);
      if (dVar10 == 0.0) {
        pQVar5 = (QQuickItem *)FUN_002375c8(param_1[0xd6] + 0x18);
        pQVar6 = (QQuickItem *)FUN_002375c8(param_1[0xb4] + 0x18);
        dVar10 = (double)QQuickItem::height(pQVar6);
        QQuickItem::setHeight(pQVar5,dVar10);
      }
    }
    FUN_0022e370(param_1[0xe9]);
    FUN_0022e370(param_1[0xea]);
    FUN_0022e370(param_1[0xeb]);
  }
  FUN_00350af4(param_1);
  return;
}

