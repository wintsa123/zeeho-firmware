// 功能：QTemporaryFile：创建 NativeFile。
// rea decompile_all
// name: QTemporaryFile::createNativeFile
// address: 0x265cf4
// body: available
// range: 0x265cf4-0x265e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTemporaryFile::createNativeFile(QFile&) */

QTemporaryFile * QTemporaryFile::createNativeFile(QFile *param_1)

{
  char cVar1;
  char cVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  QTemporaryFile *this;
  longlong lVar6;
  QTemporaryFile *pQVar7;
  char acStack_400 [1024];
  
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x30))();
  if ((plVar3 == (long *)0x0) ||
     (uVar4 = (**(code **)(*plVar3 + 0xa8))(plVar3,0xff00000), (uVar4 & 0x200000) != 0)) {
LAB_00265d24:
    pQVar7 = (QTemporaryFile *)0x0;
  }
  else {
    cVar1 = QIODevice::isOpen((QIODevice *)param_1);
    if (cVar1 == '\0') {
      cVar2 = (**(code **)(*(long *)param_1 + 0x68))(param_1,1);
      if (cVar2 == '\0') goto LAB_00265d24;
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*(long *)param_1 + 0x78))(param_1);
    }
    this = operator_new(0x10);
                    /* try { // try from 00265d8c to 00265d8f has its CatchHandler @ 00265e64 */
    QTemporaryFile(this);
    cVar2 = open(this,3);
    if (cVar2 == '\0') {
      pQVar7 = (QTemporaryFile *)0x0;
      (**(code **)(*(long *)this + 0x20))(this);
    }
    else {
      (**(code **)(*(long *)param_1 + 0x88))(param_1,0);
      while (lVar6 = QIODevice::read((QIODevice *)param_1,acStack_400,0x400), 0 < lVar6) {
        QIODevice::write((QIODevice *)this,acStack_400,lVar6);
      }
      (**(code **)(*(long *)this + 0x88))(this,0);
      pQVar7 = this;
    }
    if (cVar1 == '\0') {
      (**(code **)(*(long *)param_1 + 0x70))(param_1);
    }
    else {
      (**(code **)(*(long *)param_1 + 0x88))(param_1,uVar5);
    }
  }
  return pQVar7;
}

