// 功能：功能未能确认；可见对 QByteArray::isNull、strlen 的调用。
// rea decompile_all
// name: FUN_00220fdc
// address: 0x220fdc
// body: available
// range: 0x220fdc-0x22107b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00220fdc(undefined8 *param_1,QByteArray *param_2,undefined8 param_3,ulong param_4)

{
  QString *this;
  QString QVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  
  cVar2 = QByteArray::isNull(param_2);
  uVar6 = (uint)param_4;
  if (cVar2 == '\0') {
    lVar3 = *(long *)param_2;
    this = (QString *)(lVar3 + *(long *)(lVar3 + 0x10));
    if (this == (QString *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar5 = 0;
      do {
        uVar6 = (uint)param_4;
        uVar4 = uVar5 & 0xffffffff;
        if (*(uint *)(lVar3 + 4) <= (uint)uVar5) break;
        QVar1 = this[uVar5];
        param_4 = (ulong)(byte)QVar1;
        uVar6 = (uint)(byte)QVar1;
        uVar5 = uVar5 + 1;
      } while (QVar1 != (QString)0x0);
    }
    if (this != (QString *)0x0 && (int)uVar4 == -1) {
      uVar4 = strlen((char *)this);
    }
    QString::fromLocal8Bit_helper(this,(char *)(uVar4 & 0xffffffff),uVar6);
  }
  else {
    *param_1 = &QArrayData::shared_null;
  }
  return param_1;
}

