// 功能：功能未能确认；可见对 QVariant、QVariant::QVariant 的调用。
// rea decompile_all
// name: QCss::Declaration::colorValues
// address: 0x2ddea4
// body: available
// range: 0x2ddea4-0x2de17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Declaration::colorValues(QColor*, QPalette const&) const */

void __thiscall QCss::Declaration::colorValues(Declaration *this,QColor *param_1,QPalette *param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool *pbVar3;
  QColor *pQVar4;
  QList *pQVar5;
  QColor *pQVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  undefined4 local_3c;
  undefined8 *local_38;
  QList aQStack_30 [16];
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined8 local_14;
  undefined2 local_c;
  
  if ((*(uint *)(*(long *)this + 0x28) & 0x3fffffff) == 0) {
    pQVar5 = (QList *)&local_38;
    uVar10 = 0;
    local_38 = &QListData::shared_null;
    while( true ) {
      lVar8 = *(long *)this;
      iVar9 = (int)uVar10;
      iVar1 = *(int *)(*(long *)(lVar8 + 0x18) + 4);
      if (3 < iVar1) {
        iVar1 = 4;
      }
      if (iVar1 <= iVar9) break;
      uVar7 = FUN_002e0978(lVar8 + 0x18,uVar10 & 0xffffffff);
      FUN_002e04a0((QVariant *)&local_18,uVar7);
      lVar8 = uVar10 * 0x10;
      FUN_002dd858(aQStack_30,(QVariant *)&local_18);
      ::QVariant::~QVariant((QVariant *)((long)&local_14 + 4));
      if (local_1c == 2) {
        local_3c = local_20;
        FUN_002e1260((QVariant *)&local_18,&local_3c);
        FUN_0029d13c(pQVar5,(QVariant *)&local_18);
        ::QVariant::~QVariant((QVariant *)&local_18);
        pQVar6 = (QColor *)FUN_002e019c(param_2,local_20);
      }
      else {
        ::QVariant::QVariant((QVariant *)&local_18,0x43,aQStack_30,0);
        FUN_0029d13c(pQVar5,(QVariant *)&local_18);
        ::QVariant::~QVariant((QVariant *)&local_18);
        pQVar6 = (QColor *)aQStack_30;
      }
      uVar10 = uVar10 + 1;
      QColor::operator=(param_1 + lVar8,pQVar6);
    }
    ::QVariant::QVariant((QVariant *)&local_18,pQVar5);
    std::swap<QVariant::Private>((Private *)(lVar8 + 0x20),(Private *)&local_18);
    ::QVariant::~QVariant((QVariant *)&local_18);
  }
  else {
    iVar9 = 0;
    pQVar5 = aQStack_30;
    ::QVariant::toList();
    pQVar6 = param_1;
    while( true ) {
      iVar1 = *(int *)(*(long *)(*(long *)this + 0x18) + 4);
      if (3 < iVar1) {
        iVar1 = 4;
      }
      if (iVar1 <= iVar9) break;
      FUN_002e0990(pQVar5,iVar9);
      iVar1 = ::QVariant::type();
      if (iVar1 == 0x43) {
        FUN_002e0990(pQVar5,iVar9);
        FUN_0029d990(&local_18);
        *(undefined4 *)pQVar6 = local_18;
        *(undefined8 *)(pQVar6 + 4) = local_14;
        *(undefined2 *)(pQVar6 + 0xc) = local_c;
      }
      else {
        pbVar3 = (bool *)FUN_002e0990(pQVar5,iVar9);
        uVar2 = ::QVariant::toInt(pbVar3);
        pQVar4 = (QColor *)FUN_002e019c(param_2,uVar2);
        QColor::operator=(pQVar6,pQVar4);
      }
      iVar9 = iVar9 + 1;
      pQVar6 = pQVar6 + 0x10;
    }
  }
  FUN_0029cac0(pQVar5);
  if (iVar9 == 0) {
    QColor::invalidate((QColor *)&local_18);
    *(undefined4 *)(param_1 + 0x30) = local_18;
    *(undefined8 *)(param_1 + 0x34) = local_14;
    *(undefined2 *)(param_1 + 0x3c) = local_c;
    pQVar6 = (QColor *)QColor::operator=(param_1 + 0x20,param_1 + 0x30);
    pQVar6 = (QColor *)QColor::operator=(param_1 + 0x10,pQVar6);
  }
  else {
    if (iVar9 == 1) {
      pQVar6 = (QColor *)QColor::operator=(param_1 + 0x10,param_1);
      pQVar6 = (QColor *)QColor::operator=(param_1 + 0x20,pQVar6);
    }
    else {
      if (iVar9 == 2) {
        QColor::operator=(param_1 + 0x20,param_1);
      }
      else if (iVar9 != 3) {
        return;
      }
      pQVar6 = param_1 + 0x10;
    }
    param_1 = param_1 + 0x30;
  }
  QColor::operator=(param_1,pQVar6);
  return;
}

