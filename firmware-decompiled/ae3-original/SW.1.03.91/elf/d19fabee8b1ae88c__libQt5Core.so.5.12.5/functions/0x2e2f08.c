// 功能：功能未能确认；可见对 QMetaObject::normalizedSignature、QObjectPrivate::signalIndex 的调用。
// rea decompile_all
// name: QObject::receivers
// address: 0x2e2f08
// body: available
// range: 0x2e2f08-0x2e3047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::receivers(char const*) const */

int __thiscall QObject::receivers(QObject *this,char *param_1)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  QObjectPrivate *this_00;
  long local_10;
  undefined1 auStack_8 [8];
  
  if (param_1 != (char *)0x0) {
    this_00 = *(QObjectPrivate **)(this + 8);
    QMetaObject::normalizedSignature((QMetaObject *)param_1,param_1);
                    /* try { // try from 002e2f50 to 002e2f97 has its CatchHandler @ 002e3048 */
    iVar3 = QObjectPrivate::signalIndex
                      (this_00,(char *)(local_10 + *(long *)(local_10 + 0x10) + 1),
                       (QMetaObject **)0x0);
    if ((-1 < iVar3) && (cVar2 = FUN_002e90c4(this_00,iVar3,1), cVar2 != '\0')) {
      if ((*(long *)(this_00 + 0x60) == 0) || (QAbstractDeclarativeData::receivers == (code *)0x0))
      {
        iVar4 = 0;
      }
      else {
        iVar4 = (*QAbstractDeclarativeData::receivers)(*(long *)(this_00 + 0x60),this,iVar3);
      }
      FUN_0019d4a4(auStack_8,
                   &DAT_00506850 + (((ulong)this & 0xffffffff) % 0x418 & 0xfffffffffffffff8));
      if ((*(long **)(this_00 + 0x40) != (long *)0x0) &&
         (lVar5 = **(long **)(this_00 + 0x40), iVar3 < *(int *)(lVar5 + 4))) {
        lVar5 = *(long *)(lVar5 + *(long *)(lVar5 + 0x10) + (long)iVar3 * 0x10);
        while (lVar5 != 0) {
          plVar1 = (long *)(lVar5 + 8);
          lVar5 = *(long *)(lVar5 + 0x18);
          if (*plVar1 != 0) {
            iVar4 = iVar4 + 1;
          }
        }
      }
      FUN_0019663c(auStack_8);
      FUN_00198484(&local_10);
      return iVar4;
    }
    FUN_00198484(&local_10);
  }
  return 0;
}

