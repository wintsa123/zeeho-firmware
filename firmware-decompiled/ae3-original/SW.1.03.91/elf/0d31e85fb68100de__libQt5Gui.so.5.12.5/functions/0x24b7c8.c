// 功能：功能未能确认；可见对 QPaintEngineState::pen、QPen 的调用。
// rea decompile_all
// name: FUN_0024b7c8
// address: 0x24b7c8
// body: available
// range: 0x24b7c8-0x24b9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024b7c8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
                 QPaintEngineState *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  
  uVar1 = *(uint *)param_4;
  if ((uVar1 & 1) != 0) {
    QPaintEngineState::pen();
    FUN_0024aef8(param_3,(QPen *)&local_58);
    QPen::~QPen((QPen *)&local_58);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    QPaintEngineState::brush();
    FUN_0024b1c8(param_3,(QBrush *)&local_58);
    QBrush::~QBrush((QBrush *)&local_58);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    local_58 = QPaintEngineState::brushOrigin(param_4);
    uStack_50 = param_2;
    FUN_0024b2e8(param_3,&local_58);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    QPaintEngineState::font();
    FUN_0024b388(param_3,(QFont *)&local_58);
    QFont::~QFont((QFont *)&local_58);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    uVar2 = QPaintEngineState::backgroundMode(param_4);
    QPaintEngineState::backgroundBrush();
    FUN_0024b438(param_3,uVar2,(QBrush *)&local_58);
    QBrush::~QBrush((QBrush *)&local_58);
  }
  if ((uVar1 >> 6 & 1) != 0) {
    QPaintEngineState::transform();
    FUN_0024b548(param_3,&local_58);
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    uVar2 = QPaintEngineState::isClipEnabled(param_4);
    FUN_0024b0a8(param_3,uVar2);
  }
  if ((uVar1 >> 7 & 1) != 0) {
    QPaintEngineState::clipRegion();
    uVar2 = QPaintEngineState::clipOperation(param_4);
    FUN_0024b5e0(param_3,(QRegion *)&local_58,uVar2);
    QRegion::~QRegion((QRegion *)&local_58);
  }
  if ((uVar1 >> 8 & 1) != 0) {
    QPaintEngineState::clipPath();
    uVar2 = QPaintEngineState::clipOperation(param_4);
    FUN_0024b684(param_3,(QPainterPath *)&local_58,uVar2);
    QPainterPath::~QPainterPath((QPainterPath *)&local_58);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    uVar2 = QPaintEngineState::renderHints(param_4);
    FUN_0024b728(param_3,uVar2);
  }
  if ((uVar1 >> 10 & 1) != 0) {
    uVar2 = QPaintEngineState::compositionMode(param_4);
    FUN_0024b018(param_3,uVar2);
  }
  if ((uVar1 >> 0xc & 1) != 0) {
    QPaintEngineState::opacity(param_4);
    FUN_0024b138(param_3);
  }
  return;
}

