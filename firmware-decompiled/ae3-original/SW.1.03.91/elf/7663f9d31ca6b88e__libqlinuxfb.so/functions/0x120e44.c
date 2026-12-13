// 功能：功能未能确认；可见对 QImage::width、QImage::height 的调用。
// rea decompile_all
// name: FUN_00120e44
// address: 0x120e44
// body: available
// range: 0x120e44-0x120fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPixmap * FUN_00120e44(QPixmap *param_1,long param_2,long param_3,int param_4,int param_5,
                      int param_6,int param_7)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [2] [16];
  
  if (param_3 == 0) {
    if (param_6 < 0) {
      param_6 = QImage::width();
      param_6 = param_6 - param_4;
    }
    if (param_7 < 0) {
      param_7 = QImage::height();
      param_7 = param_7 - param_5;
    }
    QPixmap::fromImage((QRect *)local_20,param_2 + 0xa8,0);
    local_30._4_4_ = param_5;
    local_30._0_4_ = param_4;
    local_30._12_4_ = param_7 + param_5 + -1;
    local_30._8_4_ = param_6 + param_4 + -1;
    QPixmap::copy((QRect *)local_20);
  }
  else {
    plVar1 = (long *)FUN_0018eb68();
    if (plVar1 == (long *)0x0) {
      QPixmap::QPixmap(param_1);
      return param_1;
    }
    auVar2 = (**(code **)(*plVar1 + 0x30))();
    if (param_6 < 0) {
      param_6 = ((auVar2._8_4_ - auVar2._0_4_) + 1) - param_4;
    }
    if (param_7 < 0) {
      param_7 = ((auVar2._12_4_ - auVar2._4_4_) + 1) - param_5;
    }
    local_30._0_4_ = param_4 + auVar2._0_4_;
    local_30._4_4_ = param_5 + auVar2._4_4_;
    local_30._12_4_ = param_7 + local_30._4_4_ + -1;
    local_30._8_4_ = param_6 + local_30._0_4_ + -1;
    local_20[0] = (**(code **)(*plVar1 + 0x30))(plVar1);
    local_30 = QRect::operator&((QRect *)local_30,(QRect *)local_20);
    QPixmap::fromImage((QRect *)local_20,param_2 + 0xa8,0);
    QPixmap::copy((QRect *)local_20);
  }
  QPixmap::~QPixmap((QPixmap *)local_20);
  return param_1;
}

