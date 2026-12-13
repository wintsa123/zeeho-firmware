// 功能：功能未能确认；可见对 QVariant::toList、QVariant::type 的调用。
// rea decompile_all
// name: QCss::Declaration::brushValues
// address: 0x2df93c
// body: available
// range: 0x2df93c-0x2dfc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Declaration::brushValues(QBrush*, QPalette const&) const */

void __thiscall QCss::Declaration::brushValues(Declaration *this,QBrush *param_1,QPalette *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  bool *pbVar5;
  QBrush *pQVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  undefined4 local_2c;
  undefined8 *local_28;
  QBrush aQStack_20 [8];
  undefined4 local_18;
  int local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  if ((*(uint *)(*(long *)this + 0x28) & 0x3fffffff) == 0) {
    uVar9 = 0x1f;
  }
  else {
    uVar8 = 0;
    uVar9 = 0;
    ::QVariant::toList();
    while( true ) {
      iVar2 = FUN_001fa21c(aQStack_20);
      uVar1 = (uint)uVar8;
      if (3 < iVar2) {
        iVar2 = 4;
      }
      if (iVar2 <= (int)uVar1) break;
      FUN_002e0990(aQStack_20,uVar8 & 0xffffffff);
      iVar2 = ::QVariant::type();
      if (iVar2 == 0x42) {
        FUN_002e0990(aQStack_20,uVar8 & 0xffffffff);
        FUN_0029d868((QBrush *)&local_10);
LAB_002df9e0:
        uVar4 = *(undefined8 *)(param_1 + uVar8 * 8);
        *(undefined8 *)(param_1 + uVar8 * 8) = local_10;
        local_10 = uVar4;
        QBrush::~QBrush((QBrush *)&local_10);
      }
      else {
        FUN_002e0990(aQStack_20,uVar8 & 0xffffffff);
        iVar2 = ::QVariant::type();
        if (iVar2 == 2) {
          pbVar5 = (bool *)FUN_002e0990(aQStack_20,uVar8 & 0xffffffff);
          uVar3 = ::QVariant::toInt(pbVar5);
          uVar4 = FUN_002e019c(param_2,uVar3);
          QBrush::QBrush((QBrush *)&local_10,uVar4,1);
          goto LAB_002df9e0;
        }
        uVar9 = uVar9 | 1 << (ulong)(uVar1 & 0x1f);
      }
      uVar8 = uVar8 + 1;
    }
    FUN_0029cac0(aQStack_20);
    if (uVar9 == 0) goto LAB_002dfbd0;
  }
  uVar8 = 0;
  local_28 = &QListData::shared_null;
  while( true ) {
    lVar7 = *(long *)this;
    uVar1 = (uint)uVar8;
    iVar2 = *(int *)(*(long *)(lVar7 + 0x18) + 4);
    if (3 < iVar2) {
      iVar2 = 4;
    }
    if (iVar2 <= (int)uVar1) break;
    if (((int)uVar9 >> (uVar1 & 0x1f) & 1U) != 0) {
      uVar4 = FUN_002e0978(lVar7 + 0x18,uVar8 & 0xffffffff);
      FUN_002de180(aQStack_20,uVar4,param_2);
      if (local_14 == 2) {
        local_2c = local_18;
        FUN_002e1260((QVariant *)&local_10,&local_2c);
        FUN_0029d13c(&local_28,(QVariant *)&local_10);
        ::QVariant::~QVariant((QVariant *)&local_10);
        uVar4 = FUN_002e019c(param_2,local_18);
        QBrush::QBrush((QBrush *)&local_10,uVar4,1);
        uVar4 = *(undefined8 *)(param_1 + uVar8 * 8);
        *(undefined8 *)(param_1 + uVar8 * 8) = local_10;
        local_10 = uVar4;
        QBrush::~QBrush((QBrush *)&local_10);
      }
      else {
        if (local_14 == 3) {
          local_10 = 0;
          local_8 = 0x80000000;
        }
        else {
          ::QVariant::QVariant((QVariant *)&local_10,0x42,aQStack_20,0);
        }
        FUN_0029d13c(&local_28,(QVariant *)&local_10);
        ::QVariant::~QVariant((QVariant *)&local_10);
        QBrush::operator=(param_1 + uVar8 * 8,aQStack_20);
      }
      QBrush::~QBrush(aQStack_20);
    }
    uVar8 = uVar8 + 1;
  }
  if ((uVar9 >> 4 & 1) != 0) {
    ::QVariant::QVariant((QVariant *)&local_10,(QList *)&local_28);
    std::swap<QVariant::Private>((Private *)(lVar7 + 0x20),(Private *)&local_10);
    ::QVariant::~QVariant((QVariant *)&local_10);
  }
  FUN_0029cac0((QList *)&local_28);
LAB_002dfbd0:
  if (uVar1 == 0) {
    QBrush::QBrush((QBrush *)&local_10);
    uVar4 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = local_10;
    local_10 = uVar4;
    pQVar6 = (QBrush *)QBrush::operator=(param_1 + 0x10,param_1 + 0x18);
    pQVar6 = (QBrush *)QBrush::operator=(param_1 + 8,pQVar6);
    QBrush::operator=(param_1,pQVar6);
    QBrush::~QBrush((QBrush *)&local_10);
  }
  else {
    if (uVar1 == 1) {
      pQVar6 = (QBrush *)QBrush::operator=(param_1 + 8,param_1);
      pQVar6 = (QBrush *)QBrush::operator=(param_1 + 0x10,pQVar6);
    }
    else {
      if (uVar1 == 2) {
        QBrush::operator=(param_1 + 0x10,param_1);
      }
      else if (uVar1 != 3) {
        return;
      }
      pQVar6 = param_1 + 8;
    }
    QBrush::operator=(param_1 + 0x18,pQVar6);
  }
  return;
}

