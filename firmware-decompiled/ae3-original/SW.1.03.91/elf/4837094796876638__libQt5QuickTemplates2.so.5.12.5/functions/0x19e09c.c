// 功能：QQuickControlPrivate：设置 HorizontalPadding。
// rea decompile_all
// name: QQuickControlPrivate::setHorizontalPadding
// address: 0x19e09c
// body: available
// range: 0x19e09c-0x19e17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickControlPrivate::setHorizontalPadding(double, bool) */

void QQuickControlPrivate::setHorizontalPadding(double param_1,bool param_2)

{
  char cVar1;
  ulong uVar2;
  byte in_w1;
  QQuickControl *this;
  undefined8 in_d2;
  undefined8 local_40 [2];
  undefined8 local_30;
  undefined8 local_20;
  double dStack_18;
  undefined8 local_10;
  
  uVar2 = (ulong)param_2;
  this = *(QQuickControl **)(uVar2 + 8);
  local_40[0] = FUN_001a17e8();
  local_30 = in_d2;
  FUN_001a173c(uVar2);
  *(byte *)(uVar2 + 0x158) = in_w1 ^ 1;
  *(double *)(uVar2 + 0x170) = param_1;
  if (in_w1 != 0) {
    param_1 = *(double *)(uVar2 + 0x168);
  }
  cVar1 = FUN_0019db94();
  if (cVar1 == '\0') {
    local_20 = FUN_001a17e8(uVar2);
    dStack_18 = param_1;
    local_10 = in_d2;
    cVar1 = FUN_0019db94(local_20,local_40[0]);
    if (cVar1 == '\0') {
      QQuickControl::leftPaddingChanged(this);
    }
    cVar1 = FUN_0019db94(local_10,local_30);
    if (cVar1 == '\0') {
      QQuickControl::rightPaddingChanged(this);
    }
    QQuickControl::horizontalPaddingChanged(this);
    QQuickControl::availableWidthChanged(this);
    (**(code **)(*(long *)this + 0x198))(this,&local_20,local_40);
  }
  return;
}

