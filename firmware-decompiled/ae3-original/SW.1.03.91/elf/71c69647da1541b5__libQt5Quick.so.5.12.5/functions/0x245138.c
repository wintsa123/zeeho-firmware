// 功能：功能未能确认；可见对 QTextLayout::font、QFontMetricsF::QFontMetricsF 的调用。
// rea decompile_all
// name: FUN_00245138
// address: 0x245138
// body: available
// range: 0x245138-0x24563f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00245138(long param_1,undefined8 *param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  QUrl *this;
  long lVar7;
  undefined8 uVar8;
  QFont *pQVar9;
  QQmlEngine *pQVar10;
  QQuickPixmap *pQVar11;
  undefined8 *puVar12;
  double __y;
  double dVar13;
  double __x;
  QFontMetricsF aQStack_50 [8];
  QFont local_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  QString *local_20;
  QFont *pQStack_18;
  
  QTextLayout::font();
  QFontMetricsF::QFontMetricsF(aQStack_50,(QFont *)&local_20);
  QFont::~QFont((QFont *)&local_20);
  __y = (double)QFontMetricsF::width(aQStack_50,0xa0);
  uVar5 = QString::endsWith(param_4,0x20,1);
  uVar1 = uVar5 & 0xff ^ 1;
  if (*(char *)(param_1 + 0x40) == '\0') {
    this = operator_new(0x40);
    QUrl::QUrl(this);
    *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
    lVar7 = *param_4;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    iVar2 = *(int *)(lVar7 + 4);
    *(undefined4 *)(this + 0x30) = 0;
    *(uint *)(this + 0x20) = iVar2 + uVar1;
    *(undefined8 *)(this + 0x38) = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    do {
      FUN_0024492c((QFont *)&local_20,param_1,param_2,param_3);
      FUN_00246b20((QString *)&local_40,(QFont *)&local_20);
      FUN_0024686c((QFont *)&local_20,&DAT_003c4e4e);
      cVar4 = operator==(local_20,pQStack_18,(QString *)&local_40);
      if (cVar4 == '\0') {
        FUN_0024686c((QFont *)&local_20,"width");
        cVar4 = operator==(local_20,pQStack_18,(QString *)&local_40);
        if (cVar4 != '\0') {
          QStringRef::toString();
          uVar6 = QString::toInt((bool *)&local_20,0);
          *(undefined4 *)(this + 0x18) = uVar6;
LAB_00245384:
          pQVar9 = (QFont *)&local_20;
          goto LAB_002452a8;
        }
        FUN_0024686c((QFont *)&local_20,"height");
        cVar4 = operator==(local_20,pQStack_18,(QString *)&local_40);
        if (cVar4 != '\0') {
          QStringRef::toString();
          uVar6 = QString::toInt((bool *)&local_20,0);
          *(undefined4 *)(this + 0x1c) = uVar6;
          goto LAB_00245384;
        }
        FUN_0024686c((QFont *)&local_20,"align");
        cVar4 = operator==(local_20,pQStack_18,(QString *)&local_40);
        if (cVar4 != '\0') {
          QStringRef::toString();
          FUN_0024686c((QFont *)&local_20,"top");
          cVar4 = QString::operator==((QString *)local_48,local_20,pQStack_18);
          FUN_0021a56c((QString *)local_48);
          if (cVar4 == '\0') {
            QStringRef::toString();
            FUN_0024686c((QFont *)&local_20,"middle");
            cVar4 = QString::operator==((QString *)local_48,local_20,pQStack_18);
            FUN_0021a56c((QString *)local_48);
            if (cVar4 == '\0') goto LAB_002452ac;
            uVar6 = 1;
          }
          else {
            uVar6 = 2;
          }
          *(undefined4 *)(this + 0x30) = uVar6;
        }
      }
      else {
        QStringRef::toString();
        QUrl::QUrl((QUrl *)&local_20,local_48,0);
        uVar8 = *(undefined8 *)this;
        *(QString **)this = local_20;
        local_20 = (QString *)uVar8;
        QUrl::~QUrl((QUrl *)&local_20);
        pQVar9 = local_48;
LAB_002452a8:
        FUN_0021a56c(pQVar9);
      }
LAB_002452ac:
    } while ((*(short *)*param_2 != 0) && (uStack_38._4_4_ != 0));
    if ((*(char *)(param_1 + 0x44) != '\0') &&
       ((*(int *)(this + 0x18) < 0 || (*(int *)(this + 0x1c) < 0)))) {
      QUrl::resolved((QUrl *)(param_1 + 0x30));
      cVar4 = QUrl::isLocalFile();
      if (cVar4 != '\0') {
        pQVar10 = (QQmlEngine *)QQmlContext::engine();
        pQVar11 = operator_new(0x18);
        QQuickPixmap::QQuickPixmap(pQVar11,pQVar10,(QUrl *)&local_20,(QSize *)(this + 0x18));
        *(QQuickPixmap **)(this + 0x38) = pQVar11;
        cVar4 = QQuickPixmap::isReady(pQVar11);
        if (cVar4 == '\0') {
          pQVar11 = *(QQuickPixmap **)(this + 0x38);
          if (pQVar11 != (QQuickPixmap *)0x0) {
            QQuickPixmap::~QQuickPixmap(pQVar11);
            operator_delete(pQVar11);
          }
          *(undefined8 *)(this + 0x38) = 0;
        }
        else {
          puVar12 = (undefined8 *)QQuickPixmap::implicitSize(*(QQuickPixmap **)(this + 0x38));
          *(undefined8 *)(this + 0x18) = *puVar12;
        }
      }
      QUrl::~QUrl((QUrl *)&local_20);
    }
    __x = (double)*(int *)(this + 0x18);
    dVar13 = fmod(__x,__y);
    puVar12 = *(undefined8 **)(param_1 + 0x10);
    uVar8 = *puVar12;
    *(double *)(this + 0x28) = -(dVar13 * 0.5);
    cVar4 = FUN_00229bf8(uVar8);
    if (cVar4 == '\0') {
      puVar12 = (undefined8 *)QListData::append();
    }
    else {
      puVar12 = (undefined8 *)FUN_00247120(puVar12,0x7fffffff,1);
    }
    *puVar12 = this;
LAB_002454f8:
    QString::QString((QString *)&local_40,(int)(__x / __y),0xa0);
    if ((uVar5 & 0xff) == 0) {
      FUN_002468a8(param_4,0x20);
    }
    local_48[0] = (QFont)0x20;
    pQStack_18 = local_48;
    local_20 = (QString *)&local_40;
    FUN_00246b5c(param_4,(QFont *)&local_20);
    FUN_0021a56c((QString *)&local_40);
    QFontMetricsF::~QFontMetricsF(aQStack_50);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (-1 < iVar2) {
    lVar7 = **(long **)(param_1 + 0x10);
    if (iVar2 < *(int *)(lVar7 + 0xc) - *(int *)(lVar7 + 8)) {
      lVar7 = *(long *)(lVar7 + ((long)iVar2 + (long)*(int *)(lVar7 + 8)) * 8 + 0x10);
      *(uint *)(lVar7 + 0x20) = *(int *)(*param_4 + 4) + uVar1;
      __x = (double)*(int *)(lVar7 + 0x18);
      dVar13 = fmod(__x,__y);
      *(double *)(lVar7 + 0x28) = -(dVar13 * 0.5);
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      do {
        FUN_0024492c((QFont *)&local_20,param_1,param_2,param_3);
        FUN_00246b20((QString *)&local_40,(QFont *)&local_20);
        if (*(short *)*param_2 == 0) break;
      } while (uStack_38._4_4_ != 0);
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      goto LAB_002454f8;
    }
  }
  uRam0000000000000020 = 0;
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0x245640);
  (*pcVar3)();
}

