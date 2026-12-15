// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、ABS 的调用。
// rea decompile_all
// name: FUN_0039f124
// address: 0x39f124
// body: available
// range: 0x39f124-0x39f4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039f124(undefined8 param_1,undefined8 *param_2,long param_3,int param_4)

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
  long *local_78;
  undefined1 local_70 [8];
  long *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  QString *local_50;
  undefined8 uStack_48;
  undefined *local_40;
  undefined1 auStack_38 [56];
  
  FUN_003a2324(&local_50,param_1);
  plVar2 = (long *)FUN_003a2578(param_2);
  plVar6 = *(long **)(local_50 + 8);
  *(long **)(local_50 + 8) = plVar6 + 1;
  if (plVar2 == (long *)0x0) {
    lVar7 = 0;
  }
  else {
    lVar7 = *plVar2;
  }
  *plVar6 = lVar7;
  local_78 = plVar6;
  lVar3 = FUN_003a25d4(&local_78);
  if (((lVar3 == 0) || (lVar7 = FUN_00394fec(*(undefined8 *)(lVar7 + 0x18)), lVar7 == 0)) ||
     (lVar7 = FUN_00394fec(*(undefined8 *)(*plVar6 + 0x18)), *(long *)(lVar7 + 0x110) == 0)) {
    pQVar1 = local_50;
    FUN_00319fd8(&local_40,"Not a Context2D object",0xffffffff);
    uVar4 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_40);
  }
  else if (param_4 < 3) {
    uVar4 = *param_2;
  }
  else {
    dVar9 = (double)FUN_0030b800(param_3);
    dVar10 = (double)FUN_0030b800(param_3 + 8);
    dVar11 = (double)FUN_0030b800(param_3 + 0x10);
    if ((1.79769313486232e+308 < ABS(dVar9)) || (1.79769313486232e+308 < ABS(dVar10))) {
      local_40 = &DAT_00402c80;
      uVar4 = QV4::ExecutionEngine::newString(local_50);
      FUN_003a2360(local_70,&local_50,uVar4);
      FUN_0021a56c((Value *)&local_40);
      uVar4 = QV4::ExecutionEngine::newErrorObject((Value *)local_50);
      puVar8 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar8 + 1;
      *puVar8 = uVar4;
      local_68 = (long *)&DAT_00402cf8;
      uVar4 = QV4::ExecutionEngine::newIdentifier(local_50);
      local_60 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = local_60 + 1;
      *local_60 = uVar4;
      uVar4 = FUN_0024d788(&local_60);
      local_58 = 0x3800000000009;
    }
    else {
      if (ABS(dVar11 * 57.29577951308232) <= 1.79769313486232e+308) {
        lVar7 = FUN_0039e930();
        lVar3 = FUN_003a49e4(*(undefined8 *)(local_50 + 0x18));
        plVar2 = *(long **)(local_50 + 8);
        *(long **)(local_50 + 8) = plVar2 + 1;
        *plVar2 = lVar3;
        local_68 = plVar2;
        local_40 = (undefined *)FUN_003a21f4(lVar7 + 0x10);
        puVar8 = *(undefined8 **)(local_50 + 8);
        *(undefined8 **)(local_50 + 8) = puVar8 + 1;
        local_60 = puVar8;
        pOVar5 = QV4::Value::as<QV4::Object>((Value *)&local_40);
        if (pOVar5 == (Object *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined8 *)pOVar5;
        }
        *puVar8 = uVar4;
        uVar4 = FUN_003a254c(&local_60);
        FUN_003a237c(plVar2,uVar4);
        puVar8 = *(undefined8 **)(*plVar2 + 0x18);
        QConicalGradient::QConicalGradient
                  ((QConicalGradient *)&local_40,dVar9,dVar10,dVar11 * 57.29577951308232);
        QBrush::QBrush((QBrush *)&local_58,(QGradient *)&local_40);
        uVar4 = *puVar8;
        *puVar8 = local_58;
        local_58 = uVar4;
        QBrush::~QBrush((QBrush *)&local_58);
        FUN_0029b79c(auStack_38);
        puVar8 = (undefined8 *)FUN_003a2600(&local_68);
        uVar4 = *puVar8;
        goto LAB_0039f1c8;
      }
      local_40 = &DAT_00402d20;
      uVar4 = QV4::ExecutionEngine::newString(local_50);
      FUN_003a2360(local_70,&local_50,uVar4);
      FUN_0021a56c((Value *)&local_40);
      uVar4 = QV4::ExecutionEngine::newErrorObject((Value *)local_50);
      puVar8 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar8 + 1;
      *puVar8 = uVar4;
      local_68 = (long *)&DAT_00402d98;
      uVar4 = QV4::ExecutionEngine::newIdentifier(local_50);
      local_60 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = local_60 + 1;
      *local_60 = uVar4;
      uVar4 = FUN_0024d788(&local_60);
      local_58 = 0x3800000000001;
    }
    FUN_003a2340((Value *)&local_40,&local_50,(QBrush *)&local_58);
    FUN_003a2390(puVar8,uVar4,local_40,0);
    FUN_0021a56c(&local_68);
    uVar4 = QV4::ExecutionEngine::throwError((Value *)local_50);
  }
LAB_0039f1c8:
  *(undefined8 *)(local_50 + 8) = uStack_48;
  return uVar4;
}

