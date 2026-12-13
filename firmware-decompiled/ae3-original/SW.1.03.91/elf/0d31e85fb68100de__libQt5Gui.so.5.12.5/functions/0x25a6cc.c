// 功能：功能未能确认；可见对 QPixmap::QPixmap、QPixmap::size 的调用。
// rea decompile_all
// name: QIcon::pixmap
// address: 0x25a6cc
// body: available
// range: 0x25a6cc-0x25a803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIcon::pixmap(QWindow*, QSize const&, QIcon::Mode, QIcon::State) const */

QPixmap * QIcon::pixmap(QPixmap *param_1_00,long *param_1,undefined8 param_2,undefined8 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  QPixmap *this;
  long lVar1;
  double dVar2;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  double local_28;
  QPixmap aQStack_20 [32];
  
  if (*param_1 == 0) {
    QPixmap::QPixmap(param_1_00);
  }
  else {
    dVar2 = (double)FUN_00257c1c(param_2);
    if (1.0 < dVar2) {
      local_38 = FUN_001fa260(param_4);
      this = aQStack_20;
      local_30 = param_5;
      uStack_2c = param_6;
      local_28 = dVar2;
      QPixmap::QPixmap(this);
      (**(code **)(**(long **)*param_1 + 0x68))(*(long **)*param_1,4,(QPixmap *)&local_38);
      lVar1 = *param_1;
      QPixmap::size(this);
      dVar2 = (double)FUN_00257e0c(dVar2,lVar1,param_4);
      QPixmap::setDevicePixelRatio(this,dVar2);
      QPixmap::QPixmap(param_1_00,this);
    }
    else {
      (**(code **)(**(long **)*param_1 + 0x20))
                ((QPixmap *)&local_38,*(long **)*param_1,param_4,param_5,param_6);
      QPixmap::setDevicePixelRatio((QPixmap *)&local_38,1.0);
      QPixmap::QPixmap(param_1_00,(QPixmap *)&local_38);
      this = (QPixmap *)&local_38;
    }
    QPixmap::~QPixmap(this);
  }
  return param_1_00;
}

