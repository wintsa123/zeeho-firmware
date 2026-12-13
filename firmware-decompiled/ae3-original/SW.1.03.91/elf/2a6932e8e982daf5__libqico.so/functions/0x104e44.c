// 功能：功能未能确认；可见对 QImageIOPlugin::QImageIOPlugin、QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// rea decompile_all
// name: qt_plugin_instance
// address: 0x104e44
// body: available
// range: 0x104e44-0x104f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcc085b8fd096dbbcabd7f9b4e66b4e1837e29475d14e58283afa8798f30654f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void qt_plugin_instance(void)

{
  int iVar1;
  long lVar2;
  QImageIOPlugin *this;
  undefined8 uVar3;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  QImageIOPlugin *pQStack_8;
  
  if (((DAT_00116298 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00116298), iVar1 != 0)) {
    DAT_001162a0 = 0;
    DAT_001162a8 = (QImageIOPlugin *)0x0;
    __cxa_guard_release(&DAT_00116298);
    __cxa_atexit(&LAB_00104fd4,&DAT_001162a0,&PTR_LOOP_00116288);
  }
  lVar2 = FUN_00104fd8(&DAT_001162a0);
  if (lVar2 == 0) {
    this = operator_new(0x10);
    QImageIOPlugin::QImageIOPlugin(this,(QObject *)0x0);
    *(undefined ***)this = &PTR_LAB_00115cb0;
    uVar3 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this);
    local_20 = 0;
    uStack_18 = 0;
    local_10 = DAT_001162a0;
    pQStack_8 = DAT_001162a8;
    DAT_001162a0 = uVar3;
    DAT_001162a8 = this;
    FUN_00104fa8(&local_10);
    FUN_00104fa8(&local_20);
  }
  FUN_00104fd8(&DAT_001162a0);
  return;
}

