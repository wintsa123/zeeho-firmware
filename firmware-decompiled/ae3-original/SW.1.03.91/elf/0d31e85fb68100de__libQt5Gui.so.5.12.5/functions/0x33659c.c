// 功能：QPainter：重置 Transform。
// rea decompile_all
// name: QPainter::resetTransform
// address: 0x33659c
// body: available
// range: 0x33659c-0x33669b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::resetTransform() */

void __thiscall QPainter::resetTransform(QPainter *this)

{
  undefined4 uVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  char *local_40;
  
  lVar4 = *(long *)this;
  if (*(long *)(lVar4 + 0xa8) == 0) {
    local_58 = 2;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = "default";
    QMessageLogger::warning((char *)&local_58,"QPainter::resetMatrix: Painter not active");
  }
  else {
    plVar2 = *(long **)(lVar4 + 0x90);
    lVar5 = *(long *)(lVar4 + 0x10);
    pcVar3 = *(code **)(*plVar2 + 0x20);
    *(undefined8 *)(lVar5 + 0x180) = 0;
    *(undefined8 *)(lVar5 + 400) = 0;
    uVar1 = (*pcVar3)(plVar2,1);
    *(undefined4 *)(lVar5 + 0x198) = uVar1;
    lVar5 = *(long *)(lVar4 + 0x10);
    *(undefined4 *)(lVar5 + 0x188) = uVar1;
    uVar1 = (**(code **)(**(long **)(lVar4 + 0x90) + 0x20))(*(long **)(lVar4 + 0x90),2);
    *(undefined4 *)(lVar5 + 0x19c) = uVar1;
    lVar5 = *(long *)(lVar4 + 0x10);
    *(undefined4 *)(lVar5 + 0x18c) = uVar1;
    QTransform::QTransform((QTransform *)&local_58);
    FUN_003406cc(lVar5 + 0x78,(QTransform *)&local_58);
    setMatrixEnabled(this,false);
    setViewTransformEnabled(this,false);
    if (*(long **)(lVar4 + 0xb8) == (long *)0x0) {
      *(uint *)(*(long *)(lVar4 + 0x10) + 8) = *(uint *)(*(long *)(lVar4 + 0x10) + 8) | 0x40;
    }
    else {
      (**(code **)(**(long **)(lVar4 + 0xb8) + 0x128))();
    }
  }
  return;
}

