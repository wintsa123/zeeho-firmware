// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0039c010
// address: 0x39c010
// body: available
// range: 0x39c010-0x39cadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039c010(undefined8 param_1,undefined8 *param_2,long param_3,int param_4)

{
  Value *this;
  QString *pQVar1;
  bool bVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  QObjectWrapper *pQVar7;
  QUrl *this_00;
  undefined *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  undefined *puVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  long *local_90;
  undefined *local_88;
  Value *local_80;
  long *local_78;
  long *local_70;
  undefined1 local_68 [8];
  undefined *local_60;
  undefined8 *local_58;
  QString *local_50;
  undefined8 uStack_48;
  undefined *local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  undefined *local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  FUN_003a2324(&local_50,param_1);
  plVar9 = *(long **)(local_50 + 8);
  *(long **)(local_50 + 8) = plVar9 + 1;
  local_90 = plVar9;
  plVar4 = (long *)FUN_003a2578(param_2);
  if (plVar4 == (long *)0x0) {
    lVar11 = 0;
  }
  else {
    lVar11 = *plVar4;
  }
  *plVar9 = lVar11;
  lVar5 = FUN_003a25d4(&local_90);
  if (((lVar5 == 0) || (lVar11 = FUN_00394fec(*(undefined8 *)(lVar11 + 0x18)), lVar11 == 0)) ||
     (lVar11 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18)), *(long *)(lVar11 + 0x110) == 0)) {
    pQVar1 = local_50;
    FUN_00319fd8(&local_20,"Not a Context2D object",0xffffffff);
    uVar6 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_20);
    goto LAB_0039c0c0;
  }
  if ((param_4 == 0) ||
     (lVar11 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18)),
     (*(byte *)(lVar11 + 0x80) >> 4 & 1) == 0)) {
    uVar6 = 0;
    goto LAB_0039c0c0;
  }
  local_88 = (undefined *)0x0;
  FUN_003a2340(&local_80,&local_50,param_3);
  this = local_80;
  cVar3 = FUN_0024cd28(local_80);
  if (cVar3 == '\0') {
    cVar3 = FUN_003a2138(this);
    if (cVar3 == '\0') {
      puVar8 = &DAT_00402650;
      local_20 = &DAT_00402600;
      uVar6 = QV4::ExecutionEngine::newString(local_50);
      FUN_003a2360(local_68,&local_50,uVar6);
      FUN_0021a56c(&local_20);
      uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_50);
      puVar10 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar10 + 1;
      *puVar10 = uVar6;
LAB_0039c594:
      local_60 = puVar8;
      uVar6 = QV4::ExecutionEngine::newIdentifier(local_50);
      local_58 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = local_58 + 1;
      *local_58 = uVar6;
      uVar6 = FUN_0024d788(&local_58);
      local_40 = (undefined *)0x3800000000011;
      FUN_003a2340(&local_20,&local_50);
      FUN_003a2390(puVar10,uVar6,local_20,0);
      FUN_0021a56c(&local_60);
    }
    else {
      puVar10 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar10 + 1;
      pQVar7 = QV4::Value::as<QV4::QObjectWrapper>(this);
      if (pQVar7 == (QObjectWrapper *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined8 *)pQVar7;
      }
      *puVar10 = uVar6;
      cVar3 = FUN_0024cc90(puVar10);
      if (cVar3 == '\0') {
        plVar12 = *(long **)(local_50 + 8);
        *(long **)(local_50 + 8) = plVar12 + 1;
        local_78 = plVar12;
        plVar4 = (long *)FUN_003a2e70(local_80);
        if (plVar4 == (long *)0x0) {
          lVar11 = 0;
        }
        else {
          lVar11 = *plVar4;
        }
        *plVar12 = lVar11;
        lVar5 = FUN_003a2658(&local_78);
        if (lVar5 == 0) {
          QV4::Value::toQStringNoThrow();
          QUrl::QUrl((QUrl *)&local_70,&local_20,0);
          FUN_0021a56c(&local_20);
          cVar3 = QUrl::isValid();
          if (cVar3 != '\0') goto LAB_0039c69c;
          local_20 = &DAT_00402588;
          puVar8 = &DAT_004025d8;
          uVar6 = QV4::ExecutionEngine::newString(local_50);
          FUN_003a2360(local_68,&local_50,uVar6);
          FUN_0021a56c(&local_20);
          uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_50);
          puVar10 = *(undefined8 **)(local_50 + 8);
          *(undefined8 **)(local_50 + 8) = puVar10 + 1;
          *puVar10 = uVar6;
          goto LAB_0039c204;
        }
        plVar4 = (long *)FUN_003a26e0(lVar11 + 0x18);
        plVar9 = *(long **)(local_50 + 8);
        *(long **)(local_50 + 8) = plVar9 + 1;
        if (plVar4 == (long *)0x0) {
          lVar11 = 0;
        }
        else {
          lVar11 = *plVar4;
        }
        *plVar9 = lVar11;
        local_70 = plVar9;
        lVar11 = FUN_003a262c((QUrl *)&local_70);
        if ((lVar11 != 0) && (cVar3 = QImage::isNull(), cVar3 == '\0')) {
          uVar6 = *(undefined8 *)(*plVar9 + 0x18);
          puVar8 = operator_new(0x38);
          FUN_0038f608(puVar8,uVar6);
          if (local_88 != (undefined *)0x0) {
            FUN_0037068c();
          }
          local_88 = puVar8;
          goto LAB_0039c364;
        }
        puVar8 = &DAT_00402560;
        local_20 = &DAT_00402510;
        uVar6 = QV4::ExecutionEngine::newString(local_50);
        FUN_003a2360(local_68,&local_50,uVar6);
        FUN_0021a56c(&local_20);
        uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_50);
        puVar10 = *(undefined8 **)(local_50 + 8);
        *(undefined8 **)(local_50 + 8) = puVar10 + 1;
        *puVar10 = uVar6;
        goto LAB_0039c594;
      }
      FUN_003a2408(puVar10);
      lVar11 = QMetaObject::cast((QObject *)&QQuickImage::staticMetaObject);
      if (lVar11 != 0) {
        this_00 = (QUrl *)&local_58;
        uVar6 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
        QQuickImageBase::source();
        FUN_00394b68((QImage *)&local_40,uVar6,this_00);
        local_20 = local_88;
        local_88 = local_40;
        local_40 = (undefined *)0x0;
        FUN_00392420(&local_20);
        FUN_00392420((QImage *)&local_40);
        goto LAB_0039c360;
      }
      FUN_003a2408(puVar10);
      lVar11 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_00440988);
      if (lVar11 != 0) {
        local_20 = (undefined *)0x0;
        dStack_18 = 0.0;
        local_10 = 0.0;
        dStack_8 = 0.0;
        FUN_0038ff94((QImage *)&local_40,lVar11,&local_20);
        cVar3 = QImage::isNull();
        if (cVar3 == '\0') {
          puVar8 = operator_new(0x38);
          FUN_0038f608(puVar8,(QImage *)&local_40);
          if (local_88 != (undefined *)0x0) {
            FUN_0037068c();
          }
          local_88 = puVar8;
        }
        QImage::~QImage((QImage *)&local_40);
        goto LAB_0039c364;
      }
      local_20 = &DAT_00402498;
      uVar6 = QV4::ExecutionEngine::newString(local_50);
      FUN_003a2360(local_68,&local_50,uVar6);
      FUN_0021a56c(&local_20);
      uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_50);
      puVar10 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar10 + 1;
      *puVar10 = uVar6;
      local_60 = &DAT_004024e8;
      uVar6 = QV4::ExecutionEngine::newIdentifier(local_50);
      local_58 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = local_58 + 1;
      *local_58 = uVar6;
      uVar6 = FUN_0024d788(&local_58);
      local_40 = (undefined *)0x3800000000011;
      FUN_003a2340(&local_20,&local_50,(QImage *)&local_40);
      FUN_003a2390(puVar10,uVar6,local_20,0);
      FUN_0021a56c(&local_60);
    }
