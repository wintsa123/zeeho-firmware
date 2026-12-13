// 功能：功能未能确认；可见对 QBrush::gradient、QColor::invalidate 的调用。
// rea decompile_all
// name: FUN_003a1448
// address: 0x3a1448
// body: available
// range: 0x3a1448-0x3a1843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a1448(undefined8 param_1,undefined8 *param_2,long param_3,int param_4)

{
  Value *pVVar1;
  QString *pQVar2;
  char cVar3;
  long *plVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  double dVar10;
  long *local_a0;
  undefined1 local_98 [8];
  undefined *local_90;
  undefined8 *local_88;
  QString *local_80;
  undefined8 uStack_78;
  int local_70;
  undefined2 local_64;
  undefined8 local_60 [2];
  int local_50;
  undefined4 uStack_4c;
  undefined2 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_003a2324(&local_80,param_1);
  plVar4 = (long *)FUN_003a271c(param_2);
  local_a0 = *(long **)(local_80 + 8);
  *(long **)(local_80 + 8) = local_a0 + 1;
  if (plVar4 == (long *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = *plVar4;
  }
  *local_a0 = lVar8;
  lVar8 = FUN_003a2600(&local_a0);
  if (lVar8 == 0) {
    pcVar5 = "Not a CanvasGradient object";
  }
  else {
    if (param_4 != 2) {
LAB_003a1798:
      uVar6 = *param_2;
      goto LAB_003a14e8;
    }
    lVar8 = QBrush::gradient();
    if (lVar8 != 0) {
      puVar7 = (undefined4 *)QBrush::gradient();
      local_40 = *puVar7;
      local_3c = puVar7[1];
      FUN_0027cf70(auStack_38,puVar7 + 2);
      local_30 = *(undefined8 *)(puVar7 + 4);
      uStack_28 = *(undefined8 *)(puVar7 + 6);
      local_20 = *(undefined8 *)(puVar7 + 8);
      uStack_18 = *(undefined8 *)(puVar7 + 10);
      local_10 = *(undefined8 *)(puVar7 + 0xc);
      local_8 = *(undefined8 *)(puVar7 + 0xe);
      dVar10 = (double)FUN_0030b800(param_3);
      pVVar1 = (Value *)(param_3 + 8);
      QColor::invalidate();
      cVar3 = FUN_003a2138(pVVar1);
      if ((cVar3 == '\0') || (pVVar1 == (Value *)0x0)) {
        qt_color_from_string(pVVar1);
        local_70 = local_50;
        local_64 = local_44;
      }
      else {
        QV4::ExecutionEngine::toVariant((Value *)local_80,(int)pVVar1,true);
        FUN_0022b3ec((QBrush *)&local_50,(QVariant *)local_60);
        local_70 = local_50;
        local_64 = local_44;
        QVariant::~QVariant((QVariant *)local_60);
      }
      if (((dVar10 < 0.0) || (1.0 < dVar10)) || (1.79769313486232e+308 < ABS(dVar10))) {
        local_50 = 0x402ff0;
        uStack_4c = 0;
        uVar6 = QV4::ExecutionEngine::newString(local_80);
        FUN_003a2360(local_98,&local_80,uVar6);
        FUN_0021a56c((QBrush *)&local_50);
        uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_80);
        puVar9 = *(undefined8 **)(local_80 + 8);
        *(undefined8 **)(local_80 + 8) = puVar9 + 1;
        *puVar9 = uVar6;
        local_90 = &DAT_00403068;
        uVar6 = QV4::ExecutionEngine::newIdentifier(local_80);
        local_88 = *(undefined8 **)(local_80 + 8);
        *(undefined8 **)(local_80 + 8) = local_88 + 1;
        *local_88 = uVar6;
        uVar6 = FUN_0024d788(&local_88);
        local_60[0] = 0x3800000000001;
      }
      else {
        if (local_70 != 0) {
          QGradient::setColorAt(dVar10,(QColor *)&local_40);
          puVar9 = *(undefined8 **)(*local_a0 + 0x18);
          QBrush::QBrush((QBrush *)&local_50,(QGradient *)&local_40);
          uVar6 = *puVar9;
          *puVar9 = CONCAT44(uStack_4c,local_50);
          local_50 = (int)uVar6;
          uStack_4c = (undefined4)((ulong)uVar6 >> 0x20);
          QBrush::~QBrush((QBrush *)&local_50);
          FUN_0029b79c(auStack_38);
          goto LAB_003a1798;
        }
        local_50 = 0x403090;
        uStack_4c = 0;
        uVar6 = QV4::ExecutionEngine::newString(local_80);
        FUN_003a2360(local_98,&local_80,uVar6);
        FUN_0021a56c((QBrush *)&local_50);
        uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_80);
        puVar9 = *(undefined8 **)(local_80 + 8);
        *(undefined8 **)(local_80 + 8) = puVar9 + 1;
        *puVar9 = uVar6;
        local_90 = &DAT_00403120;
        uVar6 = QV4::ExecutionEngine::newIdentifier(local_80);
        local_88 = *(undefined8 **)(local_80 + 8);
        *(undefined8 **)(local_80 + 8) = local_88 + 1;
        *local_88 = uVar6;
        uVar6 = FUN_0024d788(&local_88);
        local_60[0] = 0x380000000000c;
      }
      FUN_003a2340((QBrush *)&local_50,&local_80);
      FUN_003a2390(puVar9,uVar6,CONCAT44(uStack_4c,local_50),0);
      FUN_0021a56c(&local_90);
      uVar6 = QV4::ExecutionEngine::throwError((Value *)local_80);
      FUN_0029b79c(auStack_38);
      goto LAB_003a14e8;
    }
    pcVar5 = "Not a valid CanvasGradient object, can\'t get the gradient information";
  }
  pQVar2 = local_80;
  FUN_00319fd8(&local_40,pcVar5,0xffffffff);
  uVar6 = QV4::ExecutionEngine::throwError(pQVar2);
  FUN_0021a56c(&local_40);
LAB_003a14e8:
  *(undefined8 *)(local_80 + 8) = uStack_78;
  return uVar6;
}

