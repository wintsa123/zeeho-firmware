// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// rea decompile_all
// name: QCss::ValueExtractor::borderValue
// address: 0x2dec70
// body: available
// range: 0x2dec70-0x2defe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::ValueExtractor::borderValue(QCss::Declaration const&, int*, QCss::BorderStyle*, QBrush*) */

void __thiscall
QCss::ValueExtractor::borderValue
          (ValueExtractor *this,Declaration *param_1,int *param_2,BorderStyle *param_3,
          QBrush *param_4)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  QBrush *this_00;
  Private *pPVar9;
  int *piVar10;
  long lVar11;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  int local_40;
  undefined8 local_38;
  undefined4 local_30;
  int local_2c;
  undefined1 local_28 [16];
  int local_18;
  undefined8 local_10;
  undefined4 local_8;
  int local_4;
  
  lVar11 = *(long *)param_1;
  if ((*(uint *)(lVar11 + 0x28) & 0x3fffffff) != 0) {
    uVar4 = FUN_002e03b8();
    uVar5 = ::QVariant::userType();
    if (uVar4 == uVar5) {
      puVar7 = (undefined8 *)::QVariant::constData();
      local_50 = *puVar7;
      local_48 = puVar7[1];
      local_40 = *(int *)(puVar7 + 2);
      QBrush::QBrush((QBrush *)&local_38,(QBrush *)(puVar7 + 3));
      local_30 = *(undefined4 *)(puVar7 + 4);
      local_2c = *(int *)((long)puVar7 + 0x24);
    }
    else {
      FUN_002e01fc(&local_10);
      cVar3 = ::QVariant::convert((int)lVar11 + 0x20,(void *)(ulong)uVar4);
      if (cVar3 == '\0') {
        local_50 = 0;
        local_48 = (ulong)local_48._4_4_ << 0x20;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        local_2c = 0;
        FUN_002e01fc(&local_38);
      }
      else {
        local_50 = local_28._0_8_;
        local_48 = local_28._8_8_;
        local_40 = local_18;
        FUN_002e04ac(&local_38,&local_10);
      }
      QBrush::~QBrush((QBrush *)&local_10);
    }
    iVar6 = FUN_002d5b1c((QBrush *)&local_50,this + 8);
    *param_2 = iVar6;
    *(int *)param_3 = local_40;
    if (local_2c == 0) {
      QColor::invalidate((QColor *)local_28);
      QBrush::QBrush((QBrush *)&local_58,(QColor *)local_28,1);
    }
    else {
      FUN_002d5e08((QBrush *)&local_58,&local_38,this + 0x20);
    }
    uVar8 = *(undefined8 *)param_4;
    *(undefined8 *)param_4 = local_58;
    local_58 = uVar8;
    QBrush::~QBrush((QBrush *)&local_58);
    this_00 = (QBrush *)&local_38;
    goto LAB_002ded54;
  }
  *param_2 = 0;
  *(undefined4 *)param_3 = 1;
  QColor::invalidate((QColor *)local_28);
  QBrush::QBrush((QBrush *)&local_50,(QColor *)local_28,1);
  uVar8 = *(undefined8 *)param_4;
  *(undefined8 *)param_4 = local_50;
  local_50 = uVar8;
  QBrush::~QBrush((QBrush *)&local_50);
  if (*(int *)(*(long *)(*(long *)param_1 + 0x18) + 4) == 0) {
    return;
  }
  FUN_002e01fc(&local_10);
  uVar2 = local_28._12_4_;
  local_28._0_8_ = 0;
  local_18 = 1;
  local_28._8_8_ = (ulong)(uint)local_28._12_4_ << 0x20;
  auVar1 = ZEXT416((uint)uVar2) << 0x60;
  if ((*(uint *)(*(long *)(*(long *)param_1 + 0x18) +
                *(long *)(*(long *)(*(long *)param_1 + 0x18) + 0x10)) & 0xfffffffd) == 1) {
    local_28 = lengthValue((Value *)this);
    iVar6 = FUN_002d5b1c((QColor *)local_28,this + 8);
    *param_2 = iVar6;
    lVar11 = *(long *)param_1;
    iVar6 = 1;
    auVar1 = local_28;
    if (1 < *(int *)(*(long *)(lVar11 + 0x18) + 4)) goto LAB_002deee8;
    FUN_002e1224((QBrush *)&local_50,(QColor *)local_28);
    pPVar9 = (Private *)(lVar11 + 0x20);
LAB_002deed0:
    std::swap<QVariant::Private>(pPVar9,(Private *)&local_50);
    ::QVariant::~QVariant((QVariant *)&local_50);
  }
  else {
    iVar6 = 0;
LAB_002deee8:
    local_28 = auVar1;
    piVar10 = (int *)FUN_002e0978(*(long *)param_1 + 0x18,iVar6);
    if (*piVar10 == 6) {
      local_18 = FUN_002d57c0();
      if (local_18 == 0) goto LAB_002def44;
      *(int *)param_3 = local_18;
      iVar6 = iVar6 + 1;
      lVar11 = *(long *)param_1;
      if (*(int *)(*(long *)(lVar11 + 0x18) + 4) <= iVar6) {
        FUN_002e1224((QBrush *)&local_50,(QColor *)local_28);
        pPVar9 = (Private *)(lVar11 + 0x20);
        goto LAB_002deed0;
      }
    }
    else {
LAB_002def44:
      local_18 = 1;
    }
    uVar8 = FUN_002e0978(*(long *)param_1 + 0x18,iVar6);
    FUN_002de180((QBrush *)&local_50,uVar8,this + 0x20);
    uVar8 = local_50;
    local_50 = local_10;
    local_8 = (undefined4)local_48;
    local_10 = uVar8;
    local_4 = local_48._4_4_;
    QBrush::~QBrush((QBrush *)&local_50);
    FUN_002d5e08((QBrush *)&local_50,&local_10,this + 0x20);
    uVar8 = *(undefined8 *)param_4;
    *(undefined8 *)param_4 = local_50;
    local_50 = uVar8;
    QBrush::~QBrush((QBrush *)&local_50);
    if (local_4 != 3) {
      lVar11 = *(long *)param_1;
      FUN_002e1224((QBrush *)&local_50,(QColor *)local_28);
      pPVar9 = (Private *)(lVar11 + 0x20);
      goto LAB_002deed0;
    }
  }
  this_00 = (QBrush *)&local_10;
LAB_002ded54:
  QBrush::~QBrush(this_00);
  return;
}

