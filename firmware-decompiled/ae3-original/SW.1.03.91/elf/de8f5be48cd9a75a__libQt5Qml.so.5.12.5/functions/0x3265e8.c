// 功能：QV8Engine：启动 Timer。
// rea decompile_all
// name: QV8Engine::startTimer
// address: 0x3265e8
// body: available
// range: 0x3265e8-0x3266e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV8Engine::startTimer(QString const&) */

void __thiscall QV8Engine::startTimer(QV8Engine *this,QString *param_1)

{
  QV8Engine *pQVar1;
  char cVar2;
  undefined8 *puVar3;
  QHashData *this_00;
  undefined8 uVar4;
  undefined4 local_4;
  
  cVar2 = QElapsedTimer::isValid();
  if (cVar2 == '\0') {
    QElapsedTimer::start();
  }
  pQVar1 = this + 0x70;
  FUN_00327a08(pQVar1);
  puVar3 = (undefined8 *)FUN_00327b18(pQVar1,param_1,&local_4);
  this_00 = (QHashData *)*puVar3;
  if (this_00 == *(QHashData **)(this + 0x70)) {
    cVar2 = QHashData::willGrow(this_00);
    if (cVar2 != '\0') {
      puVar3 = (undefined8 *)FUN_00327a8c(pQVar1,param_1,local_4);
    }
    this_00 = (QHashData *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x70));
    if (this_00 != (QHashData *)0x0) {
      *(undefined8 *)this_00 = *puVar3;
      uVar4 = *(undefined8 *)param_1;
      *(undefined4 *)(this_00 + 8) = local_4;
      *(undefined8 *)(this_00 + 0x10) = uVar4;
      FUN_001b9930();
      *(undefined8 *)(this_00 + 0x18) = 0;
    }
    *puVar3 = this_00;
    *(int *)(*(long *)(this + 0x70) + 0x14) = *(int *)(*(long *)(this + 0x70) + 0x14) + 1;
  }
  uVar4 = QElapsedTimer::elapsed();
  *(undefined8 *)(this_00 + 0x18) = uVar4;
  return;
}

