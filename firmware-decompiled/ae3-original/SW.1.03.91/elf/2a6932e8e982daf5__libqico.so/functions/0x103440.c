// 功能：功能未能确认；可见对 QImageIOHandler::device、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_00103440
// address: 0x103440
// body: available
// range: 0x103440-0x1034d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcc085b8fd096dbbcabd7f9b4e66b4e1837e29475d14e58283afa8798f30654f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00103440(QByteArray *param_1)

{
  char cVar1;
  long lVar2;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar2 = QImageIOHandler::device();
  if (lVar2 == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    cVar1 = '\0';
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QtIcoHandler::canRead() called with no device");
  }
  else {
    cVar1 = FUN_001031d8();
    if (cVar1 != '\0') {
      QByteArray::QByteArray((QByteArray *)&local_20,"ico",-1);
      QImageIOHandler::setFormat(param_1);
      FUN_00104a2c((QByteArray *)&local_20);
    }
  }
  return cVar1;
}

