// 功能：功能未能确认；可见对 QMessageLogger::warning、QPaintEngine::setPaintDevice 的调用。
// rea decompile_all
// name: QPainter::end
// address: 0x338eac
// body: available
// range: 0x338eac-0x338fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::end() */

undefined1 __thiscall QPainter::end(QPainter *this)

{
  short sVar1;
  undefined1 uVar2;
  long *plVar3;
  QPaintEngine *this_00;
  long lVar4;
  long lVar5;
  char local_20 [24];
  char *local_8;
  
  lVar5 = *(long *)this;
  plVar3 = *(long **)(lVar5 + 0xa8);
  if (plVar3 == (long *)0x0) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::warning(local_20,"QPainter::end: Painter not active, aborted");
    uVar2 = 0;
    FUN_003375f8(lVar5);
  }
  else if (*(uint *)(lVar5 + 0x88) < 2) {
    if ((*(byte *)((long)plVar3 + 0x14) & 1) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = (**(code **)(*plVar3 + 0x18))();
      lVar4 = *(long *)(lVar5 + 0x90);
      this_00 = *(QPaintEngine **)(lVar5 + 0xa8);
      sVar1 = *(short *)(lVar4 + 8);
      *(undefined8 *)(this_00 + 8) = 0;
      sVar1 = sVar1 + -1;
      *(short *)(lVar4 + 8) = sVar1;
      if (sVar1 == 0) {
        QPaintEngine::setPaintDevice(this_00,(QPaintDevice *)0x0);
        *(byte *)(*(long *)(lVar5 + 0xa8) + 0x14) = *(byte *)(*(long *)(lVar5 + 0xa8) + 0x14) & 0xfe
        ;
      }
    }
    if (1 < *(int *)(*(long *)(lVar5 + 0x18) + 4)) {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_8 = "default";
      QMessageLogger::warning(local_20,"QPainter::end: Painter ended with %d saved states");
    }
    if ((*(byte *)((long)*(long **)(lVar5 + 0xa8) + 0x14) >> 1 & 1) != 0) {
      (**(code **)(**(long **)(lVar5 + 0xa8) + 8))();
    }
    if (*(long **)(lVar5 + 0xb0) != (long *)0x0) {
      (**(code **)(**(long **)(lVar5 + 0xb0) + 8))();
      *(undefined8 *)(lVar5 + 0xb0) = 0;
    }
    if (*(long *)(lVar5 + 0xb8) != 0) {
      *(undefined8 *)(lVar5 + 0xb8) = 0;
    }
    FUN_003375f8(lVar5);
  }
  else {
    uVar2 = 1;
    FUN_00338de0(lVar5,this);
  }
  return uVar2;
}

