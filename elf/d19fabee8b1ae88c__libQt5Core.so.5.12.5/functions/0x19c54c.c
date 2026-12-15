// 功能：功能未能确认；可见对 qgetenv、QByteArray::isNull 的调用。
// rea decompile_all
// name: qEnvironmentVariable
// address: 0x19c54c
// body: available
// range: 0x19c54c-0x19c62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qEnvironmentVariable(char const*, QString const&) */

void qEnvironmentVariable(char *param_1,QString *param_2)

{
  QString *this;
  QString QVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong in_x2;
  undefined8 *in_x8;
  long local_8;
  
  qgetenv(param_1);
                    /* try { // try from 0019c574 to 0019c61f has its CatchHandler @ 0019c62c */
  cVar2 = QByteArray::isNull((QByteArray *)&local_8);
  if (cVar2 == '\0') {
    cVar2 = QByteArray::isNull((QByteArray *)&local_8);
    uVar5 = (uint)in_x2;
    if (cVar2 == '\0') {
      this = (QString *)(local_8 + *(long *)(local_8 + 0x10));
      if (this == (QString *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar4 = 0;
        do {
          uVar5 = (uint)in_x2;
          uVar3 = uVar4 & 0xffffffff;
          if (*(uint *)(local_8 + 4) <= (uint)uVar4) break;
          QVar1 = this[uVar4];
          in_x2 = (ulong)(byte)QVar1;
          uVar5 = (uint)(byte)QVar1;
          uVar4 = uVar4 + 1;
        } while (QVar1 != (QString)0x0);
      }
      if (this != (QString *)0x0 && (int)uVar3 == -1) {
        uVar3 = strlen((char *)this);
      }
      QString::fromLocal8Bit_helper(this,(char *)(uVar3 & 0xffffffff),uVar5);
    }
    else {
      *in_x8 = &QArrayData::shared_null;
    }
  }
  else {
    *in_x8 = *(undefined8 *)param_2;
    FUN_001945ac();
  }
  FUN_00198484((QByteArray *)&local_8);
  return;
}

