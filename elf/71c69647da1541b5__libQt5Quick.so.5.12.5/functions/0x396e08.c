// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError 的调用。
// rea decompile_all
// name: FUN_00396e08
// address: 0x396e08
// body: available
// range: 0x396e08-0x397043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00396e08(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  QString *pQVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *local_30;
  QString aQStack_28 [8];
  QString *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_003a2324(&local_20,param_1);
  plVar8 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar8 + 1;
  local_30 = plVar8;
  plVar3 = (long *)FUN_003a2578(param_2);
  if (plVar3 == (long *)0x0) {
    lVar7 = 0;
  }
  else {
    lVar7 = *plVar3;
  }
  *plVar8 = lVar7;
  lVar4 = FUN_003a25d4(&local_30);
  if (((lVar4 == 0) || (lVar7 = FUN_00394fec(*(undefined8 *)(lVar7 + 0x18)), lVar7 == 0)) ||
     (lVar7 = FUN_00394fec(*(undefined8 *)(*plVar8 + 0x18)), *(long *)(lVar7 + 0x110) == 0)) {
    pQVar1 = local_20;
    FUN_00319fd8(&local_10,"Not a Context2D object",0xffffffff);
    uVar5 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_10);
    goto LAB_00396e9c;
  }
  if (param_4 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = *param_3;
  }
  puVar9 = *(undefined8 **)(local_20 + 8);
  *(undefined8 **)(local_20 + 8) = puVar9 + 1;
  uVar5 = FUN_003a20f4(&local_10);
  *puVar9 = uVar5;
  if (local_20[0x10] == (QString)0x0) {
    FUN_003a2430(aQStack_28,puVar9);
    FUN_0024686c(&local_10,"alphabetic");
    cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
    if (cVar2 == '\0') {
      FUN_0024686c(&local_10,"hanging");
      cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
      if (cVar2 != '\0') {
        iVar6 = 4;
        goto LAB_00396ff8;
      }
      FUN_0024686c(&local_10,"top");
      cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
      if (cVar2 != '\0') {
        iVar6 = 1;
        goto LAB_00396ff8;
      }
      FUN_0024686c(&local_10,"bottom");
      cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
      if (cVar2 != '\0') {
        iVar6 = 3;
        goto LAB_00396ff8;
      }
      FUN_0024686c(&local_10,"middle");
      cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
      if (cVar2 != '\0') {
        iVar6 = 2;
        goto LAB_00396ff8;
      }
    }
    else {
      iVar6 = 0;
LAB_00396ff8:
      lVar7 = FUN_00394fec(*(undefined8 *)(*plVar8 + 0x18));
      if (*(int *)(lVar7 + 0xfc) != iVar6) {
        lVar7 = FUN_00394fec(*(undefined8 *)(*plVar8 + 0x18));
        *(int *)(lVar7 + 0xfc) = iVar6;
      }
    }
    FUN_0021a56c(aQStack_28);
  }
  uVar5 = 0;
LAB_00396e9c:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar5;
}

