// 功能：QPdfEngine：设置 Pen。
// rea decompile_all
// name: QPdfEngine::setPen
// address: 0x353590
// body: available
// range: 0x353590-0x353797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::setPen() */

void __thiscall QPdfEngine::setPen(QPdfEngine *this)

{
  QPen *this_00;
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  double dVar6;
  long local_20;
  undefined1 auStack_18 [8];
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  lVar5 = *(long *)(this + 0x18);
  this_00 = (QPen *)(lVar5 + 0x270);
  iVar2 = QPen::style(this_00);
  if (iVar2 == 0) {
    return;
  }
  QPen::brush();
  local_10 = *(undefined4 *)(local_20 + 8);
  local_c = *(undefined8 *)(local_20 + 0xc);
  local_4 = *(undefined2 *)(local_20 + 0x14);
  if (*(char *)(lVar5 + 0x2d8) == '\0') {
    uVar4 = *(undefined8 *)(lVar5 + 0xa8);
    QColor::redF((QColor *)&local_10);
    uVar4 = FUN_003514a4(uVar4);
    QColor::greenF((QColor *)&local_10);
    uVar4 = FUN_003514a4(uVar4);
    dVar6 = (double)QColor::blueF((QColor *)&local_10);
  }
  else {
    QColor::rgba((QColor *)&local_10);
    iVar2 = FUN_0024492c();
    dVar6 = (double)iVar2 / 255.0;
    FUN_003514a4(dVar6,*(undefined8 *)(lVar5 + 0xa8));
    uVar4 = FUN_003514a4(dVar6);
  }
  FUN_003514a4(dVar6,uVar4);
  FUN_0035145c(*(undefined8 *)(lVar5 + 0xa8),&DAT_0043999d);
  uVar4 = *(undefined8 *)(lVar5 + 0xa8);
  QPen::widthF(this_00);
  uVar4 = FUN_003514a4(uVar4);
  FUN_0035145c(uVar4,&DAT_004399a2);
  iVar2 = QPen::capStyle(this_00);
  if (iVar2 == 0x10) {
    uVar1 = 2;
  }
  else {
    uVar1 = iVar2 == 0x20;
  }
  uVar4 = FUN_003514dc(*(undefined8 *)(lVar5 + 0xa8),uVar1);
  FUN_0035145c(uVar4,&DAT_004399a5);
  uVar3 = QPen::joinStyle(this_00);
  if (uVar3 == 0x40) {
    uVar4 = 2;
    goto LAB_00353734;
  }
  if (uVar3 < 0x41) {
    if (uVar3 == 0) {
LAB_00353700:
      uVar4 = *(undefined8 *)(lVar5 + 0xa8);
      dVar6 = (double)QPen::miterLimit(this_00);
      if (dVar6 <= 1.0) {
        dVar6 = 1.0;
      }
      uVar4 = FUN_003514a4(dVar6,uVar4);
      FUN_0035145c(uVar4,&DAT_0043bf62);
    }
  }
  else {
    if (uVar3 == 0x80) {
      uVar4 = 1;
      goto LAB_00353734;
    }
    if (uVar3 == 0x100) goto LAB_00353700;
  }
  uVar4 = 0;
LAB_00353734:
  uVar4 = FUN_003514dc(*(undefined8 *)(lVar5 + 0xa8),uVar4);
  FUN_0035145c(uVar4,&DAT_004399a8);
  uVar4 = *(undefined8 *)(lVar5 + 0xa8);
  FUN_00353474(auStack_18,this_00);
  FUN_003524f8(uVar4,auStack_18);
  FUN_002016dc(auStack_18);
  QBrush::~QBrush((QBrush *)&local_20);
  return;
}

