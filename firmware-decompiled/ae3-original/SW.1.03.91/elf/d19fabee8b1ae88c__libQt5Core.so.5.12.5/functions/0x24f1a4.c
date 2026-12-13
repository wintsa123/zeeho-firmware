// 功能：功能未能确认；可见对 QIODevice::isWritable、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: QBuffer::seek
// address: 0x24f1a4
// body: available
// range: 0x24f1a4-0x24f2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBuffer::seek(long long) */

undefined1 __thiscall QBuffer::seek(QBuffer *this,longlong param_1)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long local_20 [3];
  char *local_8;
  
  lVar3 = *(long *)(this + 8);
  if ((*(int *)(**(long **)(lVar3 + 0xd8) + 4) < param_1) &&
     (cVar1 = QIODevice::isWritable((QIODevice *)this), cVar1 != '\0')) {
    cVar1 = (**(code **)(*(long *)this + 0x88))(this,(long)*(int *)(**(long **)(lVar3 + 0xd8) + 4));
    if (cVar1 == '\0') {
      return 0;
    }
    lVar4 = param_1 - *(int *)(**(long **)(lVar3 + 0xd8) + 4);
    QByteArray::QByteArray((QByteArray *)local_20,(int)lVar4,'\0');
                    /* try { // try from 0024f240 to 0024f243 has its CatchHandler @ 0024f2f8 */
    lVar3 = QIODevice::write((QIODevice *)this,(char *)(local_20[0] + *(long *)(local_20[0] + 0x10))
                             ,(long)*(int *)(local_20[0] + 4));
    FUN_00198484((QByteArray *)local_20);
    if (lVar4 == lVar3) {
LAB_0024f2e4:
      uVar2 = QIODevice::seek((QIODevice *)this,param_1);
      return uVar2;
    }
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)local_20,"QBuffer::seek: Unable to fill gap");
  }
  else {
    if ((param_1 <= *(int *)(**(long **)(lVar3 + 0xd8) + 4)) && (-1 < param_1)) goto LAB_0024f2e4;
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)local_20,"QBuffer::seek: Invalid pos: %d",param_1 & 0xffffffff);
  }
  return 0;
}

