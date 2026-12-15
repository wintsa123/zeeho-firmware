// 功能：功能未能确认；可见对 QProcess::nullDevice、QProcess::setStandardOutputFile 的调用。
// rea decompile_all
// name: FUN_00282868
// address: 0x282868
// body: available
// range: 0x282868-0x2829b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282868(QIODevicePrivate *param_1,uint param_2)

{
  QIODevicePrivate QVar1;
  char cVar2;
  QIODevice *this;
  undefined1 auStack_8 [8];
  
  this = *(QIODevice **)(param_1 + 8);
  if (((byte)param_1[0x120] & 3) != 0) {
    param_2 = param_2 & 0xfffffffd;
  }
  QVar1 = param_1[0x148];
  if ((((byte)QVar1 & 3) != 0) &&
     ((((byte)param_1[0x170] & 3) != 0 || (*(int *)(param_1 + 0xd8) == 1)))) {
    param_2 = param_2 & 0xfffffffe;
  }
  if (param_2 == 0) {
    param_2 = 0x20;
  }
  if ((param_2 & 1) == 0) {
    if (((byte)QVar1 & 3) == 0) {
      QProcess::nullDevice((QProcess *)(ulong)((byte)QVar1 & 3));
                    /* try { // try from 002828e8 to 002828eb has its CatchHandler @ 002829b8 */
      QProcess::setStandardOutputFile((QProcess *)this,auStack_8,8);
      FUN_00198570(auStack_8);
    }
    if ((((byte)param_1[0x170] & 3) == 0) && (*(uint *)(param_1 + 0xd8) != 1)) {
      QProcess::nullDevice((QProcess *)(ulong)*(uint *)(param_1 + 0xd8));
                    /* try { // try from 00282924 to 00282927 has its CatchHandler @ 002829cc */
      QProcess::setStandardErrorFile((QProcess *)this,auStack_8,8);
      FUN_00198570(auStack_8);
    }
  }
  QIODevice::open(this,param_2);
  cVar2 = QIODevice::isReadable(this);
  if ((cVar2 != '\0') && (*(int *)(param_1 + 0xd8) != 1)) {
    QIODevicePrivate::setReadChannelCount(param_1,2);
  }
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  param_1[0x120] = (QIODevicePrivate)((byte)param_1[0x120] & 0xfb);
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  param_1[0x148] = (QIODevicePrivate)((byte)param_1[0x148] & 0xfb);
  param_1[0x170] = (QIODevicePrivate)((byte)param_1[0x170] & 0xfb);
  *(undefined4 *)(param_1 + 0xe0) = 5;
  QString::clear((QString *)(param_1 + 0x78));
  FUN_002859e8(param_1);
  return;
}

