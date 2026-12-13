// 功能：功能未能确认；可见对 QDateTime::QDateTime、QDateTime::toTimeSpec 的调用。
// rea decompile_all
// name: QFileInfo::fileTime
// address: 0x25bf00
// body: available
// range: 0x25bf00-0x25c013 inclusive
// range: 0x25c038-0x25c053 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileInfo::fileTime(QFileDevice::FileTime) const */

QDateTime * QFileInfo::fileTime(QDateTime *param_1,long *param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  QDateTime aQStack_10 [8];
  QDateTime aQStack_8 [8];
  
  lVar3 = *param_2;
  QDateTime::QDateTime(aQStack_10);
  if ((*(byte *)(lVar3 + 0xdb) >> 6 & 1) == 0) {
    if (*(long *)(lVar3 + 0x58) == 0) {
      uVar1 = (uint)(param_3 < 4) << 0x19;
      if ((-1 < (char)*(byte *)(lVar3 + 0xdb)) ||
         ((uVar1 & (*(uint *)(lVar3 + 0x20) ^ 0xffffffff)) != 0)) {
                    /* try { // try from 0025bf84 to 0025bfeb has its CatchHandler @ 0025c030 */
        FUN_00293510(lVar3 + 8,lVar3 + 0x20,uVar1);
      }
      switch(param_3) {
      case 0:
        FUN_0025b394(aQStack_8,*(undefined8 *)(lVar3 + 0x30));
        break;
      case 1:
        FUN_0025b394(aQStack_8,*(undefined8 *)(lVar3 + 0x38));
        break;
      case 2:
        FUN_0025b394(aQStack_8,*(undefined8 *)(lVar3 + 0x40));
        break;
      case 3:
        FUN_0025b394(aQStack_8,*(undefined8 *)(lVar3 + 0x48));
        break;
      default:
        QDateTime::QDateTime(aQStack_8);
      }
                    /* try { // try from 0025c004 to 0025c007 has its CatchHandler @ 0025c014 */
      QDateTime::toTimeSpec(param_1,aQStack_8,0);
      QDateTime::~QDateTime(aQStack_8);
    }
    else {
                    /* try { // try from 0025c040 to 0025c04f has its CatchHandler @ 0025c030 */
      uVar2 = FUN_0025b4e0(lVar3,param_3);
      QDateTime::toTimeSpec(param_1,uVar2,0);
    }
  }
  else {
    QDateTime::QDateTime(param_1,aQStack_10);
  }
  QDateTime::~QDateTime(aQStack_10);
  return param_1;
}

