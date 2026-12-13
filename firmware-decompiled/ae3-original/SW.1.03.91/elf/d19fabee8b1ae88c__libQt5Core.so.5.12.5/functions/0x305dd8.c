// 功能：构造 QCborStreamReader 对象。
// rea decompile_all
// name: QCborStreamReader::QCborStreamReader
// address: 0x305dd8
// body: available
// range: 0x305dd8-0x305e47 inclusive
// range: 0x305e6c-0x305e83 inclusive
// range: 0x305e98-0x305ea7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborStreamReader::QCborStreamReader(QByteArray const&) */

void __thiscall QCborStreamReader::QCborStreamReader(QCborStreamReader *this,QByteArray *param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  int *piVar4;
  
  puVar3 = operator_new(0x50);
  *puVar3 = 0;
  piVar4 = *(int **)param_1;
  puVar3[1] = piVar4;
  if ((*piVar4 != 0) && (*piVar4 != -1)) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar2) {
        *piVar4 = *piVar4 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined1 *)(puVar3 + 9) = 0;
  puVar3[2] = &QArrayData::shared_null;
                    /* try { // try from 00305e40 to 00305e43 has its CatchHandler @ 00305e48 */
  FUN_00306f10(puVar3);
  *(undefined8 **)(this + 8) = puVar3;
  *(undefined2 *)(this + 0x11) = 0;
  this[0x13] = (QCborStreamReader)0x0;
                    /* try { // try from 00305e7c to 00305e7f has its CatchHandler @ 00305e84 */
  preparse(this);
  return;
}

