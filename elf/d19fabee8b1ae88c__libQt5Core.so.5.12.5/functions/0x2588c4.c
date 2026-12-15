// 功能：功能未能确认；可见对 QMessageLogger::warning、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: QFile::link
// address: 0x2588c4
// body: available
// range: 0x2588c4-0x2589db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFile::link(QString const&) */

char __thiscall QFile::link(QFile *this,QString *param_1)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  long *plVar4;
  code *pcVar5;
  QFileInfo aQStack_28 [8];
  long local_20 [3];
  char *local_8;
  
  plVar1 = *(long **)(this + 8);
  (**(code **)(*(long *)this + 0xe0))(local_20);
  iVar2 = *(int *)(local_20[0] + 4);
  FUN_00198570(local_20);
  if (iVar2 == 0) {
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    cVar3 = '\0';
    local_8 = "default";
    QMessageLogger::warning((char *)local_20,"QFile::link: Empty or null file name");
  }
  else {
    QFileInfo::QFileInfo(aQStack_28,param_1);
                    /* try { // try from 00258968 to 00258983 has its CatchHandler @ 002589fc */
    plVar4 = (long *)(**(code **)(*plVar1 + 0x30))(plVar1);
    pcVar5 = *(code **)(*plVar4 + 0x70);
    QFileInfo::absoluteFilePath();
                    /* try { // try from 0025898c to 0025898f has its CatchHandler @ 002589dc */
    cVar3 = (*pcVar5)(plVar4,local_20);
    FUN_00198570(local_20);
    if (cVar3 == '\0') {
      QAbstractFileEngine::errorString();
                    /* try { // try from 002589c4 to 002589c7 has its CatchHandler @ 002589f8 */
      FUN_0025a3a4(plVar1,10,local_20);
      FUN_00198570(local_20);
    }
    else {
                    /* try { // try from 002589a4 to 002589b7 has its CatchHandler @ 002589fc */
      QFileDevice::unsetError((QFileDevice *)this);
    }
    QFileInfo::~QFileInfo(aQStack_28);
  }
  return cVar3;
}

