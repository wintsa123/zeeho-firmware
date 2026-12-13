// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: QQmlInstantiator::componentComplete
// address: 0x3396f8
// body: available
// range: 0x3396f8-0x3397e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlInstantiator::componentComplete() */

void __thiscall QQmlInstantiator::componentComplete(QQmlInstantiator *this)

{
  uint uVar1;
  QQmlInstantiatorPrivate QVar2;
  QQmlInstantiatorPrivate *this_00;
  QVariant aQStack_30 [16];
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  this_00 = *(QQmlInstantiatorPrivate **)(this + 8);
  QVar2 = this_00[0x70];
  this_00[0x70] = (QQmlInstantiatorPrivate)((byte)QVar2 | 1);
  if (((byte)QVar2 >> 4 & 1) == 0) {
    ::QVariant::QVariant(aQStack_30,(QVariant *)(this_00 + 0x78));
    ::QVariant::QVariant((QVariant *)&local_20,0);
    local_10 = *(undefined8 *)(this_00 + 0x78);
    uVar1 = *(uint *)(this_00 + 0x80);
    *(undefined8 *)(this_00 + 0x78) = local_20;
    *(undefined4 *)(this_00 + 0x80) = local_18;
    local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) | ((byte)this_00[0x83] >> 6 & 1) << 6 |
                       (byte)this_00[0x83] & 0x80,(int3)(uVar1 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    ::QVariant::~QVariant((QVariant *)&local_20);
    setModel(this,aQStack_30);
    ::QVariant::~QVariant(aQStack_30);
  }
  else {
    (**(code **)(**(long **)(this_00 + 0x88) + 0xb8))();
    QQmlInstantiatorPrivate::regenerate(this_00);
  }
  return;
}

