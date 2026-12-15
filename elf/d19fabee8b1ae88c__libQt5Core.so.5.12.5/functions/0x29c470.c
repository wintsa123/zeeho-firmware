// 功能：QAbstractItemModelPrivate：移除 PersistentIndexData。
// rea decompile_all
// name: QAbstractItemModelPrivate::removePersistentIndexData
// address: 0x29c470
// body: available
// range: 0x29c470-0x29c55f inclusive
// range: 0x29c574-0x29c65f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModelPrivate::removePersistentIndexData(QPersistentModelIndexData*) */

void __thiscall
QAbstractItemModelPrivate::removePersistentIndexData
          (QAbstractItemModelPrivate *this,QPersistentModelIndexData *param_1)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  QAbstractItemModelPrivate *pQVar7;
  QHashData *pQVar8;
  ulong uVar9;
  long *plVar10;
  QHashData *this_00;
  QPersistentModelIndexData *local_8;
  
  local_8 = param_1;
  cVar3 = FUN_002a03c0(param_1);
  if ((cVar3 != '\0') && (pQVar7 = this + 0x78, *(int *)(*(long *)(this + 0x78) + 0x14) != 0)) {
    FUN_002a075c(pQVar7);
    plVar5 = (long *)FUN_002a0998(pQVar7,param_1,0);
    if (*plVar5 != *(long *)(this + 0x78)) {
      do {
        plVar10 = (long *)*plVar5;
        this_00 = *(QHashData **)pQVar7;
        pQVar8 = (QHashData *)*plVar10;
        if (pQVar8 == this_00) {
          cVar3 = '\0';
        }
        else {
          cVar3 = FUN_002a03e8(pQVar8 + 0x10,plVar10 + 2);
        }
        QHashData::freeNode(this_00,plVar10);
        *plVar5 = (long)pQVar8;
        pQVar8 = *(QHashData **)pQVar7;
        iVar4 = *(int *)(pQVar8 + 0x14);
        *(int *)(pQVar8 + 0x14) = iVar4 + -1;
      } while (cVar3 != '\0');
      if (iVar4 + -1 <= *(int *)(pQVar8 + 0x20) >> 3) {
        sVar1 = *(short *)(pQVar8 + 0x1c);
        if (sVar1 < *(short *)(pQVar8 + 0x1e)) {
          iVar4 = *(short *)(pQVar8 + 0x1e) + -2;
          if (iVar4 < sVar1) {
            iVar4 = (int)sVar1;
          }
                    /* try { // try from 0029c550 to 0029c553 has its CatchHandler @ 0029c560 */
          QHashData::rehash(pQVar8,iVar4);
        }
      }
    }
  }
  pQVar7 = this + 0x80;
  uVar2 = *(int *)(*(long *)pQVar7 + 4) - 1;
  uVar6 = (ulong)uVar2;
  uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
  for (; -1 < (int)uVar6; uVar6 = (ulong)((int)uVar6 - 1)) {
    iVar4 = FUN_002a0538(*(long *)pQVar7 + uVar9 + *(long *)(*(long *)pQVar7 + 0x10),&local_8,0);
    if (-1 < iVar4) {
      FUN_002a18ac(pQVar7);
      FUN_002a155c(*(long *)pQVar7 + uVar9 + *(long *)(*(long *)pQVar7 + 0x10),iVar4);
    }
    uVar9 = uVar9 - 8;
  }
  pQVar7 = this + 0x88;
  uVar2 = *(int *)(*(long *)pQVar7 + 4) - 1;
  uVar6 = (ulong)uVar2;
  uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
  for (; -1 < (int)uVar6; uVar6 = (ulong)((int)uVar6 - 1)) {
    iVar4 = FUN_002a0538(*(long *)pQVar7 + uVar9 + *(long *)(*(long *)pQVar7 + 0x10),&local_8,0);
    if (-1 < iVar4) {
      FUN_002a18ac(pQVar7);
      FUN_002a155c(*(long *)pQVar7 + uVar9 + *(long *)(*(long *)pQVar7 + 0x10),iVar4);
    }
    uVar9 = uVar9 - 8;
  }
  return;
}

