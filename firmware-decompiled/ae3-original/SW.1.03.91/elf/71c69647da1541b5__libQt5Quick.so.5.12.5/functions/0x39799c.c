// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_0039799c
// address: 0x39799c
// body: available
// range: 0x39799c-0x397c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039799c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  QString *pQVar1;
  char cVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long *local_38;
  undefined8 *local_30;
  QString aQStack_28 [8];
  QString *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_003a2324(&local_20,param_1);
  plVar4 = (long *)FUN_003a2578(param_2);
  plVar7 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar7 + 1;
  if (plVar4 == (long *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = *plVar4;
  }
  *plVar7 = lVar8;
  local_38 = plVar7;
  lVar5 = FUN_003a25d4(&local_38);
  if (((lVar5 == 0) || (lVar8 = FUN_00394fec(*(undefined8 *)(lVar8 + 0x18)), lVar8 == 0)) ||
     (lVar8 = FUN_00394fec(*(undefined8 *)(*plVar7 + 0x18)), *(long *)(lVar8 + 0x110) == 0)) {
    pQVar1 = local_20;
    FUN_00319fd8(&local_10,"Not a Context2D object",0xffffffff);
    uVar6 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_10);
    goto LAB_00397a34;
  }
  if (param_4 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = *param_3;
  }
  FUN_003a2340(&local_30,&local_20,&local_10);
  cVar2 = FUN_0024cd28(local_30);
  if (cVar2 == '\0') {
LAB_00397b44:
    cVar3 = FUN_0024ccac(local_30);
    if ((cVar3 == '\0') || ((int)*local_30 != 1)) {
      if (cVar2 != '\0') {
        cVar3 = '\0';
        goto LAB_00397ae4;
      }
      goto LAB_00397b6c;
    }
    cVar3 = cVar2;
    if (cVar2 != '\0') goto LAB_00397ae4;
LAB_00397af0:
    lVar8 = FUN_00394fec(*(undefined8 *)(*local_38 + 0x18));
    *(undefined4 *)(lVar8 + 0x84) = 1;
  }
  else {
    QV4::Value::toQString();
    FUN_0024686c(&local_10,"WindingFill");
    cVar3 = QString::operator==(aQStack_28,local_10,uStack_8);
    if (cVar3 == '\0') goto LAB_00397b44;
LAB_00397ae4:
    FUN_0021a56c(aQStack_28);
    if (cVar3 != '\0') goto LAB_00397af0;
LAB_00397b6c:
    cVar2 = FUN_0024cd28(local_30);
    if (cVar2 == '\0') {
LAB_00397bdc:
      cVar3 = FUN_0024ccac(local_30);
      if ((cVar3 != '\0') && ((int)*local_30 == 0)) {
        cVar3 = cVar2;
        if (cVar2 != '\0') goto LAB_00397bb8;
        goto LAB_00397bc4;
      }
      if (cVar2 != '\0') {
        cVar3 = '\0';
        goto LAB_00397bb8;
      }
    }
    else {
      QV4::Value::toQStringNoThrow();
      FUN_0024686c(&local_10,"OddEvenFill");
      cVar3 = QString::operator==(aQStack_28,local_10,uStack_8);
      if (cVar3 == '\0') goto LAB_00397bdc;
LAB_00397bb8:
      FUN_0021a56c(aQStack_28);
      if (cVar3 != '\0') {
LAB_00397bc4:
        lVar8 = FUN_00394fec(*(undefined8 *)(*local_38 + 0x18));
        *(undefined4 *)(lVar8 + 0x84) = 0;
      }
    }
  }
  plVar4 = local_38;
  lVar8 = FUN_00394fec(*(undefined8 *)(*local_38 + 0x18));
  lVar5 = FUN_00394fec(*(undefined8 *)(*plVar4 + 0x18));
  uVar6 = 0;
  QPainterPath::setFillRule(lVar8 + 0x118,*(undefined4 *)(lVar5 + 0x84));
LAB_00397a34:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar6;
}

