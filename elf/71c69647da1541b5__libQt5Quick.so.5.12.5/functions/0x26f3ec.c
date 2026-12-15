// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: QSGAreaAllocator::mergeNodeWithNeighbors
// address: 0x26f3ec
// body: available
// range: 0x26f3ec-0x26f5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGAreaAllocator::mergeNodeWithNeighbors(QSGAreaAllocatorNode*) */

void __thiscall
QSGAreaAllocator::mergeNodeWithNeighbors(QSGAreaAllocator *this,QSGAreaAllocatorNode *param_1)

{
  int iVar1;
  int iVar2;
  QSGAreaAllocatorNode *pQVar3;
  QSGAreaAllocatorNode *pQVar4;
  QSGAreaAllocator *pQVar5;
  QSGAreaAllocatorNode *pQVar6;
  long lVar7;
  long *plVar8;
  QSGAreaAllocatorNode QVar9;
  
LAB_0026f408:
  do {
    pQVar3 = *(QSGAreaAllocatorNode **)param_1;
    if (pQVar3 == (QSGAreaAllocatorNode *)0x0) {
      return;
    }
    iVar1 = *(int *)(pQVar3 + 0x1c);
    pQVar6 = param_1;
    while( true ) {
      pQVar4 = pQVar3;
      iVar2 = *(int *)(pQVar4 + 0x1c);
      if (*(QSGAreaAllocatorNode **)(pQVar4 + 8) != pQVar6) break;
      if ((iVar1 != iVar2) || (*(QSGAreaAllocatorNode **)pQVar4 == (QSGAreaAllocatorNode *)0x0))
      goto LAB_0026f564;
      pQVar3 = *(QSGAreaAllocatorNode **)pQVar4;
      pQVar6 = pQVar4;
    }
    pQVar3 = *(QSGAreaAllocatorNode **)(pQVar4 + 8);
    if (iVar1 == iVar2) {
      for (; (*(QSGAreaAllocatorNode **)(pQVar3 + 0x10) != (QSGAreaAllocatorNode *)0x0 &&
             (*(int *)(pQVar3 + 0x1c) == iVar2)); pQVar3 = *(QSGAreaAllocatorNode **)(pQVar3 + 0x10)
          ) {
      }
      if ((*(long *)(pQVar3 + 8) != 0) ||
         (plVar8 = *(long **)pQVar3, *(int *)((long)plVar8 + 0x1c) != iVar2)) goto LAB_0026f564;
      QVar9 = pQVar3[0x20];
      if (QVar9 == (QSGAreaAllocatorNode)0x0) {
        *(int *)(pQVar4 + 0x18) = (int)plVar8[3];
        pQVar6 = (QSGAreaAllocatorNode *)plVar8[1];
        if (pQVar6 == pQVar3) {
          pQVar6 = (QSGAreaAllocatorNode *)plVar8[2];
        }
        lVar7 = *plVar8;
        if (lVar7 == 0) {
          pQVar5 = this;
        }
        else {
          pQVar5 = (QSGAreaAllocator *)(lVar7 + 0x10);
          if (plVar8 == *(long **)(lVar7 + 8)) {
            pQVar5 = (QSGAreaAllocator *)(lVar7 + 8);
          }
        }
        *(long *)pQVar6 = lVar7;
        *(QSGAreaAllocatorNode **)pQVar5 = pQVar6;
        plVar8[1] = 0;
        plVar8[2] = 0;
        FUN_0026f0bc(plVar8);
        operator_delete(plVar8);
        FUN_0026f0bc(pQVar3);
        operator_delete(pQVar3);
      }
    }
    else {
LAB_0026f564:
      QVar9 = (QSGAreaAllocatorNode)0x1;
    }
    pQVar3 = *(QSGAreaAllocatorNode **)param_1;
    pQVar6 = param_1;
    while (pQVar4 = pQVar3, pQVar4 != (QSGAreaAllocatorNode *)0x0) {
      iVar2 = *(int *)(pQVar4 + 0x1c);
      if (*(QSGAreaAllocatorNode **)(pQVar4 + 0x10) != pQVar6) {
        pQVar3 = *(QSGAreaAllocatorNode **)(pQVar4 + 0x10);
        goto LAB_0026f528;
      }
      if (iVar2 != iVar1) break;
      pQVar6 = pQVar4;
      pQVar3 = *(QSGAreaAllocatorNode **)pQVar4;
    }
LAB_0026f52c:
    if (QVar9 != (QSGAreaAllocatorNode)0x0) {
      return;
    }
  } while( true );
LAB_0026f528:
  if (iVar2 != iVar1) goto LAB_0026f52c;
  if (*(QSGAreaAllocatorNode **)(pQVar3 + 8) == (QSGAreaAllocatorNode *)0x0) {
    plVar8 = *(long **)pQVar3;
    if ((iVar2 == *(int *)((long)plVar8 + 0x1c)) && (pQVar3[0x20] == (QSGAreaAllocatorNode)0x0)) {
      *(int *)(pQVar4 + 0x18) = (int)plVar8[3];
      pQVar6 = (QSGAreaAllocatorNode *)plVar8[1];
      if (pQVar6 == pQVar3) {
        pQVar6 = (QSGAreaAllocatorNode *)plVar8[2];
      }
      lVar7 = *plVar8;
      if (lVar7 == 0) {
        pQVar5 = this;
      }
      else {
        pQVar5 = (QSGAreaAllocator *)(lVar7 + 0x10);
        if (plVar8 == *(long **)(lVar7 + 8)) {
          pQVar5 = (QSGAreaAllocator *)(lVar7 + 8);
        }
      }
      *(long *)pQVar6 = lVar7;
      *(QSGAreaAllocatorNode **)pQVar5 = pQVar6;
      plVar8[1] = 0;
      plVar8[2] = 0;
      FUN_0026f0bc(plVar8);
      operator_delete(plVar8);
      FUN_0026f0bc(pQVar3);
      operator_delete(pQVar3);
      goto LAB_0026f408;
    }
    goto LAB_0026f52c;
  }
  iVar1 = *(int *)(pQVar3 + 0x1c);
  pQVar3 = *(QSGAreaAllocatorNode **)(pQVar3 + 8);
  goto LAB_0026f528;
}

