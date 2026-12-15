// 功能：QSignalMapper：移除 Mappings。
// rea decompile_all
// name: QSignalMapper::removeMappings
// address: 0x2eb588
// body: available
// range: 0x2eb588-0x2eb7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSignalMapper::removeMappings(QObject*) */

void __thiscall QSignalMapper::removeMappings(QSignalMapper *this,QObject *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  QHashData *pQVar8;
  long lVar9;
  QObject *local_8;
  
  lVar6 = *(long *)(this + 8);
  local_8 = param_1;
  if (*(int *)(*(long *)(lVar6 + 0x70) + 0x14) != 0) {
    puVar1 = (undefined8 *)(lVar6 + 0x70);
    FUN_002ebe88(puVar1);
    plVar3 = (long *)FUN_002ebf5c(puVar1,&local_8,0);
    if (*plVar3 != *(long *)(lVar6 + 0x70)) {
      do {
        puVar5 = (undefined8 *)*plVar3;
        pQVar8 = (QHashData *)*puVar5;
        if (pQVar8 == (QHashData *)*puVar1) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)(pQVar8 + 0x10) == puVar5[2];
        }
        QHashData::freeNode((QHashData *)*puVar1,puVar5);
        *plVar3 = (long)pQVar8;
        pQVar8 = (QHashData *)*puVar1;
        *(int *)(pQVar8 + 0x14) = *(int *)(pQVar8 + 0x14) + -1;
      } while (bVar2);
      QHashData::hasShrunk(pQVar8);
    }
  }
  plVar3 = (long *)(lVar6 + 0x78);
  if (*(int *)(*(long *)(lVar6 + 0x78) + 0x14) != 0) {
    FUN_002ebf98(plVar3);
    plVar4 = (long *)FUN_002ec06c(plVar3,&local_8,0);
    if (*plVar4 != *(long *)(lVar6 + 0x78)) {
      do {
        plVar7 = (long *)*plVar4;
        lVar9 = *plVar7;
        if (lVar9 == *plVar3) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)(lVar9 + 0x10) == plVar7[2];
        }
        FUN_00198570(plVar7 + 3);
        QHashData::freeNode((QHashData *)*plVar3,plVar7);
        *plVar4 = lVar9;
        pQVar8 = (QHashData *)*plVar3;
        *(int *)(pQVar8 + 0x14) = *(int *)(pQVar8 + 0x14) + -1;
      } while (bVar2);
      QHashData::hasShrunk(pQVar8);
    }
  }
  puVar1 = (undefined8 *)(lVar6 + 0x80);
  if (*(int *)(*(long *)(lVar6 + 0x80) + 0x14) != 0) {
    FUN_002ec188(puVar1);
    plVar3 = (long *)FUN_002ec25c(puVar1,&local_8,0);
    if (*plVar3 != *(long *)(lVar6 + 0x80)) {
      do {
        puVar5 = (undefined8 *)*plVar3;
        pQVar8 = (QHashData *)*puVar5;
        if (pQVar8 == (QHashData *)*puVar1) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)(pQVar8 + 0x10) == puVar5[2];
        }
        QHashData::freeNode((QHashData *)*puVar1,puVar5);
        *plVar3 = (long)pQVar8;
        pQVar8 = (QHashData *)*puVar1;
        *(int *)(pQVar8 + 0x14) = *(int *)(pQVar8 + 0x14) + -1;
      } while (bVar2);
      QHashData::hasShrunk(pQVar8);
    }
  }
  puVar1 = (undefined8 *)(lVar6 + 0x88);
  if (*(int *)(*(long *)(lVar6 + 0x88) + 0x14) != 0) {
    FUN_002ec298(puVar1);
    plVar3 = (long *)FUN_002ec36c(puVar1,&local_8,0);
    if (*plVar3 != *(long *)(lVar6 + 0x88)) {
      do {
        puVar5 = (undefined8 *)*plVar3;
        pQVar8 = (QHashData *)*puVar5;
        if (pQVar8 == (QHashData *)*puVar1) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)(pQVar8 + 0x10) == puVar5[2];
        }
        QHashData::freeNode((QHashData *)*puVar1,puVar5);
        *plVar3 = (long)pQVar8;
        pQVar8 = (QHashData *)*puVar1;
        *(int *)(pQVar8 + 0x14) = *(int *)(pQVar8 + 0x14) + -1;
      } while (bVar2);
      QHashData::hasShrunk(pQVar8);
    }
  }
  return;
}

