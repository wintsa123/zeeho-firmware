// 功能：功能未能确认；可见对 QMessageLogger::warning、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: QFSFileEngine::open
// address: 0x276888
// body: available
// range: 0x276888-0x27698b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFSFileEngine::open(QFlags<QIODevice::OpenModeFlag>) */

ulong __thiscall QFSFileEngine::open(QFSFileEngine *this,undefined4 param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar2 = *(long *)(this + 8);
  if ((*(int *)(*(long *)(lVar2 + 0x20) + 4) == 0) && (*(int *)(*(long *)(lVar2 + 0x28) + 4) == 0))
  {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QFSFileEngine::open: No file name specified");
    local_20 = QString::fromLatin1_helper("No file name specified",0x16);
                    /* try { // try from 00276908 to 0027690b has its CatchHandler @ 0027698c */
    QAbstractFileEngine::setError((QAbstractFileEngine *)this,5,&local_20);
    uVar3 = 0;
    FUN_00198570(&local_20);
  }
  else {
    processOpenModeFlags(&local_20,param_2);
    uVar3 = local_20 & 0xff;
    if ((char)local_20 == '\0') {
                    /* try { // try from 00276948 to 0027697b has its CatchHandler @ 002769a0 */
      QAbstractFileEngine::setError((QAbstractFileEngine *)this,5,&uStack_18);
    }
    else {
      *(undefined4 *)(lVar2 + 0x38) = local_20._4_4_;
      *(undefined8 *)(lVar2 + 0x78) = 0;
      *(undefined1 *)(lVar2 + 0x90) = 0;
      *(byte *)(lVar2 + 0x92) = *(byte *)(lVar2 + 0x92) & 0xfb;
      *(undefined4 *)(lVar2 + 0x88) = 0xffffffff;
      uVar1 = FUN_00291430(lVar2);
      uVar3 = (ulong)(uVar1 & 0xff);
    }
    FUN_00198570(&uStack_18);
  }
  return uVar3;
}

