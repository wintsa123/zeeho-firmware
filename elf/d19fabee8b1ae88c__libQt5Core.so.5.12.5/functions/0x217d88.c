// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: QCollator::sortKey
// address: 0x217d88
// body: available
// range: 0x217d88-0x217f5b inclusive
// range: 0x217f80-0x217fab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCollator::sortKey(QString const&) const */

void QCollator::sortKey(QString *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  QCollatorSortKeyPrivate *pQVar3;
  size_t sVar4;
  long *in_x1;
  long lVar5;
  QCollatorSortKey *in_x8;
  undefined4 *local_418;
  undefined1 auStack_410 [4];
  int local_40c;
  wchar_t *local_408;
  
  if (*(char *)(*(long *)param_1 + 0x16) != '\0') {
    FUN_00217974();
  }
  FUN_00217fac(auStack_410,0);
                    /* try { // try from 00217dd4 to 00217e33 has its CatchHandler @ 00217f78 */
  FUN_00217ad0(auStack_410);
  iVar1 = local_40c;
  if (local_40c < 1) {
    local_418 = &QArrayData::shared_null;
  }
  else {
    local_418 = (undefined4 *)QArrayData::allocate(4,8,(long)local_40c,0);
    if (local_418 == (undefined4 *)0x0) {
      qBadAlloc();
    }
    lVar5 = *(long *)(local_418 + 4);
    local_418[1] = iVar1;
    for (puVar2 = (undefined4 *)((long)local_418 + lVar5);
        (undefined4 *)((long)local_418 + lVar5 + (long)iVar1 * 4) != puVar2; puVar2 = puVar2 + 1) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
      }
    }
  }
                    /* try { // try from 00217e50 to 00217f57 has its CatchHandler @ 00217f5c */
  iVar1 = QLocale::language((QLocale *)(*(long *)param_1 + 8));
  if (iVar1 == 1) {
    FUN_00218300(&local_418);
    if (local_408 + local_40c != local_408) {
      memmove((void *)((long)local_418 + *(long *)(local_418 + 4)),local_408,(long)local_40c * 4);
    }
  }
  else {
    FUN_00218300(&local_418);
    sVar4 = wcsxfrm((wchar_t *)((long)local_418 + *(long *)(local_418 + 4)),local_408,
                    (long)*(int *)(*in_x1 + 4));
    if ((uint)local_418[1] < sVar4) {
      FUN_002182d8(&local_418,(int)sVar4 + 1);
      FUN_00218300(&local_418);
      sVar4 = wcsxfrm((wchar_t *)((long)local_418 + *(long *)(local_418 + 4)),local_408,
                      (long)*(int *)(*in_x1 + 4));
    }
    FUN_002182d8(&local_418,(int)sVar4 + 1);
    FUN_00218300(&local_418);
    *(undefined4 *)((long)local_418 + *(long *)(local_418 + 4) + (long)(int)sVar4 * 4) = 0;
  }
  pQVar3 = operator_new(0x10);
  *(undefined4 **)(pQVar3 + 8) = local_418;
  *(undefined4 *)pQVar3 = 0;
  local_418 = &QArrayData::shared_null;
  QCollatorSortKey::QCollatorSortKey(in_x8,pQVar3);
  FUN_001b49b4(&local_418);
  FUN_00218004(auStack_410);
  return;
}

