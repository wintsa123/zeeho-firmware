// 功能：功能未能确认；可见对 QFont::QFont、QFontPrivate::engineForScript 的调用。
// rea decompile_all
// name: QTextEngine::fontEngine
// address: 0x2899e4
// body: available
// range: 0x2899e4-0x289e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::fontEngine(QScriptItem const&, QFixed*, QFixed*, QFixed*) const */

long * __thiscall
QTextEngine::fontEngine
          (QTextEngine *this,QScriptItem *param_1,QFixed *param_2,QFixed *param_3,QFixed *param_4)

{
  QScriptItem QVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  QFontEngine *pQVar5;
  QFontPrivate *pQVar6;
  QAbstractTextDocumentLayout *this_00;
  QPaintDevice *pQVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  code *pcVar12;
  double dVar13;
  QFontPrivate *local_30;
  undefined4 local_28;
  QTextFormat aQStack_20 [16];
  QFontPrivate *local_10;
  undefined4 local_8;
  
  QVar1 = param_1[4];
  QFont::QFont((QFont *)&local_30,(QFont *)(this + 0x30));
  uVar9 = (uint)(byte)QVar1;
  if (((byte)this[0x90] >> 6 & 1) == 0) {
LAB_00289a88:
    cVar2 = FUN_002906c8(this);
    plVar8 = *(long **)(this + 8);
    uVar10 = (uint)(byte)QVar1;
    if (cVar2 == '\0') {
      if (((plVar8 == (long *)0x0) || (*(uint *)(this + 0x18) != uVar9)) ||
         (*(int *)(this + 0x1c) != -1)) {
        plVar8 = (long *)QFontPrivate::engineForScript(local_30,uVar10);
        if (plVar8 != (long *)0x0) {
          FUN_00205278((long)plVar8 + 0xc);
        }
        if (*(long *)(this + 8) != 0) {
          FUN_00289634();
        }
        *(long **)(this + 8) = plVar8;
        *(undefined8 *)(this + 0x10) = 0;
        *(uint *)(this + 0x18) = uVar10;
        *(undefined8 *)(this + 0x1c) = 0xffffffffffffffff;
      }
      plVar11 = (long *)0x0;
    }
    else if ((((plVar8 == (long *)0x0) || (*(int *)(this + 0x1c) != *(int *)param_1)) ||
             (iVar3 = FUN_0028675c(*(undefined8 *)(this + 0x98),param_1),
             *(int *)(this + 0x20) != iVar3)) || (*(uint *)(this + 0x18) != uVar9)) {
      format((QScriptItem *)this);
      QTextCharFormat::font();
      uVar4 = local_28;
      pQVar6 = local_30;
      local_30 = local_10;
      local_10 = pQVar6;
      local_28 = local_8;
      local_8 = uVar4;
      QFont::~QFont((QFont *)&local_10);
      if ((*(long *)(this + 0x48) == 0) ||
         (this_00 = *(QAbstractTextDocumentLayout **)(*(long *)(this + 0x48) + 0xf0),
         this_00 == (QAbstractTextDocumentLayout *)0x0)) {
        QFont::resolve((QFont *)&local_30);
LAB_00289c74:
        uVar4 = local_28;
        pQVar6 = local_30;
        local_30 = local_10;
        local_10 = pQVar6;
        local_28 = local_8;
        local_8 = uVar4;
        QFont::~QFont((QFont *)&local_10);
      }
      else {
        pQVar7 = (QPaintDevice *)QAbstractTextDocumentLayout::paintDevice(this_00);
        if (pQVar7 != (QPaintDevice *)0x0) {
          QFont::QFont((QFont *)&local_10,(QFont *)&local_30,pQVar7);
          goto LAB_00289c74;
        }
      }
      plVar8 = (long *)QFontPrivate::engineForScript(local_30,uVar10);
      if (plVar8 != (long *)0x0) {
        FUN_00205278((long)plVar8 + 0xc);
      }
      iVar3 = QTextFormat::intProperty(aQStack_20,0x2021);
      if (iVar3 - 1U < 2) {
        iVar3 = QFont::pointSize((QFont *)&local_30);
        if (iVar3 == -1) {
          iVar3 = QFont::pixelSize((QFont *)&local_30);
          QFont::setPixelSize((QFont *)&local_30,(iVar3 << 1) / 3);
        }
        else {
          iVar3 = QFont::pointSize((QFont *)&local_30);
          QFont::setPointSize((QFont *)&local_30,(iVar3 << 1) / 3);
        }
        plVar11 = (long *)QFontPrivate::engineForScript(local_30,uVar10);
        if (plVar11 != (long *)0x0) {
          FUN_00205278((long)plVar11 + 0xc);
        }
      }
      else {
        plVar11 = (long *)0x0;
      }
      if (*(long *)(this + 8) != 0) {
        FUN_00289634();
      }
      *(long **)(this + 8) = plVar8;
      if (*(long *)(this + 0x10) != 0) {
        FUN_00289634();
      }
      uVar4 = *(undefined4 *)param_1;
      *(uint *)(this + 0x18) = uVar9;
      *(undefined4 *)(this + 0x1c) = uVar4;
      *(long **)(this + 0x10) = plVar11;
      uVar4 = FUN_0028675c(*(undefined8 *)(this + 0x98),param_1);
      *(undefined4 *)(this + 0x20) = uVar4;
      QTextFormat::~QTextFormat(aQStack_20);
    }
    else {
      plVar11 = *(long **)(this + 0x10);
    }
    if (((byte)param_1[5] & 0xf) == 3) {
      pQVar6 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate(local_30);
      plVar11 = (long *)QFontPrivate::engineForScript(pQVar6,uVar9);
    }
LAB_00289ba4:
    if (param_2 != (QFixed *)0x0) goto LAB_00289dd4;
  }
  else {
    cVar2 = QRawFont::isValid((QRawFont *)(this + 0x40));
    if (cVar2 == '\0') goto LAB_00289a88;
    plVar8 = *(long **)(this + 8);
    if (((plVar8 == (long *)0x0) || ((int)plVar8[1] != 1)) || (*(uint *)(this + 0x18) != uVar9)) {
      plVar8 = (long *)QFontEngineMulti::createMultiFontEngine
                                 ((QFontEngine *)**(undefined8 **)(this + 0x40),uVar9);
      *(uint *)(this + 0x18) = uVar9;
      *(long **)(this + 8) = plVar8;
      FUN_00205278((long)plVar8 + 0xc);
      if (*(long *)(this + 0x10) != 0) {
        FUN_00289634();
        *(undefined8 *)(this + 0x10) = 0;
      }
    }
    if (((byte)param_1[5] & 0xf) == 3) {
      plVar11 = *(long **)(this + 0x10);
      if (plVar11 != (long *)0x0) {
        if (param_2 == (QFixed *)0x0) goto LAB_00289bb0;
        goto LAB_00289dd4;
      }
      plVar11 = (long *)**(undefined8 **)(this + 0x40);
      pcVar12 = *(code **)(*plVar11 + 0x168);
      dVar13 = (double)QRawFont::pixelSize((QRawFont *)(this + 0x40));
      pQVar5 = (QFontEngine *)(*pcVar12)(dVar13 * 0.699999988079071,plVar11);
      FUN_00205278(pQVar5 + 0xc);
      plVar11 = (long *)QFontEngineMulti::createMultiFontEngine(pQVar5,uVar9);
      FUN_00205278((long)plVar11 + 0xc);
      *(long **)(this + 0x10) = plVar11;
      cVar2 = FUN_00205294(pQVar5 + 0xc);
      if ((cVar2 == '\0') && (pQVar5 != (QFontEngine *)0x0)) {
        (**(code **)(*(long *)pQVar5 + 8))(pQVar5);
      }
      goto LAB_00289ba4;
    }
    if (param_2 == (QFixed *)0x0) {
      plVar11 = plVar8;
      goto LAB_00289bb0;
    }
    plVar11 = (long *)0x0;
LAB_00289dd4:
    uVar4 = (**(code **)(*plVar8 + 0xe8))(plVar8);
    *(undefined4 *)param_2 = uVar4;
    uVar4 = (**(code **)(*plVar8 + 0xf8))(plVar8);
    *(undefined4 *)param_3 = uVar4;
    uVar4 = (**(code **)(*plVar8 + 0x100))(plVar8);
    *(undefined4 *)param_4 = uVar4;
  }
  if (plVar11 != (long *)0x0) {
    plVar8 = plVar11;
  }
  plVar11 = plVar8;
LAB_00289bb0:
  QFont::~QFont((QFont *)&local_30);
  return plVar11;
}

