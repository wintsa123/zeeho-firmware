// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::toVariant 的调用。
// rea decompile_all
// name: FUN_003a1844
// address: 0x3a1844
// body: available
// range: 0x3a1844-0x3a1c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a1844(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  QString *pQVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  code *pcVar12;
  long *local_88;
  long *local_80;
  undefined1 auStack_78 [8];
  undefined8 *local_70;
  long *local_68;
  QString *local_60;
  undefined8 uStack_58;
  int local_50 [4];
  QImage aQStack_40 [24];
  undefined8 local_28;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_8;
  
  FUN_003a2324(&local_60,param_1);
  plVar11 = *(long **)(local_60 + 8);
  *(long **)(local_60 + 8) = plVar11 + 1;
  local_88 = plVar11;
  plVar5 = (long *)FUN_003a2578(param_2);
  if (plVar5 == (long *)0x0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *plVar5;
  }
  *plVar11 = lVar9;
  lVar6 = FUN_003a25d4(&local_88);
  if (((lVar6 == 0) || (lVar9 = FUN_00394fec(*(undefined8 *)(lVar9 + 0x18)), lVar9 == 0)) ||
     (lVar9 = FUN_00394fec(*(undefined8 *)(*plVar11 + 0x18)), *(long *)(lVar9 + 0x110) == 0)) {
    pQVar1 = local_60;
    FUN_00319fd8(&local_20,"Not a Context2D object",0xffffffff);
    uVar7 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_20);
    goto LAB_003a18dc;
  }
  if (param_4 < 2) {
    uVar7 = 0;
    goto LAB_003a18dc;
  }
  lVar9 = FUN_003a49e4(*(undefined8 *)(local_60 + 0x18));
  plVar5 = *(long **)(local_60 + 8);
  *(long **)(local_60 + 8) = plVar5 + 1;
  *plVar5 = lVar9;
  local_80 = plVar5;
  QV4::ExecutionEngine::toVariant((Value *)local_60,(int)param_3,true);
  FUN_0022b3ec(local_50,(QVariant *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
  if (local_50[0] == 0) {
    QImage::QImage(aQStack_40);
    cVar2 = FUN_003a2138(param_3);
    if ((cVar2 == '\0') || (param_3 == (undefined8 *)0x0)) {
      uVar7 = FUN_00394fec(*(undefined8 *)(*plVar11 + 0x18));
      QV4::Value::toQStringNoThrow();
      QUrl::QUrl((QUrl *)&local_70,auStack_78,0);
      FUN_00394b68((QString *)&local_68,uVar7,(QUrl *)&local_70);
      FUN_0038f6d8((QVariant *)&local_20,local_68);
      uVar7 = local_28;
      local_28 = local_8;
      local_8 = uVar7;
      QImage::~QImage((QImage *)&local_20);
      FUN_00392420((QString *)&local_68);
      QUrl::~QUrl((QUrl *)&local_70);
      FUN_0021a56c(auStack_78);
    }
    else {
      local_20 = &DAT_00403148;
      uVar7 = QV4::ExecutionEngine::newString(local_60);
      local_70 = *(undefined8 **)(local_60 + 8);
      *(undefined8 **)(local_60 + 8) = local_70 + 1;
      *local_70 = uVar7;
      FUN_0021a56c((QVariant *)&local_20);
      plVar5 = (long *)FUN_0024d788((QUrl *)&local_70);
      pcVar12 = *(code **)(*(long *)(*(long *)*param_3 + 0x10) + 0x38);
      if (*(long *)(*plVar5 + 0x10) == 0) {
        QV4::String::createPropertyKeyImpl();
      }
      local_20 = (undefined *)(*pcVar12)(param_3,*(undefined8 *)(*plVar5 + 0x10),param_3,0);
      plVar11 = *(long **)(local_60 + 8);
      *(long **)(local_60 + 8) = plVar11 + 1;
      local_68 = plVar11;
      plVar5 = (long *)FUN_003a26e0((QVariant *)&local_20);
      if (plVar5 == (long *)0x0) {
        lVar9 = 0;
      }
      else {
        lVar9 = *plVar5;
      }
      *plVar11 = lVar9;
      lVar6 = FUN_003a262c((QString *)&local_68);
      if (lVar6 != 0) {
        QImage::operator=(aQStack_40,*(QImage **)(lVar9 + 0x18));
      }
    }
    cVar2 = QImage::isNull();
    plVar5 = local_80;
    if (cVar2 == '\0') {
      QBrush::setTextureImage(*(QImage **)(*local_80 + 0x18));
      QV4::Value::toQStringNoThrow();
      FUN_0024686c((QVariant *)&local_20,"repeat");
      cVar2 = QString::operator==((QString *)&local_68,local_20,uStack_18);
      if ((cVar2 == '\0') && (*(int *)((long)local_68 + 4) != 0)) {
        FUN_0024686c((QVariant *)&local_20,"repeat-x");
        cVar2 = QString::operator==((QString *)&local_68,local_20,uStack_18);
        if (cVar2 != '\0') {
          lVar9 = *plVar5;
          bVar3 = *(byte *)(lVar9 + 0x20) | 1;
LAB_003a1c48:
          *(byte *)(lVar9 + 0x20) = bVar3;
          lVar9 = *plVar5;
          bVar3 = *(byte *)(lVar9 + 0x20) & 0xfd;
          goto LAB_003a1c24;
        }
        FUN_0024686c((QVariant *)&local_20,"repeat-y");
        cVar2 = QString::operator==((QString *)&local_68,local_20,uStack_18);
        if (cVar2 != '\0') {
          lVar9 = *plVar5;
          bVar3 = *(byte *)(lVar9 + 0x20) & 0xfe;
          goto LAB_003a1c14;
        }
        FUN_0024686c((QVariant *)&local_20,"no-repeat");
        cVar2 = QString::operator==((QString *)&local_68,local_20,uStack_18);
        if (cVar2 != '\0') {
          lVar9 = *plVar5;
          bVar3 = *(byte *)(lVar9 + 0x20) & 0xfe;
          goto LAB_003a1c48;
        }
      }
      else {
        lVar9 = *plVar5;
        bVar3 = *(byte *)(lVar9 + 0x20) | 1;
LAB_003a1c14:
        *(byte *)(lVar9 + 0x20) = bVar3;
        lVar9 = *plVar5;
        bVar3 = *(byte *)(lVar9 + 0x20) | 2;
LAB_003a1c24:
        *(byte *)(lVar9 + 0x20) = bVar3;
      }
      FUN_0021a56c((QString *)&local_68);
    }
    QImage::~QImage(aQStack_40);
  }
  else {
    uVar4 = FUN_003a2188(param_3 + 1);
    if (0xe < uVar4) {
      uVar4 = 1;
    }
    puVar10 = *(undefined8 **)(*plVar5 + 0x18);
    QBrush::QBrush((QBrush *)&local_20,local_50,uVar4);
    puVar8 = (undefined *)*puVar10;
    *puVar10 = local_20;
    local_20 = puVar8;
    QBrush::~QBrush((QBrush *)&local_20);
  }
  puVar10 = (undefined8 *)FUN_003a2600(&local_80);
  uVar7 = *puVar10;
LAB_003a18dc:
  *(undefined8 *)(local_60 + 8) = uStack_58;
  return uVar7;
}

