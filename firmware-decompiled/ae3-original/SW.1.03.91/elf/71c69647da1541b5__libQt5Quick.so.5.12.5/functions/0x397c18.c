// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QColor::alpha 的调用。
// rea decompile_all
// name: FUN_00397c18
// address: 0x397c18
// body: available
// range: 0x397c18-0x397ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00397c18(undefined8 param_1,undefined8 param_2)

{
  QString *pQVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  int *piVar8;
  long lVar9;
  double dVar10;
  long *local_58;
  int aiStack_50 [2];
  undefined1 auStack_48 [8];
  undefined8 local_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  int aiStack_28 [2];
  QString *local_20;
  undefined8 uStack_18;
  int local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  FUN_003a2324(&local_20,param_1);
  plVar4 = (long *)FUN_003a2578(param_2);
  plVar7 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar7 + 1;
  if (plVar4 == (long *)0x0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *plVar4;
  }
  *plVar7 = lVar9;
  local_58 = plVar7;
  lVar5 = FUN_003a25d4(&local_58);
  if (((lVar5 == 0) || (lVar9 = FUN_00394fec(*(undefined8 *)(lVar9 + 0x18)), lVar9 == 0)) ||
     (lVar9 = FUN_00394fec(*(undefined8 *)(*plVar7 + 0x18)), *(long *)(lVar9 + 0x110) == 0)) {
    pQVar1 = local_20;
    piVar8 = &local_10;
    FUN_00319fd8(piVar8,"Not a Context2D object",0xffffffff);
    uVar6 = QV4::ExecutionEngine::throwError(pQVar1);
  }
  else {
    lVar9 = FUN_00394fec(*(undefined8 *)(*plVar7 + 0x18));
    lVar9 = *(long *)(lVar9 + 0x70);
    local_c = *(undefined8 *)(lVar9 + 0xc);
    local_10 = *(int *)(lVar9 + 8);
    local_4 = *(undefined2 *)(lVar9 + 0x14);
    if (local_10 == 0) {
      lVar9 = FUN_00394fec(*(undefined8 *)(*plVar7 + 0x18));
      uVar6 = FUN_003a21f4(lVar9 + 0x128);
      goto LAB_00397ca4;
    }
    iVar3 = QColor::alpha();
    pQVar1 = local_20;
    if (iVar3 == 0xff) {
      piVar8 = aiStack_28;
      QColor::name();
      uVar6 = QV4::ExecutionEngine::newString(pQVar1);
    }
    else {
      piVar8 = aiStack_50;
      dVar10 = (double)QColor::alphaF();
      QString::number(dVar10,'f',6);
      while (cVar2 = QString::endsWith(piVar8,0x30,1), cVar2 != '\0') {
        QString::chop((int)piVar8);
      }
      cVar2 = QString::endsWith(piVar8,0x2e,1);
      if (cVar2 != '\0') {
        FUN_002468a8(piVar8,0x30);
      }
      local_40 = QString::fromLatin1_helper("rgba(%1, %2, %3, %4)",0x14);
      iVar3 = QColor::red();
      QString::arg(auStack_38,&local_40,(long)iVar3,0,10,0x20);
      iVar3 = QColor::green();
      QString::arg(auStack_30,auStack_38,(long)iVar3,0,10,0x20);
      iVar3 = QColor::blue();
      QString::arg(aiStack_28,auStack_30,(long)iVar3,0,10,0x20);
      QString::arg(auStack_48,aiStack_28,piVar8,0,0x20);
      FUN_0021a56c(aiStack_28);
      FUN_0021a56c(auStack_30);
      FUN_0021a56c(auStack_38);
      FUN_0021a56c(&local_40);
      uVar6 = QV4::ExecutionEngine::newString(local_20);
      FUN_0021a56c(auStack_48);
    }
  }
  FUN_0021a56c(piVar8);
LAB_00397ca4:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar6;
}

