// 功能：调用 QQuickImageBase::sourceChanged 处理状态变化。
// rea decompile_all
// name: FUN_003482c8
// address: 0x3482c8
// body: available
// range: 0x3482c8-0x34839f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003482c8(QQuickImageBase *param_1,QUrl *param_2)

{
  QUrl *this;
  char cVar1;
  byte bVar2;
  QQuickImagePrivate *this_00;
  QImage aQStack_20 [32];
  
  this_00 = *(QQuickImagePrivate **)(param_1 + 8);
  this = (QUrl *)(this_00 + 0x160);
  cVar1 = QUrl::operator==(param_2,this);
  if (cVar1 == '\0') {
    QImage::QImage(aQStack_20);
    QQuickImagePrivate::setImage(this_00,aQStack_20);
    QImage::~QImage(aQStack_20);
    FUN_00348ce0(this_00 + 0x1e0);
    FUN_00348e0c(this_00 + 0x1e0);
    bVar2 = FUN_00347c94(param_1);
    this_00[0x1c0] =
         (QQuickImagePrivate)
         ((byte)this_00[0x1c0] & 0xf8 | (byte)this_00[0x1c0] & 3 | (bVar2 & 1) << 2);
    FUN_00347db8(this_00,0);
    QUrl::operator=(this,param_2);
    QQuickImageBase::sourceChanged(param_1,this);
    cVar1 = QQuickItem::isComponentComplete((QQuickItem *)param_1);
    if (cVar1 != '\0') {
      (**(code **)(*(long *)param_1 + 400))(param_1);
    }
  }
  return;
}

