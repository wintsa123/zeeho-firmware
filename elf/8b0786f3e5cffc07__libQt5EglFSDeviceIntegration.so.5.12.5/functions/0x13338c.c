// 功能：功能未能确认；可见对 QPalette::QPalette、QVariant::toString 的调用。
// rea decompile_all
// name: FUN_0013338c
// address: 0x13338c
// body: available
// range: 0x13338c-0x133ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013338c(long param_1)

{
  long lVar1;
  Node *pNVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  QPalette *this;
  QString *pQVar7;
  undefined8 uVar8;
  QDebug *pQVar9;
  long lVar10;
  QFont *pQVar11;
  QFont *this_00;
  Node *pNVar12;
  undefined *puVar13;
  Node *local_f0;
  undefined *local_e8;
  QPalette aQStack_e0 [16];
  QVariant aQStack_d0 [8];
  uint local_c8;
  QVariant aQStack_c0 [8];
  uint local_b8;
  QVariant aQStack_b0 [8];
  uint local_a8;
  QVariant aQStack_a0 [8];
  uint local_98;
  QVariant aQStack_90 [8];
  uint local_88;
  QVariant aQStack_80 [8];
  uint local_78;
  QVariant aQStack_70 [8];
  uint local_68;
  QVariant aQStack_60 [8];
  uint local_58;
  QVariant aQStack_50 [8];
  uint local_48;
  undefined *local_40;
  uint local_38;
  undefined8 *local_30;
  uint local_28;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_0013263c(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x198) = 2;
  local_20 = *(undefined **)(param_1 + 400);
  lVar10 = param_1 + 400;
  *(undefined8 **)(param_1 + 400) = &QListData::shared_null;
  local_30 = &QListData::shared_null;
  FUN_0012d744((QString *)&local_20);
  FUN_0012d744((QVariant *)&local_30);
  if (4 < *(int *)(param_1 + 0x18)) {
    local_20 = &DAT_001b4a28;
    FUN_0013583c(lVar10,(QString *)&local_20);
    FUN_0012c1dc((QString *)&local_20);
  }
  local_40 = &DAT_001b4a50;
  FUN_0013583c(lVar10,(QVariant *)&local_40);
  local_30 = (undefined8 *)&DAT_001b4a78;
  FUN_0013583c(lVar10,(QVariant *)&local_30);
  local_20 = &DAT_001b4aa0;
  FUN_0013583c(lVar10,(QString *)&local_20);
  FUN_0012c1dc((QString *)&local_20);
  FUN_0012c1dc((QVariant *)&local_30);
  FUN_0012c1dc((QVariant *)&local_40);
  local_20 = *(undefined **)(param_1 + 0x180);
  if (*(int *)(param_1 + 0x18) < 5) {
    puVar13 = &DAT_001b4af0;
  }
  else {
    puVar13 = &DAT_001b4ac8;
  }
  *(undefined **)(param_1 + 0x180) = puVar13;
  QString::operator=((QString *)(param_1 + 0x188),(QString *)(param_1 + 0x180));
  lVar1 = param_1 + 0x10;
  FUN_0012c1dc((QString *)&local_20);
  local_f0 = (Node *)&QHashData::shared_null;
  QPalette::QPalette(aQStack_e0);
  FUN_00132d20(lVar1,*(undefined4 *)(param_1 + 0x18),&local_f0,aQStack_e0);
  this = operator_new(0x10);
  QPalette::QPalette(this,aQStack_e0);
  *(QPalette **)(param_1 + 0x20) = this;
  local_20 = &DAT_001b4b18;
  FUN_00132b3c(aQStack_d0,(QString *)&local_20,lVar1,*(undefined4 *)(param_1 + 0x18),&local_f0);
  FUN_0012c1dc((QString *)&local_20);
  if ((local_c8 & 0x3fffffff) != 0) {
    QVariant::toString();
    pQVar7 = (QString *)FUN_001358b0(lVar10);
    cVar3 = operator==((QString *)&local_20,pQVar7);
    if (cVar3 == '\0') {
      FUN_0012c3c4(lVar10,(QString *)&local_20);
    }
    FUN_0012c1dc((QString *)&local_20);
  }
  local_20 = &DAT_001b4b48;
  FUN_00132b3c(aQStack_c0,(QString *)&local_20,lVar1,*(undefined4 *)(param_1 + 0x18),&local_f0);
  FUN_0012c1dc((QString *)&local_20);
  if ((local_b8 & 0x3fffffff) != 0) {
    uVar4 = QVariant::toBool();
    *(undefined1 *)(param_1 + 0x1a0) = uVar4;
  }
  local_20 = &DAT_001b4b80;
  FUN_00132b3c(aQStack_b0,(QString *)&local_20,lVar1,*(undefined4 *)(param_1 + 0x18),&local_f0);
  FUN_0012c1dc((QString *)&local_20);
  if ((local_a8 & 0x3fffffff) != 0) {
    uVar4 = QVariant::toBool();
    *(undefined1 *)(param_1 + 0x1a1) = uVar4;
  }
  local_20 = &DAT_001b4bd0;
  FUN_00132b3c(aQStack_a0,(QString *)&local_20,lVar1,*(undefined4 *)(param_1 + 0x18),&local_f0);
  FUN_0012c1dc((QString *)&local_20);
  if ((local_98 & 0x3fffffff) != 0) {
    QVariant::toString();
    uVar8 = *(undefined8 *)(param_1 + 0x180);
    *(undefined **)(param_1 + 0x180) = local_20;
    local_20 = (undefined *)uVar8;
    FUN_0012c1dc((QString *)&local_20);
  }
  local_20 = &DAT_001b4c00;
  FUN_00132b3c(aQStack_90,(QString *)&local_20,lVar1,*(undefined4 *)(param_1 + 0x18),&local_f0);
  FUN_0012c1dc((QString *)&local_20);
  if ((local_88 & 0x3fffffff) != 0) {
    uVar5 = QVariant::toInt((bool *)aQStack_90);
    *(undefined4 *)(param_1 + 0x19c) = uVar5;
  }
  local_20 = &DAT_001b4c40;
  FUN_00132b3c(aQStack_80,(QString *)&local_20,lVar1,*(undefined4 *)(param_1 + 0x18),&local_f0);
  FUN_0012c1dc((QString *)&local_20);
  if ((local_78 & 0x3fffffff) == 0) goto LAB_00133740;
  QVariant::toString();
  FUN_0013520c((QString *)&local_20,"TextBesideIcon");
  cVar3 = QString::operator==((QString *)&local_30,local_20,uStack_18);
  if (cVar3 == '\0') {
    FUN_0013520c((QString *)&local_20,"TextOnly");
    cVar3 = QString::operator==((QString *)&local_30,local_20,uStack_18);
    if (cVar3 != '\0') {
      uVar5 = 1;
      goto LAB_00133734;
    }
    FUN_0013520c((QString *)&local_20,"TextUnderIcon");
    cVar3 = QString::operator==((QString *)&local_30,local_20,uStack_18);
    if (cVar3 != '\0') {
      uVar5 = 3;
      goto LAB_00133734;
    }
  }
  else {
    uVar5 = 2;
LAB_00133734:
    *(undefined4 *)(param_1 + 0x198) = uVar5;
  }
  FUN_0012c1dc((QVariant *)&local_30);
LAB_00133740:
  local_20 = &DAT_001b4c98;
  FUN_00132b3c(aQStack_70,(QString *)&local_20,lVar1,*(undefined4 *)(param_1 + 0x18),&local_f0);
  FUN_0012c1dc((QString *)&local_20);
  if ((local_68 & 0x3fffffff) != 0) {
    uVar5 = QVariant::toInt((bool *)aQStack_70);
    *(undefined4 *)(param_1 + 0x1a4) = uVar5;
  }
  local_20 = &DAT_001b4ce0;
  FUN_00132b3c(aQStack_60,(QString *)&local_20,lVar1,*(undefined4 *)(param_1 + 0x18),&local_f0);
  FUN_0012c1dc((QString *)&local_20);
  if ((local_58 & 0x3fffffff) != 0) {
    uVar5 = QVariant::toInt((bool *)aQStack_60);
    *(undefined4 *)(param_1 + 0x1a8) = uVar5;
  }
  local_20 = &DAT_001b4d28;
  FUN_00132b3c(aQStack_50,(QString *)&local_20,lVar1,*(undefined4 *)(param_1 + 0x18),&local_f0);
  FUN_0012c1dc((QString *)&local_20);
  if ((local_48 & 0x3fffffff) != 0) {
    uVar5 = QVariant::toInt((bool *)aQStack_50);
    *(undefined4 *)(param_1 + 0x1ac) = uVar5;
  }
  local_20 = &DAT_001b4d68;
  FUN_00132b3c((QVariant *)&local_40,(QString *)&local_20,lVar1,*(undefined4 *)(param_1 + 0x18),
               &local_f0);
  FUN_0012c1dc((QString *)&local_20);
  if ((local_38 & 0x3fffffff) != 0) {
    uVar5 = QVariant::toInt((bool *)&local_40);
    *(undefined4 *)(param_1 + 0x1b0) = uVar5;
  }
  local_20 = &DAT_001b4da8;
  FUN_00132b3c((QVariant *)&local_30,(QString *)&local_20,lVar1,*(undefined4 *)(param_1 + 0x18),
               &local_f0);
  FUN_0012c1dc((QString *)&local_20);
  if ((local_28 & 0x3fffffff) != 0) {
    iVar6 = QVariant::toInt((bool *)&local_30);
    *(int *)(param_1 + 0x1b4) = iVar6;
    if (iVar6 < 1) {
      uVar5 = 0;
    }
    else {
      local_20 = (undefined *)CONCAT44(local_20._4_4_,2000);
      if (iVar6 < 0x7d1) {
        pQVar9 = (QDebug *)(param_1 + 0x1b4);
        if (iVar6 < 0xc9) {
          pQVar9 = (QDebug *)&local_e8;
        }
      }
      else {
        pQVar9 = (QDebug *)&local_20;
      }
      uVar5 = *(undefined4 *)pQVar9;
    }
    *(undefined4 *)(param_1 + 0x1b4) = uVar5;
  }
  local_e8 = &DAT_001b4de8;
  FUN_00132b3c((QString *)&local_20,(QDebug *)&local_e8,lVar1,*(undefined4 *)(param_1 + 0x18),
               &local_f0);
  lVar10 = FUN_0013291c((QString *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
  FUN_0012c1dc((QDebug *)&local_e8);
  if (lVar10 == 0) {
    FUN_0013520c((QString *)&local_20,"Sans Serif");
    FUN_00135284((QDebug *)&local_e8,local_20,uStack_18);
    pQVar11 = operator_new(0x10);
    QFont::QFont(pQVar11,(QString *)&local_e8,9,-1,false);
    *(QFont **)(param_1 + 0xa8) = pQVar11;
    FUN_0012c1dc((QDebug *)&local_e8);
  }
  else {
    *(long *)(param_1 + 0xa8) = lVar10;
  }
  local_e8 = &DAT_001b4e10;
  FUN_00132b3c((QString *)&local_20,(QDebug *)&local_e8,lVar1,*(undefined4 *)(param_1 + 0x18),
               &local_f0);
  lVar10 = FUN_0013291c((QString *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
  FUN_0012c1dc((QDebug *)&local_e8);
  if (lVar10 == 0) {
    FUN_0013520c((QString *)&local_20,"monospace");
    FUN_00135284((QDebug *)&local_e8,local_20,uStack_18);
    pQVar11 = operator_new(0x10);
    QFont::QFont(pQVar11,(QString *)&local_e8,9,-1,false);
    FUN_0012c1dc((QDebug *)&local_e8);
    QFont::setStyleHint(pQVar11,2,1);
    *(QFont **)(param_1 + 0x160) = pQVar11;
  }
  else {
    *(long *)(param_1 + 0x160) = lVar10;
  }
  local_e8 = &DAT_001b4e38;
  FUN_00132b3c((QString *)&local_20,(QDebug *)&local_e8,lVar1,*(undefined4 *)(param_1 + 0x18),
               &local_f0);
  pQVar11 = (QFont *)FUN_0013291c((QString *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
  FUN_0012c1dc((QDebug *)&local_e8);
  if (pQVar11 != (QFont *)0x0) {
    *(QFont **)(param_1 + 0xb0) = pQVar11;
    this_00 = operator_new(0x10);
    QFont::QFont(this_00,pQVar11);
    *(QFont **)(param_1 + 0xb8) = this_00;
  }
  local_e8 = &DAT_001b4e68;
  FUN_00132b3c((QString *)&local_20,(QDebug *)&local_e8,lVar1,*(undefined4 *)(param_1 + 0x18),
               &local_f0);
  lVar10 = FUN_0013291c((QString *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
  FUN_0012c1dc((QDebug *)&local_e8);
  if (lVar10 != 0) {
    *(long *)(param_1 + 0x118) = lVar10;
  }
  lVar10 = FUN_00132590();
  if (*(char *)(lVar10 + 0x10) != '\0') {
    lVar10 = FUN_00132590();
    uStack_8 = *(undefined8 *)(lVar10 + 8);
    local_20 = (undefined *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar8 = FUN_0012c268((QDebug *)&local_e8,"default fonts: system");
    uVar8 = FUN_001353d0(uVar8,*(undefined8 *)(param_1 + 0xa8));
    uVar8 = FUN_0012c268(uVar8,"fixed");
    FUN_001353d0(uVar8,*(undefined8 *)(param_1 + 0x160));
    QDebug::~QDebug((QDebug *)&local_e8);
  }
  pNVar2 = local_f0;
  lVar10 = *(long *)(local_f0 + 8) + 8;
  do {
    if (lVar10 == *(long *)(local_f0 + 8) + 8 + (ulong)*(uint *)(local_f0 + 0x20) * 8)
    goto LAB_00133b14;
    pNVar12 = *(Node **)(lVar10 + -8);
    lVar10 = lVar10 + 8;
  } while (local_f0 == pNVar12);
  do {
    if (*(long **)(pNVar12 + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(pNVar12 + 0x18) + 0x20))();
    }
    pNVar12 = (Node *)QHashData::nextNode(pNVar12);
  } while (pNVar2 != pNVar12);
LAB_00133b14:
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_40);
  QVariant::~QVariant(aQStack_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant(aQStack_70);
  QVariant::~QVariant(aQStack_80);
  QVariant::~QVariant(aQStack_90);
  QVariant::~QVariant(aQStack_a0);
  QVariant::~QVariant(aQStack_b0);
  QVariant::~QVariant(aQStack_c0);
  QVariant::~QVariant(aQStack_d0);
  QPalette::~QPalette(aQStack_e0);
  cVar3 = FUN_0012b104(local_f0 + 0x10);
  if (cVar3 == '\0') {
    QHashData::free_helper((_func_void_Node_ptr *)local_f0);
  }
  return;
}

