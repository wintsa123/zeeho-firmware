// 功能：功能未能确认；可见对 QHashData::rehash、qHash 的调用。
// rea decompile_all
// name: QtPrivate::QStringList_removeDuplicates
// address: 0x2077b4
// body: available
// range: 0x2077b4-0x2079fb inclusive
// range: 0x207a10-0x207a3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QtPrivate::QStringList_removeDuplicates(QStringList*) */

int QtPrivate::QStringList_removeDuplicates(QStringList *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  QString *pQVar4;
  long *plVar5;
  QHashData *this;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  QHashData *local_30;
  long local_28;
  ulong local_20;
  undefined1 auStack_18 [8];
  long local_10;
  long local_8;
  
  iVar2 = FUN_001943e0();
  local_30 = (QHashData *)QHashData::shared_null;
                    /* try { // try from 002077f0 to 002079f7 has its CatchHandler @ 002079fc */
  FUN_00208450(&local_30);
  iVar10 = iVar2;
  if (iVar2 < 1) {
    iVar10 = 1;
  }
  QHashData::rehash(local_30,-iVar10);
  iVar12 = 0;
  for (iVar10 = 0; iVar10 < iVar2; iVar10 = iVar10 + 1) {
    pQVar4 = (QString *)FUN_0019a460(param_1,iVar10);
    FUN_00208450(&local_30);
    uVar3 = ::qHash(pQVar4,*(uint *)(local_30 + 0x24));
    plVar5 = (long *)FUN_002084d4(&local_30,pQVar4,uVar3);
    this = (QHashData *)*plVar5;
    if (this == local_30) {
      if (*(int *)(this + 0x20) <= *(int *)(this + 0x14)) {
        QHashData::rehash(this,*(short *)(this + 0x1e) + 1);
        plVar5 = (long *)FUN_002084d4(&local_30,pQVar4,uVar3);
      }
      plVar6 = (long *)QHashData::allocateNode(local_30,8);
      if (plVar6 != (long *)0x0) {
        *plVar6 = *plVar5;
        lVar7 = *(long *)pQVar4;
        *(undefined4 *)(plVar6 + 1) = uVar3;
        plVar6[2] = lVar7;
        FUN_001945ac();
      }
      *plVar5 = (long)plVar6;
      *(int *)(local_30 + 0x14) = *(int *)(local_30 + 0x14) + 1;
    }
    iVar13 = *(int *)(local_30 + 0x14);
    if ((iVar12 != iVar13) && (iVar13 = iVar12 + 1, iVar12 != iVar10)) {
      FUN_00208348(param_1);
      lVar8 = *(long *)param_1;
      lVar7 = lVar8 + (long)(iVar12 + *(int *)(lVar8 + 8)) * 8;
      lVar8 = lVar8 + (long)(iVar10 + *(int *)(lVar8 + 8)) * 8;
      uVar9 = *(undefined8 *)(lVar8 + 0x10);
      *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)(lVar7 + 0x10);
      *(undefined8 *)(lVar7 + 0x10) = uVar9;
    }
    iVar12 = iVar13;
  }
  if (iVar12 != iVar2) {
    FUN_002083e0(&local_28,param_1);
    uVar11 = local_28 + (long)iVar12 * 8;
    FUN_00208414(&local_20,param_1);
    cVar1 = FUN_0019a450(*(undefined8 *)param_1);
    if (cVar1 != '\0') {
      lVar7 = FUN_00194410(param_1);
      FUN_002083e0(&local_8,param_1);
      uVar11 = local_8 + (long)(int)((long)(uVar11 - lVar7) >> 3) * 8;
      local_20 = local_8 + (long)(int)((long)(local_20 - lVar7) >> 3) * 8;
    }
    for (uVar14 = uVar11; uVar14 < local_20; uVar14 = uVar14 + 8) {
      FUN_00198570(uVar14);
    }
    FUN_002083e0(&local_10,param_1);
    QListData::remove((QListData *)param_1,(int)(uVar11 - local_10 >> 3),
                      (int)(local_20 - uVar11 >> 3));
    FUN_002083e0(auStack_18,param_1);
  }
  FUN_002081c8(&local_30);
  return iVar2 - iVar12;
}

