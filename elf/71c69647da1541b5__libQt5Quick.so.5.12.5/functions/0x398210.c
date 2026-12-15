// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::Value::toBooleanImpl 的调用。
// rea decompile_all
// name: FUN_00398210
// address: 0x398210
// body: available
// range: 0x398210-0x3984ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00398210(undefined8 param_1,undefined8 *param_2,long param_3,int param_4)

{
  QString *pQVar1;
  undefined1 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *local_40;
  undefined1 local_38 [8];
  undefined *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined *local_18;
  QString *local_10;
  undefined8 uStack_8;
  
  FUN_003a2324(&local_10,param_1);
  plVar6 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar6 + 1;
  local_40 = plVar6;
  plVar3 = (long *)FUN_003a2578(param_2);
  if (plVar3 == (long *)0x0) {
    lVar7 = 0;
  }
  else {
    lVar7 = *plVar3;
  }
  *plVar6 = lVar7;
  lVar4 = FUN_003a25d4(&local_40);
  if (((lVar4 == 0) || (lVar7 = FUN_00394fec(*(undefined8 *)(lVar7 + 0x18)), lVar7 == 0)) ||
     (lVar7 = FUN_00394fec(*(undefined8 *)(*plVar6 + 0x18)), *(long *)(lVar7 + 0x110) == 0)) {
    pQVar1 = local_10;
    FUN_00319fd8(&local_18,"Not a Context2D object",0xffffffff);
    uVar5 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_18);
  }
  else {
    if (4 < param_4) {
      if (param_4 == 6) {
        if (*(ulong *)(param_3 + 0x28) >> 0x31 == 1) {
          uVar2 = (int)*(ulong *)(param_3 + 0x28) != 0;
        }
        else {
          uVar2 = QV4::Value::toBooleanImpl();
        }
      }
      else {
        uVar2 = 0;
      }
      dVar9 = (double)FUN_0030b800(param_3 + 0x10);
      if ((ABS(dVar9) <= 1.79769313486232e+308) && (dVar9 < 0.0)) {
        local_18 = &DAT_00402150;
        uVar5 = QV4::ExecutionEngine::newString(local_10);
        FUN_003a2360(local_38,&local_10,uVar5);
        FUN_0021a56c(&local_18);
        uVar5 = QV4::ExecutionEngine::newErrorObject((Value *)local_10);
        puVar8 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar8 + 1;
        *puVar8 = uVar5;
        local_30 = &DAT_004021a0;
        uVar5 = QV4::ExecutionEngine::newIdentifier(local_10);
        local_28 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = local_28 + 1;
        *local_28 = uVar5;
        uVar5 = FUN_0024d788(&local_28);
        local_20 = 0x3800000000001;
        FUN_003a2340(&local_18,&local_10);
        FUN_003a2390(puVar8,uVar5,local_18,0);
        FUN_0021a56c(&local_30);
        uVar5 = QV4::ExecutionEngine::throwError((Value *)local_10);
        goto LAB_003982b0;
      }
      uVar5 = FUN_00394fec(*(undefined8 *)(*plVar6 + 0x18));
      uVar10 = FUN_0030b800(param_3);
      uVar11 = FUN_0030b800(param_3 + 8);
      uVar12 = FUN_0030b800(param_3 + 0x18);
      uVar13 = FUN_0030b800(param_3 + 0x20);
      FUN_0039456c(uVar10,uVar11,dVar9,uVar12,uVar13,uVar5,uVar2);
    }
    uVar5 = *param_2;
  }
LAB_003982b0:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar5;
}

