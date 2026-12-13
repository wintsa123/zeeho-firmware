// 功能：功能未能确认；可见对 lengthValue、QVariant 的调用。
// rea decompile_all
// name: QCss::ValueExtractor::sizeValue
// address: 0x2db7c8
// body: available
// range: 0x2db7c8-0x2db997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::ValueExtractor::sizeValue(QCss::Declaration const&) */

ulong __thiscall QCss::ValueExtractor::sizeValue(ValueExtractor *this,Declaration *param_1)

{
  ValueExtractor *pVVar1;
  ulong uVar2;
  long lVar3;
  QVariant *pQVar4;
  undefined1 auVar5 [16];
  undefined8 *local_48;
  QVariant aQStack_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  pVVar1 = this + 8;
  if ((*(uint *)(*(long *)param_1 + 0x28) & 0x3fffffff) == 0) {
    local_20._0_8_ = 0;
    local_10._0_8_ = 0;
    local_20._8_8_ = local_20._8_8_ & 0xffffffff00000000;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = local_20._8_8_;
    auVar5 = auVar5 << 0x40;
    local_10._8_8_ = local_10._8_8_ & 0xffffffff00000000;
    if (0 < *(int *)(*(long *)(*(long *)param_1 + 0x18) + 4)) {
      auVar5 = lengthValue((Value *)this);
    }
    if (*(int *)(*(long *)(*(long *)param_1 + 0x18) + 4) < 2) {
      local_10 = auVar5;
    }
    else {
      local_20 = auVar5;
      local_10 = lengthValue((Value *)this);
      auVar5 = local_20;
    }
    pQVar4 = (QVariant *)&local_48;
    local_48 = &QListData::shared_null;
    local_20 = auVar5;
    FUN_002e0d84(aQStack_40,local_20);
    FUN_0029d13c(pQVar4,aQStack_40);
    FUN_002e0d84((QVariant *)local_30,local_10);
    FUN_0029d13c(pQVar4,(QVariant *)local_30);
    ::QVariant::~QVariant((QVariant *)local_30);
    ::QVariant::~QVariant(aQStack_40);
    lVar3 = *(long *)param_1;
    ::QVariant::QVariant((QVariant *)local_30,(QList *)pQVar4);
    std::swap<QVariant::Private>((Private *)(lVar3 + 0x20),(Private *)local_30);
    ::QVariant::~QVariant((QVariant *)local_30);
    uVar2 = FUN_002d5b1c(local_20,pVVar1);
    lVar3 = FUN_002d5b1c(local_10,pVVar1);
    uVar2 = uVar2 & 0xffffffff | lVar3 << 0x20;
  }
  else {
    ::QVariant::toList();
    FUN_002e0990(aQStack_40,0);
    local_30 = FUN_002e08fc();
    uVar2 = FUN_002d5b1c((QVariant *)local_30,pVVar1);
    FUN_002e0990(aQStack_40,1);
    local_20 = FUN_002e08fc();
    lVar3 = FUN_002d5b1c(local_20,pVVar1);
    uVar2 = uVar2 & 0xffffffff | lVar3 << 0x20;
    pQVar4 = aQStack_40;
  }
  FUN_0029cac0(pQVar4);
  return uVar2;
}

