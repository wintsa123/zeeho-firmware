// 功能：QPdfEngine：设置 Brush。
// rea decompile_all
// name: QPdfEngine::setBrush
// address: 0x3558e8
// body: available
// range: 0x3558e8-0x355a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::setBrush() */

void __thiscall QPdfEngine::setBrush(QPdfEngine *this)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  QPdfEnginePrivate *this_00;
  double dVar7;
  bool local_15;
  int local_14;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  this_00 = *(QPdfEnginePrivate **)(this + 0x18);
  if (*(int *)(*(long *)(this_00 + 0x268) + 4) != 0) {
    local_14 = 0;
    iVar2 = QPdfEnginePrivate::addBrushPattern
                      (this_00,(QTransform *)(this_00 + 0xc0),&local_15,&local_14);
    if ((iVar2 != 0) || (local_15 != false)) {
      pcVar1 = "/CSp cs ";
      if (iVar2 != 0) {
        pcVar1 = "/PCSp cs ";
      }
      FUN_0035145c(*(undefined8 *)(this_00 + 0xa8),pcVar1);
      if (local_15 != false) {
        lVar4 = *(long *)(this_00 + 0x268);
        local_10 = *(undefined4 *)(lVar4 + 8);
        local_c = *(undefined8 *)(lVar4 + 0xc);
        local_4 = *(undefined2 *)(lVar4 + 0x14);
        if (this_00[0x2d8] == (QPdfEnginePrivate)0x0) {
          uVar5 = *(undefined8 *)(this_00 + 0xa8);
          QColor::redF((QColor *)&local_10);
          uVar5 = FUN_003514a4(uVar5);
          QColor::greenF((QColor *)&local_10);
          uVar5 = FUN_003514a4(uVar5);
          dVar7 = (double)QColor::blueF((QColor *)&local_10);
        }
        else {
          QColor::rgba((QColor *)&local_10);
          iVar3 = FUN_0024492c();
          dVar7 = (double)iVar3 / 255.0;
          FUN_003514a4(dVar7,*(undefined8 *)(this_00 + 0xa8));
          uVar5 = FUN_003514a4(dVar7);
        }
        FUN_003514a4(dVar7,uVar5);
      }
      if (iVar2 != 0) {
        uVar5 = FUN_0035145c(*(undefined8 *)(this_00 + 0xa8),&DAT_00439ea2);
        FUN_003514dc(uVar5,iVar2);
      }
      FUN_0035145c(*(undefined8 *)(this_00 + 0xa8),&DAT_00439ea7);
      if (local_14 == 0) {
        puVar6 = &DAT_00439eb4;
        uVar5 = *(undefined8 *)(this_00 + 0xa8);
      }
      else {
        uVar5 = FUN_0035145c(*(undefined8 *)(this_00 + 0xa8),"/GState");
        uVar5 = FUN_003514dc(uVar5,local_14);
        puVar6 = &DAT_00439eb9;
      }
      FUN_0035145c(uVar5,puVar6);
    }
  }
  return;
}

