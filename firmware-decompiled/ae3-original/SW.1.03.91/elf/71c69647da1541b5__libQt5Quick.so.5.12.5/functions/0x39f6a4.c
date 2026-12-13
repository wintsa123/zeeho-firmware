// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::Value::toQStringNoThrow 的调用。
// rea decompile_all
// name: FUN_0039f6a4
// address: 0x39f6a4
// body: available
// range: 0x39f6a4-0x39fb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039f6a4(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  QString *pQVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  long *local_60;
  undefined8 local_58;
  long *local_50;
  undefined *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  QString *local_30;
  undefined8 uStack_28;
  undefined *local_20 [4];
  
  FUN_003a2324(&local_30,param_1);
  plVar4 = (long *)FUN_003a2578(param_2);
  plVar9 = *(long **)(local_30 + 8);
  *(long **)(local_30 + 8) = plVar9 + 1;
  if (plVar4 == (long *)0x0) {
    lVar11 = 0;
  }
  else {
    lVar11 = *plVar4;
  }
  *plVar9 = lVar11;
  local_60 = plVar9;
  lVar5 = FUN_003a25d4(&local_60);
  if (((lVar5 == 0) || (lVar11 = FUN_00394fec(*(undefined8 *)(lVar11 + 0x18)), lVar11 == 0)) ||
     (lVar11 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18)), *(long *)(lVar11 + 0x110) == 0)) {
    pQVar8 = local_30;
    FUN_00319fd8(local_20,"Not a Context2D object",0xffffffff);
    uVar6 = QV4::ExecutionEngine::throwError(pQVar8);
    FUN_0021a56c(local_20);
    goto LAB_0039f740;
  }
  if (param_4 == 1) {
    FUN_003a2340(&local_58,&local_30,param_3);
    plVar10 = *(long **)(local_30 + 8);
    *(long **)(local_30 + 8) = plVar10 + 1;
    local_50 = plVar10;
    plVar4 = (long *)FUN_003a2e70(local_58);
    if (plVar4 == (long *)0x0) {
      lVar11 = 0;
    }
    else {
      lVar11 = *plVar4;
    }
    *plVar10 = lVar11;
    lVar5 = FUN_003a2658(&local_50);
    if (lVar5 == 0) {
      cVar1 = FUN_0024cd28(local_58);
      if (cVar1 != '\0') {
        uVar6 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
        QV4::Value::toQStringNoThrow();
        QUrl::QUrl((QUrl *)&local_40,&local_48,0);
        FUN_00394b68(&local_38,uVar6,(QUrl *)&local_40);
        FUN_0038f6d8(local_20,local_38);
        FUN_00392420(&local_38);
        QUrl::~QUrl((QUrl *)&local_40);
        FUN_0021a56c(&local_48);
        iVar2 = QImage::width();
        iVar3 = QImage::height();
        pQVar8 = local_30;
        goto LAB_0039f844;
      }
    }
    else {
      puVar7 = (undefined8 *)FUN_003a26e0(lVar11 + 0x18);
      local_38 = *(undefined8 **)(local_30 + 8);
      *(undefined8 **)(local_30 + 8) = local_38 + 1;
      if (puVar7 == (undefined8 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *puVar7;
      }
      *local_38 = uVar6;
      lVar11 = FUN_003a262c(&local_38);
      if (lVar11 != 0) {
        iVar2 = QImage::width();
        iVar3 = QImage::height();
        pQVar8 = local_30;
        QImage::QImage((QImage *)local_20);
LAB_0039f844:
        dVar13 = (double)iVar3;
        dVar12 = (double)iVar2;
LAB_0039f848:
        uVar6 = FUN_0039f4d4(dVar12,dVar13,pQVar8,(QImage *)local_20);
        QImage::~QImage((QImage *)local_20);
        goto LAB_0039f740;
      }
    }
LAB_0039fb08:
    uVar6 = 0;
  }
  else {
    if (param_4 != 2) goto LAB_0039fb08;
    dVar12 = (double)FUN_0030b800(param_3);
    dVar13 = (double)FUN_0030b800(param_3 + 8);
    pQVar8 = local_30;
    if ((1.79769313486232e+308 < ABS(dVar12)) || (1.79769313486232e+308 < ABS(dVar13))) {
      local_20[0] = &DAT_00402dc0;
      uVar6 = QV4::ExecutionEngine::newString(local_30);
      FUN_003a2360(&local_50,&local_30,uVar6);
      FUN_0021a56c((QImage *)local_20);
      uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_30);
      puVar7 = *(undefined8 **)(local_30 + 8);
      *(undefined8 **)(local_30 + 8) = puVar7 + 1;
      *puVar7 = uVar6;
      local_48 = &DAT_00402e28;
      uVar6 = QV4::ExecutionEngine::newIdentifier(local_30);
      local_40 = *(undefined8 **)(local_30 + 8);
      *(undefined8 **)(local_30 + 8) = local_40 + 1;
      *local_40 = uVar6;
      uVar6 = FUN_0024d788(&local_40);
      local_38 = (undefined8 *)0x3800000000009;
    }
    else {
      if ((0.0 < dVar12) && (0.0 < dVar13)) {
        QImage::QImage((QImage *)local_20);
        goto LAB_0039f848;
      }
      local_20[0] = &DAT_00402e50;
      uVar6 = QV4::ExecutionEngine::newString(local_30);
      FUN_003a2360(&local_50,&local_30,uVar6);
      FUN_0021a56c((QImage *)local_20);
      uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_30);
      puVar7 = *(undefined8 **)(local_30 + 8);
      *(undefined8 **)(local_30 + 8) = puVar7 + 1;
      *puVar7 = uVar6;
      local_48 = &DAT_00402eb8;
      uVar6 = QV4::ExecutionEngine::newIdentifier(local_30);
      local_40 = *(undefined8 **)(local_30 + 8);
      *(undefined8 **)(local_30 + 8) = local_40 + 1;
      *local_40 = uVar6;
      uVar6 = FUN_0024d788(&local_40);
      local_38 = (undefined8 *)0x3800000000001;
    }
    FUN_003a2340((QImage *)local_20,&local_30);
    FUN_003a2390(puVar7,uVar6,local_20[0],0);
    FUN_0021a56c(&local_48);
    uVar6 = QV4::ExecutionEngine::throwError((Value *)local_30);
  }
LAB_0039f740:
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return uVar6;
}

