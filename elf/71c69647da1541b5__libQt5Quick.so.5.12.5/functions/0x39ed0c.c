// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、ABS 的调用。
// rea decompile_all
// name: FUN_0039ed0c
// address: 0x39ed0c
// body: available
// range: 0x39ed0c-0x39f123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039ed0c(undefined8 param_1,undefined8 *param_2,long param_3,int param_4)

{
  QString *pQVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  Object *pOVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  long *local_90;
  long *local_88;
  undefined8 *local_80;
  undefined *local_78;
  QString *local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  undefined *local_40;
  undefined1 auStack_38 [56];
  
  FUN_003a2324(&local_70,param_1);
  plVar2 = (long *)FUN_003a2578(param_2);
  plVar6 = *(long **)(local_70 + 8);
  *(long **)(local_70 + 8) = plVar6 + 1;
  if (plVar2 == (long *)0x0) {
    lVar7 = 0;
  }
  else {
    lVar7 = *plVar2;
  }
  *plVar6 = lVar7;
  local_90 = plVar6;
  lVar3 = FUN_003a25d4(&local_90);
  if (((lVar3 == 0) || (lVar7 = FUN_00394fec(*(undefined8 *)(lVar7 + 0x18)), lVar7 == 0)) ||
     (lVar7 = FUN_00394fec(*(undefined8 *)(*plVar6 + 0x18)), *(long *)(lVar7 + 0x110) == 0)) {
    pQVar1 = local_70;
    FUN_00319fd8(&local_40,"Not a Context2D object",0xffffffff);
    uVar4 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_40);
  }
  else if (param_4 < 6) {
    uVar4 = *param_2;
  }
  else {
    dVar9 = (double)FUN_0030b800(param_3);
    dVar10 = (double)FUN_0030b800(param_3 + 8);
    dVar11 = (double)FUN_0030b800(param_3 + 0x10);
    dVar12 = (double)FUN_0030b800(param_3 + 0x18);
    dVar13 = (double)FUN_0030b800(param_3 + 0x20);
    dVar14 = (double)FUN_0030b800(param_3 + 0x28);
    if ((((1.79769313486232e+308 < ABS(dVar9)) || (1.79769313486232e+308 < ABS(dVar10))) ||
        ((1.79769313486232e+308 < ABS(dVar12) ||
         ((1.79769313486232e+308 < ABS(dVar11) || (1.79769313486232e+308 < ABS(dVar14))))))) ||
       (1.79769313486232e+308 < ABS(dVar13))) {
      local_40 = &DAT_00402b50;
      uVar4 = QV4::ExecutionEngine::newString(local_70);
      FUN_003a2360(&local_80,&local_70,uVar4);
      FUN_0021a56c((Value *)&local_40);
      uVar4 = QV4::ExecutionEngine::newErrorObject((Value *)local_70);
      puVar8 = *(undefined8 **)(local_70 + 8);
      *(undefined8 **)(local_70 + 8) = puVar8 + 1;
      *puVar8 = uVar4;
      local_78 = &DAT_00402bc0;
      uVar4 = QV4::ExecutionEngine::newIdentifier(local_70);
      local_60 = *(undefined8 **)(local_70 + 8);
      *(undefined8 **)(local_70 + 8) = local_60 + 1;
      *local_60 = uVar4;
      uVar4 = FUN_0024d788((QPointF *)&local_60);
      local_50 = 4.867349065484547e-309;
    }
    else {
      if ((0.0 <= dVar11) && (0.0 <= dVar14)) {
        lVar7 = FUN_0039e930();
        lVar3 = FUN_003a49e4(*(undefined8 *)(local_70 + 0x18));
        plVar2 = *(long **)(local_70 + 8);
        *(long **)(local_70 + 8) = plVar2 + 1;
        *plVar2 = lVar3;
        local_88 = plVar2;
        local_40 = (undefined *)FUN_003a21f4(lVar7 + 0x10);
        puVar8 = *(undefined8 **)(local_70 + 8);
        *(undefined8 **)(local_70 + 8) = puVar8 + 1;
        local_80 = puVar8;
        pOVar5 = QV4::Value::as<QV4::Object>((Value *)&local_40);
        if (pOVar5 == (Object *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined8 *)pOVar5;
        }
        *puVar8 = uVar4;
        uVar4 = FUN_003a254c(&local_80);
        FUN_003a237c(plVar2,uVar4);
        puVar8 = *(undefined8 **)(*plVar2 + 0x18);
        local_60 = (undefined8 *)dVar12;
        dStack_58 = dVar13;
        local_50 = dVar9;
        dStack_48 = dVar10;
        QRadialGradient::QRadialGradient
                  ((QRadialGradient *)&local_40,(QPointF *)&local_60,dVar14,(QPointF *)&local_50,
                   dVar11);
        QBrush::QBrush((QBrush *)&local_78,(QGradient *)&local_40);
        uVar4 = *puVar8;
        *puVar8 = local_78;
        local_78 = (undefined *)uVar4;
        QBrush::~QBrush((QBrush *)&local_78);
        FUN_0029b79c(auStack_38);
        puVar8 = (undefined8 *)FUN_003a2600(&local_88);
        uVar4 = *puVar8;
        goto LAB_0039edb4;
      }
      local_40 = &DAT_00402be8;
      uVar4 = QV4::ExecutionEngine::newString(local_70);
      FUN_003a2360(&local_80,&local_70,uVar4);
      FUN_0021a56c((Value *)&local_40);
      uVar4 = QV4::ExecutionEngine::newErrorObject((Value *)local_70);
      puVar8 = *(undefined8 **)(local_70 + 8);
      *(undefined8 **)(local_70 + 8) = puVar8 + 1;
      *puVar8 = uVar4;
      local_78 = &DAT_00402c58;
      uVar4 = QV4::ExecutionEngine::newIdentifier(local_70);
      local_60 = *(undefined8 **)(local_70 + 8);
      *(undefined8 **)(local_70 + 8) = local_60 + 1;
      *local_60 = uVar4;
      uVar4 = FUN_0024d788((QPointF *)&local_60);
      local_50 = 4.86734906548451e-309;
    }
    FUN_003a2340((Value *)&local_40,&local_70,(QPointF *)&local_50);
    FUN_003a2390(puVar8,uVar4,local_40,0);
    FUN_0021a56c((QBrush *)&local_78);
    uVar4 = QV4::ExecutionEngine::throwError((Value *)local_70);
  }
LAB_0039edb4:
  *(undefined8 *)(local_70 + 8) = uStack_68;
  return uVar4;
}

