// 功能：功能未能确认；可见对 access、sprintf 的调用。
// rea decompile_all
// name: QLockFilePrivate::processNameByPid
// address: 0x295314
// body: available
// range: 0x295314-0x2954a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLockFilePrivate::processNameByPid(long long) */

void __thiscall QLockFilePrivate::processNameByPid(QLockFilePrivate *this,longlong param_1)

{
  QString *this_00;
  QString QVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 *in_x8;
  long local_58;
  undefined4 *local_50;
  QFileInfo aQStack_48 [8];
  char acStack_40 [64];
  
  if (((DAT_00504350 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00504350), iVar3 != 0)) {
    iVar3 = access("/proc/version",0);
    DAT_00504358 = iVar3 == 0;
    __cxa_guard_release(&DAT_00504350);
  }
  if (DAT_00504358 == '\0') {
    *in_x8 = &QArrayData::shared_null;
  }
  else {
    sprintf(acStack_40,"/proc/%lld/exe",(longlong)this);
    FUN_002fc064((QByteArray *)&local_58,acStack_40);
    if (*(int *)(local_58 + 4) == 0) {
      *in_x8 = &DAT_004211c8;
    }
    else {
                    /* try { // try from 002953f0 to 002953f3 has its CatchHandler @ 002954d0 */
      cVar2 = QByteArray::isNull((QByteArray *)&local_58);
      uVar6 = (uint)this;
      if (cVar2 == '\0') {
        this_00 = (QString *)(local_58 + *(long *)(local_58 + 0x10));
        if (this_00 == (QString *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar5 = 0;
          do {
            uVar6 = (uint)this;
            uVar4 = uVar5 & 0xffffffff;
            if (*(uint *)(local_58 + 4) <= (uint)uVar5) break;
            QVar1 = this_00[uVar5];
            this = (QLockFilePrivate *)(ulong)(byte)QVar1;
            uVar6 = (uint)(byte)QVar1;
            uVar5 = uVar5 + 1;
          } while (QVar1 != (QString)0x0);
        }
        if (this_00 != (QString *)0x0 && (int)uVar4 == -1) {
          uVar4 = strlen((char *)this_00);
        }
                    /* try { // try from 00295474 to 00295477 has its CatchHandler @ 002954d0 */
        QString::fromLocal8Bit_helper(this_00,(char *)(uVar4 & 0xffffffff),uVar6);
      }
      else {
        local_50 = &QArrayData::shared_null;
      }
                    /* try { // try from 00295418 to 0029541b has its CatchHandler @ 002954c8 */
      QFileInfo::QFileInfo(aQStack_48,(QString *)&local_50);
                    /* try { // try from 0029548c to 0029548f has its CatchHandler @ 002954a4 */
      QFileInfo::fileName();
      QFileInfo::~QFileInfo(aQStack_48);
      FUN_00198570((QString *)&local_50);
    }
    FUN_00198484((QByteArray *)&local_58);
  }
  return;
}

