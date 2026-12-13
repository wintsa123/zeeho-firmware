// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0039a998
// address: 0x39a998
// body: available
// range: 0x39a998-0x39ab67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039a998(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  QString *pQVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long *local_30;
  QString aQStack_28 [8];
  QString *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_003a2324(&local_20,param_1);
  plVar6 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar6 + 1;
  local_30 = plVar6;
  plVar3 = (long *)FUN_003a2578(param_2);
  if (plVar3 == (long *)0x0) {
    lVar7 = 0;
  }
  else {
    lVar7 = *plVar3;
  }
  *plVar6 = lVar7;
  lVar4 = FUN_003a25d4(&local_30);
  if (((lVar4 == 0) || (lVar7 = FUN_00394fec(*(undefined8 *)(lVar7 + 0x18)), lVar7 == 0)) ||
     (lVar7 = FUN_00394fec(*(undefined8 *)(*plVar6 + 0x18)), *(long *)(lVar7 + 0x110) == 0)) {
    pQVar1 = local_20;
    FUN_00319fd8(&local_10,"Not a Context2D object",0xffffffff);
    uVar5 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_10);
    goto LAB_0039aa28;
  }
  if (param_4 == 0) {
    uVar5 = QV4::ExecutionEngine::throwTypeError();
    goto LAB_0039aa28;
  }
  QV4::Value::toQString();
  FUN_0024686c(&local_10,"round");
  cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
  if (cVar2 == '\0') {
    FUN_0024686c(&local_10,"bevel");
    cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
    if (cVar2 != '\0') {
      iVar8 = 0x40;
      goto LAB_0039ab14;
    }
    FUN_0024686c(&local_10,"miter");
    cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
    if (cVar2 != '\0') {
      iVar8 = 0x100;
      goto LAB_0039ab14;
    }
  }
  else {
    iVar8 = 0x80;
LAB_0039ab14:
    lVar7 = FUN_00394fec(*(undefined8 *)(*plVar6 + 0x18));
    if (*(int *)(lVar7 + 0x9c) != iVar8) {
      lVar7 = FUN_00394fec(*(undefined8 *)(*plVar6 + 0x18));
      *(int *)(lVar7 + 0x9c) = iVar8;
      lVar7 = FUN_00394fec(*(undefined8 *)(*plVar6 + 0x18));
      FUN_003a3178(*(undefined8 *)(lVar7 + 0x110),iVar8);
    }
  }
  uVar5 = 0;
  FUN_0021a56c(aQStack_28);
LAB_0039aa28:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar5;
}

