// 功能：功能未能确认；可见对 QListData::remove、QObject::disconnect 的调用。
// rea decompile_all
// name: QObjectCleanupHandler::remove
// address: 0x2eacdc
// body: available
// range: 0x2eacdc-0x2eadab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ead94 to 0x187ad0 QObject::disconnect (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObjectCleanupHandler::remove(QObject*) */

void __thiscall QObjectCleanupHandler::remove(QObjectCleanupHandler *this,QObject *param_1)

{
  QListData *this_00;
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  QObject *pQVar5;
  
  lVar2 = *(long *)(this + 0x10);
  iVar1 = *(int *)(lVar2 + 0xc) - *(int *)(lVar2 + 8);
  if (0 < iVar1) {
    puVar4 = (undefined8 *)(lVar2 + 0x10 + (long)*(int *)(lVar2 + 8) * 8 + -8);
    do {
      puVar4 = puVar4 + 1;
      if (puVar4 == (undefined8 *)(lVar2 + 0x10 + (long)*(int *)(lVar2 + 0xc) * 8)) {
        return;
      }
      pQVar5 = (QObject *)*puVar4;
    } while (pQVar5 != param_1);
    this_00 = (QListData *)(this + 0x10);
    lVar2 = FUN_00194410(this_00);
    iVar3 = (int)((long)puVar4 - lVar2 >> 3);
    if (iVar3 != -1) {
      if ((-1 < iVar3) && (iVar3 < iVar1)) {
        FUN_002ea508(this_00);
        QListData::remove(this_00,iVar3);
      }
      QObject::disconnect(pQVar5,"2destroyed(QObject*)",(QObject *)this,"1objectDestroyed(QObject*)"
                         );
      return;
    }
  }
  return;
}

