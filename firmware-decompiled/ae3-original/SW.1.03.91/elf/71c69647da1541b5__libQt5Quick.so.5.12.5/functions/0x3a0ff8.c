// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、qt_color_from_string 的调用。
// rea decompile_all
// name: FUN_003a0ff8
// address: 0x3a0ff8
// body: available
// range: 0x3a0ff8-0x3a1447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a0ff8(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  byte bVar1;
  Value *pVVar2;
  QString *pQVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  Object *pOVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  QBrush *this;
  long *local_50;
  Value *local_48;
  long *local_40;
  undefined8 local_38;
  QString *local_30;
  undefined8 uStack_28;
  undefined8 local_20 [2];
  undefined8 local_10 [2];
  
  FUN_003a2324(&local_30,param_1);
  plVar5 = (long *)FUN_003a2578(param_2);
  plVar9 = *(long **)(local_30 + 8);
  *(long **)(local_30 + 8) = plVar9 + 1;
  if (plVar5 == (long *)0x0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *plVar5;
  }
  *plVar9 = lVar10;
  local_50 = plVar9;
  lVar6 = FUN_003a25d4(&local_50);
  if (((lVar6 == 0) || (lVar10 = FUN_00394fec(*(undefined8 *)(lVar10 + 0x18)), lVar10 == 0)) ||
     (lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18)), *(long *)(lVar10 + 0x110) == 0)) {
    pQVar3 = local_30;
    FUN_00319fd8((QVariant *)local_10,"Not a Context2D object",0xffffffff);
    uVar7 = QV4::ExecutionEngine::throwError(pQVar3);
    FUN_0021a56c((QVariant *)local_10);
    goto LAB_003a1090;
  }
  if (param_4 == 0) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = *param_3;
  }
  FUN_003a2340(&local_48,&local_30,(QVariant *)local_10);
  pVVar2 = local_48;
  pOVar8 = QV4::Value::as<QV4::Object>(local_48);
  if (pOVar8 == (Object *)0x0) {
    cVar4 = FUN_0024cd28(pVVar2);
    if ((cVar4 != '\0') && (qt_color_from_string(pVVar2), (int)local_10[0] != 0)) {
      this = (QBrush *)local_20;
      lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
      QBrush::QBrush(this,(QVariant *)local_10,1);
      cVar4 = FUN_003a2058(lVar10 + 0x70,this);
      QBrush::~QBrush(this);
      if (cVar4 != '\0') {
        lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
        QBrush::QBrush(this,(QVariant *)local_10,1);
        uVar7 = *(undefined8 *)(lVar10 + 0x70);
        *(undefined8 *)(lVar10 + 0x70) = local_20[0];
        local_20[0] = uVar7;
LAB_003a129c:
        QBrush::~QBrush(this);
        lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
        uVar7 = *(undefined8 *)(lVar10 + 0x110);
        lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
        FUN_003a384c(uVar7,lVar10 + 0x70,0,0);
        goto LAB_003a11b0;
      }
    }
  }
  else {
    QV4::ExecutionEngine::toVariant((Value *)local_30,(int)pVVar2,true);
    FUN_0022b3ec(local_20,(QVariant *)local_10);
    QVariant::~QVariant((QVariant *)local_10);
    if ((int)local_20[0] == 0) {
      plVar5 = (long *)FUN_003a2778(local_48);
      plVar11 = *(long **)(local_30 + 8);
      *(long **)(local_30 + 8) = plVar11 + 1;
      if (plVar5 == (long *)0x0) {
        lVar10 = 0;
      }
      else {
        lVar10 = *plVar5;
      }
      *plVar11 = lVar10;
      local_40 = plVar11;
      lVar6 = FUN_003a2600(&local_40);
      if (lVar6 != 0) {
        uVar7 = *(undefined8 *)(lVar10 + 0x18);
        lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
        cVar4 = FUN_003a2058(uVar7,lVar10 + 0x70);
        if (cVar4 != '\0') {
          lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
          QBrush::operator=((QBrush *)(lVar10 + 0x70),*(QBrush **)(*plVar11 + 0x18));
          lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
          bVar1 = *(byte *)(*plVar11 + 0x20);
          FUN_003a384c(*(undefined8 *)(lVar10 + 0x110),*(undefined8 *)(*plVar11 + 0x18),bVar1 & 1,
                       bVar1 >> 1 & 1);
          lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
          QV4::PersistentValue::set((ExecutionEngine *)(lVar10 + 0x128),(Value *)local_30);
          lVar6 = *plVar11;
          lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
          *(byte *)(lVar10 + 0x80) =
               *(byte *)(lVar10 + 0x80) & 0xf8 |
               *(byte *)(lVar10 + 0x80) & 3 | (*(byte *)(lVar6 + 0x20) & 1) << 2;
          lVar6 = *plVar11;
          lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
          *(byte *)(lVar10 + 0x80) =
               *(byte *)(lVar10 + 0x80) & 0xf0 |
               *(byte *)(lVar10 + 0x80) & 7 | (*(byte *)(lVar6 + 0x20) >> 1 & 1) << 3;
          goto LAB_003a13a8;
        }
      }
      lVar10 = FUN_003a2600(&local_40);
      if (lVar10 == 0) {
        this = (QBrush *)&local_38;
        lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
        QColor::invalidate();
        QBrush::QBrush(this,(QVariant *)local_10,1);
        cVar4 = FUN_003a2058(lVar10 + 0x70,this);
        QBrush::~QBrush(this);
        if (cVar4 != '\0') {
          lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
          QColor::invalidate();
          QBrush::QBrush(this,(QVariant *)local_10,1);
          uVar7 = *(undefined8 *)(lVar10 + 0x70);
          *(undefined8 *)(lVar10 + 0x70) = local_38;
          local_38 = uVar7;
          goto LAB_003a129c;
        }
      }
    }
    else {
      lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
      QBrush::QBrush((QBrush *)local_10,local_20,1);
      uVar7 = *(undefined8 *)(lVar10 + 0x70);
      *(undefined8 *)(lVar10 + 0x70) = local_10[0];
      local_10[0] = uVar7;
      QBrush::~QBrush((QBrush *)local_10);
      lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
      uVar7 = *(undefined8 *)(lVar10 + 0x110);
      QBrush::QBrush((QBrush *)local_10,local_20,1);
      FUN_003a384c(uVar7,(QVariant *)local_10,0,0);
      QBrush::~QBrush((QBrush *)local_10);
LAB_003a11b0:
      lVar10 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
      QV4::PersistentValue::set((ExecutionEngine *)(lVar10 + 0x128),(Value *)local_30);
    }
  }
LAB_003a13a8:
  uVar7 = 0;
LAB_003a1090:
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return uVar7;
}