LAB_0039c4bc:
    uVar6 = QV4::ExecutionEngine::throwError((Value *)local_50);
  }
  else {
    QV4::Value::toQString();
    QUrl::QUrl((QUrl *)&local_70,&local_20,0);
    FUN_0021a56c(&local_20);
    cVar3 = QUrl::isValid();
    if (cVar3 == '\0') {
      local_20 = &DAT_00402420;
      puVar8 = &DAT_00402470;
      uVar6 = QV4::ExecutionEngine::newString(local_50);
      FUN_003a2360(local_68,&local_50,uVar6);
      FUN_0021a56c(&local_20);
      uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_50);
      puVar10 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar10 + 1;
      *puVar10 = uVar6;
LAB_0039c204:
      local_60 = puVar8;
      uVar6 = QV4::ExecutionEngine::newIdentifier(local_50);
      local_58 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = local_58 + 1;
      *local_58 = uVar6;
      uVar6 = FUN_0024d788(&local_58);
      local_40 = (undefined *)0x3800000000011;
      FUN_003a2340(&local_20,&local_50,&local_40);
      FUN_003a2390(puVar10,uVar6,local_20,0);
      FUN_0021a56c(&local_60);
      uVar6 = QV4::ExecutionEngine::throwError((Value *)local_50);
      QUrl::~QUrl((QUrl *)&local_70);
    }
    else {
LAB_0039c69c:
      this_00 = (QUrl *)&local_70;
      uVar6 = FUN_00394fec(*(undefined8 *)(*plVar9 + 0x18));
      FUN_00394b68(&local_40,uVar6,this_00);
      local_20 = local_88;
      local_88 = local_40;
      local_40 = (undefined *)0x0;
      FUN_00392420(&local_20);
      FUN_00392420(&local_40);
LAB_0039c360:
      QUrl::~QUrl(this_00);
LAB_0039c364:
      if ((local_88 != (undefined *)0x0) && (cVar3 = FUN_0038f6a8(), cVar3 != '\0')) {
        if (param_4 < 9) {
          if (param_4 < 5) {
            if (param_4 < 3) goto LAB_0039c36c;
            puVar8 = (undefined *)FUN_0030b800(param_3 + 8);
            dVar17 = (double)FUN_0030b800(param_3 + 0x10);
            dVar15 = (double)FUN_0038f648(local_88);
            dVar16 = (double)FUN_0038f678(local_88);
            dVar19 = dVar16;
            dVar18 = dVar15;
          }
          else {
            dVar15 = (double)FUN_0038f648(local_88);
            dVar16 = (double)FUN_0038f678(local_88);
            puVar8 = (undefined *)FUN_0030b800(param_3 + 8);
            dVar17 = (double)FUN_0030b800(param_3 + 0x10);
            dVar18 = (double)FUN_0030b800(param_3 + 0x18);
            dVar19 = (double)FUN_0030b800(param_3 + 0x20);
          }
          dVar14 = 0.0;
          puVar13 = (undefined *)0x0;
        }
        else {
          puVar13 = (undefined *)FUN_0030b800(param_3 + 8);
          dVar14 = (double)FUN_0030b800(param_3 + 0x10);
          dVar15 = (double)FUN_0030b800(param_3 + 0x18);
          dVar16 = (double)FUN_0030b800(param_3 + 0x20);
          puVar8 = (undefined *)FUN_0030b800(param_3 + 0x28);
          dVar17 = (double)FUN_0030b800(param_3 + 0x30);
          dVar18 = (double)FUN_0030b800(param_3 + 0x38);
          dVar19 = (double)FUN_0030b800(param_3 + 0x40);
        }
        if ((((ABS((double)puVar13) <= 1.79769313486232e+308) &&
             (ABS(dVar14) <= 1.79769313486232e+308)) && (ABS(dVar15) <= 1.79769313486232e+308)) &&
           (((ABS(dVar16) <= 1.79769313486232e+308 && (ABS((double)puVar8) <= 1.79769313486232e+308)
             ) && ((ABS(dVar17) <= 1.79769313486232e+308 &&
                   ((ABS(dVar18) <= 1.79769313486232e+308 && (ABS(dVar19) <= 1.79769313486232e+308))
                   )))))) {
          if ((0.0 <= (double)puVar13) && (0.0 <= dVar14)) {
            bVar2 = true;
            if ((dVar15 != 0.0) && (bVar2 = false, !NAN(dVar16))) {
              bVar2 = dVar16 == 0.0;
            }
            if (!bVar2) {
              dVar20 = (double)FUN_0038f648(local_88);
              if ((double)puVar13 + dVar15 <= dVar20) {
                dVar20 = (double)FUN_0038f678(local_88);
                if (((dVar14 + dVar16 <= dVar20) && (0.0 <= (double)puVar13 + dVar15)) &&
                   (0.0 <= dVar14 + dVar16)) {
                  lVar11 = FUN_00394fec(*(undefined8 *)(*local_90 + 0x18));
                  lVar11 = *(long *)(lVar11 + 0x110);
                  FUN_003a24fc(&local_58,&local_88);
                  local_60 = (undefined *)CONCAT44(local_60._4_4_,0x1d);
                  local_40 = puVar13;
                  dStack_38 = dVar14;
                  local_30 = dVar15;
                  dStack_28 = dVar16;
                  local_20 = puVar8;
                  dStack_18 = dVar17;
                  local_10 = dVar18;
                  dStack_8 = dVar19;
                  FUN_003a3024(lVar11 + 0x30,&local_60);
                  FUN_003a40e4(lVar11 + 0x80,&local_58);
                  FUN_003a3df8(lVar11 + 0x50,&local_40);
                  FUN_003a3df8(lVar11 + 0x50,&local_20);
                  FUN_00392420(&local_58);
                  uVar6 = *param_2;
                  goto LAB_0039c290;
                }
              }
            }
          }
          local_20 = &DAT_00402678;
          uVar6 = QV4::ExecutionEngine::newString(local_50);
          FUN_003a2360(local_68,&local_50,uVar6);
          FUN_0021a56c(&local_20);
          uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_50);
          puVar10 = *(undefined8 **)(local_50 + 8);
          *(undefined8 **)(local_50 + 8) = puVar10 + 1;
          *puVar10 = uVar6;
          local_60 = &DAT_004026d0;
          uVar6 = QV4::ExecutionEngine::newIdentifier(local_50);
          local_58 = *(undefined8 **)(local_50 + 8);
          *(undefined8 **)(local_50 + 8) = local_58 + 1;
          *local_58 = uVar6;
          uVar6 = FUN_0024d788(&local_58);
          local_40 = (undefined *)0x3800000000001;
          FUN_003a2340(&local_20,&local_50,&local_40);
          FUN_003a2390(puVar10,uVar6,local_20,0);
          FUN_0021a56c(&local_60);
          goto LAB_0039c4bc;
        }
      }
LAB_0039c36c:
      uVar6 = 0;
    }
  }
LAB_0039c290:
  FUN_00392420(&local_88);
LAB_0039c0c0:
  *(undefined8 *)(local_50 + 8) = uStack_48;
  return uVar6;
}

