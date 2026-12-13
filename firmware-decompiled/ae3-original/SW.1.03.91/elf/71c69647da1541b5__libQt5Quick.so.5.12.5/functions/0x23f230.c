// 功能：构造 QQuickPixmap 对象。
// rea decompile_all
// name: QQuickPixmap::QQuickPixmap
// address: 0x23f230
// body: available
// range: 0x23f230-0x23f2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPixmap::QQuickPixmap(QUrl const&, QImage const&) */

void __thiscall QQuickPixmap::QQuickPixmap(QQuickPixmap *this,QUrl *param_1,QImage *param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 local_18;
  undefined8 uStack_10;
  QQuickImageProviderOptions aQStack_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  pvVar1 = operator_new(0x38);
  FUN_0023f178(pvVar1,param_2);
  local_18 = QImage::size();
  uStack_10 = 0xffffffffffffffff;
  QQuickImageProviderOptions::QQuickImageProviderOptions(aQStack_8);
  pvVar2 = operator_new(0x70);
  FUN_00241854(pvVar2,this,param_1,pvVar1,&local_18,&uStack_10,aQStack_8,0xffffffff);
  *(void **)this = pvVar2;
  QQuickImageProviderOptions::~QQuickImageProviderOptions(aQStack_8);
  FUN_0023ebcc(*(undefined8 *)this);
  return;
}

