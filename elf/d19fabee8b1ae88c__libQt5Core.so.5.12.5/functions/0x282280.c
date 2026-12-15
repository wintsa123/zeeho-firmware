// 功能：功能未能确认；可见对 QArrayData::allocate、QRingBuffer::reserve 的调用。
// rea decompile_all
// name: FUN_00282280
// address: 0x282280
// body: available
// range: 0x282280-0x282477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00282280(long param_1,long param_2)

{
  long lVar1;
  QRingBuffer *this;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  QIODevice *this_00;
  uint uVar6;
  undefined4 *local_8;
  
  if (*(int *)(param_2 + 0x18) == -1) {
    return '\0';
  }
  lVar1 = param_1 + 0x128;
  this_00 = *(QIODevice **)(param_1 + 8);
  lVar3 = FUN_002845e0();
  if (lVar3 == 0) {
    lVar3 = 1;
  }
  cVar2 = FUN_0019a450(*(undefined8 *)(param_1 + 0x80));
  if (cVar2 != '\0') {
    uVar6 = *(uint *)(*(long *)(param_1 + 0x80) + 8);
    if ((uVar6 & 0x7fffffff) == 0) {
      uVar4 = QArrayData::allocate(0x18,8,0,2);
      *(undefined8 *)(param_1 + 0x80) = uVar4;
    }
    else {
      FUN_00260f40(param_1 + 0x80,*(undefined4 *)(*(long *)(param_1 + 0x80) + 4),uVar6 & 0x7fffffff,
                   0);
    }
  }
  this = (QRingBuffer *)
         (*(long *)(param_1 + 0x80) +
         *(long *)(*(long *)(param_1 + 0x80) + 0x10) + (ulong)(lVar1 != param_2) * 0x18);
  uVar4 = QRingBuffer::reserve(this,lVar3);
  lVar5 = FUN_00284614(param_1,param_2,uVar4,lVar3);
  if (lVar5 < 1) {
    QRingBuffer::chop(this,lVar3);
    if (lVar5 == -2) {
      return '\0';
    }
    if (lVar5 == -1) {
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 002823a8 to 002823ab has its CatchHandler @ 00282478 */
      FUN_00280d38(param_1,3,&local_8);
      FUN_00198570(&local_8);
      return '\0';
    }
    if (lVar5 == 0) {
      if (*(QSocketNotifier **)(param_2 + 0x10) != (QSocketNotifier *)0x0) {
        QSocketNotifier::setEnabled(*(QSocketNotifier **)(param_2 + 0x10),false);
      }
      FUN_00284138(param_1,param_2);
      return '\0';
    }
  }
  if ((*(byte *)(param_2 + 0x20) >> 2 & 1) != 0) {
    QRingBuffer::chop(this,lVar5);
    return '\0';
  }
  QRingBuffer::chop(this,lVar3 - lVar5);
  uVar6 = (uint)(lVar1 != param_2);
  cVar2 = '\0';
  if ((uVar6 == *(uint *)(param_1 + 0xb8)) && (cVar2 = *(char *)(param_1 + 0xfd), cVar2 == '\0')) {
    *(undefined1 *)(param_1 + 0xfd) = 1;
    cVar2 = '\x01';
    QIODevice::readyRead(this_00);
    *(undefined1 *)(param_1 + 0xfd) = 0;
  }
  QIODevice::channelReadyRead(this_00,uVar6);
  if (lVar1 == param_2) {
    QProcess::readyReadStandardOutput();
    return cVar2;
  }
  QProcess::readyReadStandardError((QProcess *)this_00,0);
  return cVar2;
}

