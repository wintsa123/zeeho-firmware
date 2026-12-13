// 功能：功能未能确认；可见对 QString::splitRef、QStringRef::trimmed 的调用。
// rea decompile_all
// name: QFontDatabase::load
// address: 0x28402c
// body: available
// range: 0x28402c-0x2845a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::load(QFontPrivate const*, int) */

void QFontDatabase::load(QFontPrivate *param_1,int param_2)

{
  int iVar1;
  QArrayData *pQVar2;
  double dVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  QFontDef *this;
  QFontEngineData *pQVar7;
  QGuiApplication *this_00;
  QString *pQVar8;
  QString *pQVar9;
  long *plVar10;
  long lVar11;
  undefined2 local_68 [4];
  QString *local_60;
  QArrayData *local_58;
  QArrayData *local_50;
  undefined4 local_48;
  undefined4 local_44;
  QArrayData *local_40;
  undefined4 local_38;
  undefined4 local_34;
  QArrayData *local_30 [2];
  QArrayData *local_20;
  double local_18;
  double local_10;
  
  FUN_0026f1f4((QFontDef *)local_30,param_1 + 8);
  dVar3 = local_18;
  if (local_10 == -1.0) {
    local_10 = (double)(long)((((double)*(int *)(param_1 + 0x40) * local_18) / 72.0) * 100.0 + 0.5)
               / 100.0;
    iVar6 = FUN_001fa1e0();
    local_10 = (double)iVar6;
  }
  if (dVar3 < 0.0) {
    local_18 = (local_10 * 72.0) / (double)*(int *)(param_1 + 0x40);
  }
  local_60 = (QString *)&QListData::shared_null;
  if (*(int *)(local_30[0] + 4) != 0) {
    QString::splitRef(&local_58,(QFontDef *)local_30,0x2c,0,1);
    iVar1 = *(int *)(local_58 + 4);
    FUN_00285190((QStringList *)&local_60,iVar1);
    for (iVar6 = 0; iVar6 < iVar1; iVar6 = iVar6 + 1) {
      QStringRef::trimmed();
      cVar5 = QStringRef::startsWith(&local_50,0x22,1);
      if (((cVar5 != '\0') && (cVar5 = QStringRef::endsWith(&local_50,0x22,1), cVar5 != '\0')) ||
         ((cVar5 = QStringRef::startsWith(&local_50,0x27,1), cVar5 != '\0' &&
          (cVar5 = QStringRef::endsWith(&local_50,0x27,1), cVar5 != '\0')))) {
        QStringRef::mid((int)&local_50,1);
        local_50 = local_40;
        local_48 = local_38;
        local_44 = local_34;
      }
      QStringRef::toString();
      FUN_001f39f0((QStringList *)&local_60,&local_40);
      FUN_001f37ac(&local_40);
    }
    iVar6 = *(int *)(local_60 + 0xc);
    iVar1 = *(int *)(local_60 + 8);
    for (lVar11 = 0; (int)lVar11 < iVar6 - iVar1; lVar11 = lVar11 + 1) {
      QFont::substitutes((QFont *)(local_60 + (*(int *)(local_60 + 8) + lVar11) * 8 + 0x10),local_60
                        );
      FUN_002005d0((QStringList *)&local_60,&local_40);
      FUN_001fdc70(&local_40);
    }
    cVar5 = FUN_001f3758(local_58);
    if (cVar5 == '\0') {
      QArrayData::deallocate(local_58,0x10,8);
    }
  }
  if (*(long *)(param_1 + 0x38) == 0) {
    this = (QFontDef *)QFontCache::instance();
    local_68[0] = 0x2c;
    QtPrivate::QStringList_join((QStringList *)&local_60,(QChar *)local_68,1);
    pQVar2 = local_40;
    local_40 = local_30[0];
    local_30[0] = pQVar2;
    FUN_001f37ac(&local_40);
    lVar11 = QFontCache::findEngineData(this);
    *(long *)(param_1 + 0x38) = lVar11;
    if (lVar11 == 0) {
      pQVar7 = operator_new(0x478);
      FUN_0026bc9c();
      *(QFontEngineData **)(param_1 + 0x38) = pQVar7;
      QFontCache::insertEngineData((QFontCache *)this,(QFontDef *)local_30,pQVar7);
    }
    FUN_00205278(*(undefined8 *)(param_1 + 0x38));
  }
  if (*(long *)(*(long *)(param_1 + 0x38) + (long)param_2 * 8 + 8) == 0) {
    FUN_0020deec(&local_20,(QStringList *)&local_60);
    if (*(int *)(local_20 + 0xc) != *(int *)(local_20 + 8)) {
      FUN_001fde1c((QFont *)&local_40,&local_20);
      local_58 = *(QArrayData **)local_40;
      *(undefined8 **)local_40 = &QArrayData::shared_null;
      FUN_001fde1c(&local_50,&local_20);
      FUN_002851ec((QFont *)&local_40,&local_20,&local_50);
      pQVar2 = local_58;
      local_58 = local_30[0];
      local_30[0] = pQVar2;
      FUN_001f37ac(&local_58);
    }
    local_58 = (QArrayData *)&QListData::shared_null;
    if (*(int *)(local_30[0] + 4) != 0) {
      this_00 = (QGuiApplication *)FUN_001f39f0(&local_58,(QFontDef *)local_30);
      QGuiApplication::font(this_00);
      QFont::family();
      QFont::~QFont((QFont *)&local_40);
      cVar5 = QtPrivate::QStringList_contains(&local_58,&local_50,1);
      if (cVar5 == '\0') {
        FUN_001f39f0(&local_58,&local_50);
      }
      FUN_001f37ac(&local_50);
    }
    local_40 = (QArrayData *)&QArrayData::shared_null;
    FUN_001f39f0(&local_58,(QFont *)&local_40);
    FUN_001f37ac((QFont *)&local_40);
    pQVar8 = (QString *)FUN_001f3330(&local_58);
    pQVar9 = (QString *)FUN_001f3344(&local_58);
    do {
      if (pQVar8 == pQVar9) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x2845a8);
        (*pcVar4)();
      }
      QString::operator=((QString *)local_30,pQVar8);
      plVar10 = (long *)findFont((QFontDef *)local_30,param_2);
      if (plVar10 == (long *)0x0) {
LAB_00284480:
        plVar10 = (long *)0x0;
      }
      else {
        if (((int)plVar10[1] == 0) && (*(int *)(local_30[0] + 4) != 0)) {
          iVar6 = FUN_001f36c0((long)plVar10 + 0xc);
          if (iVar6 == 0) {
            (**(code **)(*plVar10 + 8))(plVar10);
          }
          goto LAB_00284480;
        }
        if (0 < *(int *)(param_1 + 0x40)) {
          plVar10[5] = (long)(((double)plVar10[6] * 72.0) / (double)*(int *)(param_1 + 0x40));
        }
      }
      pQVar8 = pQVar8 + 8;
      local_50 = (QArrayData *)&QListData::shared_null;
      local_40 = local_20;
      local_20 = (QArrayData *)&QListData::shared_null;
      FUN_001fdc70((QFont *)&local_40);
      FUN_001fdc70(&local_50);
    } while (plVar10 == (long *)0x0);
    if ((*(char *)((long)plVar10 + 0x76) == '\0') && (-1 < *(short *)(param_1 + 0x30))) {
      *(long **)(*(long *)(param_1 + 0x38) + (long)param_2 * 8 + 8) = plVar10;
      FUN_00205278((long)plVar10 + 0xc);
    }
    else {
      iVar6 = 0;
      do {
        lVar11 = *(long *)(param_1 + 0x38) + (long)iVar6 * 8;
        if (*(long *)(lVar11 + 8) == 0) {
          *(long **)(lVar11 + 8) = plVar10;
          FUN_00205278((long)plVar10 + 0xc);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x8e);
    }
    FUN_001fdc70(&local_58);
  }
  FUN_001fdc70((QStringList *)&local_60);
  FUN_0026f374((QFontDef *)local_30);
  return;
}

