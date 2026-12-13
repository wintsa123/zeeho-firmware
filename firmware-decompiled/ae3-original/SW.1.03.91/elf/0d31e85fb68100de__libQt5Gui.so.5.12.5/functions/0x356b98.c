// 功能：功能未能确认；可见对 QFile::QFile、QFile::open 的调用。
// rea decompile_all
// name: QPdfEngine::begin
// address: 0x356b98
// body: available
// range: 0x356b98-0x356d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::begin(QPaintDevice*) */

undefined1 __thiscall QPdfEngine::begin(QPdfEngine *this,QPaintDevice *param_1)

{
  char cVar1;
  QFile *this_00;
  void *pvVar2;
  QPdfEnginePrivate *this_01;
  undefined8 *local_10;
  undefined8 local_8;
  
  this_01 = *(QPdfEnginePrivate **)(this + 0x18);
  *(QPaintDevice **)(this_01 + 0x2a0) = param_1;
  if (*(long *)(this_01 + 0x2a8) == 0) {
    if (*(int *)(*(long *)(this_01 + 0x2b8) + 4) == 0) {
      return 0;
    }
    this_00 = operator_new(0x10);
    QFile::QFile(this_00,(QString *)(this_01 + 0x2b8));
    cVar1 = QFile::open(this_00,10);
    if (cVar1 == '\0') {
      (**(code **)(*(long *)this_00 + 0x20))(this_00);
      return 0;
    }
    *(QFile **)(this_01 + 0x2a8) = this_00;
    this_01[0x2b0] = (QPdfEnginePrivate)0x1;
  }
  *(undefined4 *)(this_01 + 0xa4) = 1;
  pvVar2 = operator_new(0x48);
  FUN_003569ac();
  *(void **)(this_01 + 0xa8) = pvVar2;
  *(void **)(this_01 + 0xb0) = pvVar2;
  *(undefined8 *)(this_01 + 0x288) = 0x3ff0000000000000;
  QDataStream::setDevice(*(QIODevice **)(this_01 + 0x2f0));
  this_01[0x280] = (QPdfEnginePrivate)0x0;
  this_01[0x281] = (QPdfEnginePrivate)0x0;
  this_01[0x282] = (QPdfEnginePrivate)0x1;
  this_01[0x283] = (QPdfEnginePrivate)0x0;
  *(undefined4 *)(this_01 + 0x2f8) = 0;
  FUN_003572a0(this_01 + 0x2e8,0);
  *(undefined8 *)(this_01 + 0x2fc) = 0;
  *(undefined8 *)(this_01 + 0x304) = 0;
  *(undefined4 *)(this_01 + 0x30c) = 0;
  this_01[0x284] = (QPdfEnginePrivate)0x0;
  FUN_0023f430(this_01 + 0x310,0,*(uint *)(*(long *)(this_01 + 0x310) + 8) & 0x7fffffff,0);
  local_10 = &QHashData::shared_null;
  local_8 = *(undefined8 *)(this_01 + 0x318);
  *(undefined8 **)(this_01 + 0x318) = &QHashData::shared_null;
  FUN_00357148(&local_8);
  FUN_00357148(&local_10);
  local_10 = &QHashData::shared_null;
  local_8 = *(undefined8 *)(this_01 + 800);
  *(undefined8 **)(this_01 + 800) = &QHashData::shared_null;
  FUN_00357190(&local_8);
  FUN_00357190(&local_10);
  this[0x14] = (QPdfEngine)((byte)this[0x14] | 1);
  QPdfEnginePrivate::writeHeader(this_01);
  newPage(this);
  return 1;
}

