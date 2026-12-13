// 功能：SparseArray：删除 Node。
// rea decompile_all
// name: QV4::SparseArray::deleteNode
// address: 0x21b838
// body: available
// range: 0x21b838-0x21bbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::SparseArray::deleteNode(QV4::SparseArrayNode*) */

void __thiscall QV4::SparseArray::deleteNode(SparseArray *this,SparseArrayNode *param_1)

{
  ulong *puVar1;
  SparseArrayNode *pSVar2;
  ulong uVar3;
  ulong *puVar4;
  SparseArrayNode *pSVar5;
  SparseArrayNode *pSVar6;
  SparseArrayNode *__ptr;
  
  pSVar5 = *(SparseArrayNode **)(param_1 + 8);
  __ptr = *(SparseArrayNode **)(param_1 + 0x10);
  if (pSVar5 == (SparseArrayNode *)0x0) {
    pSVar5 = __ptr;
    if (*(SparseArrayNode **)(this + 0x30) == param_1) {
      if (__ptr == (SparseArrayNode *)0x0) {
        *(ulong *)(this + 0x30) = *(ulong *)param_1 & 0xfffffffffffffffc;
      }
      else {
        *(SparseArrayNode **)(this + 0x30) = __ptr;
      }
    }
  }
  else if (__ptr != (SparseArrayNode *)0x0) {
    for (; *(SparseArrayNode **)(__ptr + 8) != (SparseArrayNode *)0x0;
        __ptr = *(SparseArrayNode **)(__ptr + 8)) {
    }
    pSVar5 = *(SparseArrayNode **)(__ptr + 0x10);
    if (__ptr != param_1) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + *(int *)(__ptr + 0x18);
      pSVar2 = (SparseArrayNode *)(*(ulong *)__ptr & 0xfffffffffffffffc);
      for (pSVar6 = pSVar2; pSVar6 != param_1;
          pSVar6 = (SparseArrayNode *)(*(ulong *)pSVar6 & 0xfffffffffffffffc)) {
        *(int *)(pSVar6 + 0x18) = *(int *)(pSVar6 + 0x18) - *(int *)(__ptr + 0x18);
      }
      *(undefined4 *)(__ptr + 0x18) = 0;
      *(undefined4 *)(pSVar6 + 0x1c) = *(undefined4 *)(__ptr + 0x1c);
      if (*(SparseArrayNode **)(pSVar6 + 0x10) == __ptr) {
        *(SparseArrayNode **)(pSVar6 + 0x10) = pSVar5;
      }
      else {
        *(SparseArrayNode **)(pSVar2 + 8) = pSVar5;
        pSVar6 = pSVar2;
      }
      if (pSVar5 != (SparseArrayNode *)0x0) {
        *(ulong *)pSVar5 = (ulong)pSVar6 | *(ulong *)pSVar5 & 3;
      }
      goto LAB_0021b96c;
    }
  }
  pSVar6 = (SparseArrayNode *)(*(ulong *)param_1 & 0xfffffffffffffffc);
  if (pSVar5 != (SparseArrayNode *)0x0) {
    *(ulong *)pSVar5 = *(ulong *)pSVar5 & 3 | (ulong)pSVar6;
  }
  if (*(SparseArrayNode **)(this + 0x18) == param_1) {
    *(SparseArrayNode **)(this + 0x18) = pSVar5;
  }
  else {
    uVar3 = *(ulong *)param_1 & 0xfffffffffffffffc;
    if (*(SparseArrayNode **)(uVar3 + 8) == param_1) {
      *(SparseArrayNode **)(uVar3 + 8) = pSVar5;
    }
    else {
      *(SparseArrayNode **)(uVar3 + 0x10) = pSVar5;
    }
  }
  if ((pSVar5 != (SparseArrayNode *)0x0) && (*(SparseArrayNode **)(param_1 + 0x10) == pSVar5)) {
    *(int *)(pSVar5 + 0x18) = *(int *)(pSVar5 + 0x18) + *(int *)(param_1 + 0x18);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  __ptr = param_1;
LAB_0021b96c:
  if ((*(ulong *)__ptr & 1) != 0) {
    while( true ) {
      pSVar2 = pSVar6;
      pSVar6 = *(SparseArrayNode **)(this + 0x18);
      if (*(SparseArrayNode **)(this + 0x18) == pSVar5) break;
      if ((pSVar5 != (SparseArrayNode *)0x0) && ((*(ulong *)pSVar5 & 1) == 0)) {
        pSVar6 = pSVar5;
        goto LAB_0021ba60;
      }
      pSVar6 = *(SparseArrayNode **)(pSVar2 + 8);
      if (pSVar6 == pSVar5) {
        pSVar5 = *(SparseArrayNode **)(pSVar2 + 0x10);
        if ((*(ulong *)pSVar5 & 1) == 0) {
          *(ulong *)pSVar5 = *(ulong *)pSVar5 | 1;
          *(ulong *)pSVar2 = *(ulong *)pSVar2 & 0xfffffffffffffffe;
          rotateLeft(this,pSVar2);
          pSVar5 = *(SparseArrayNode **)(pSVar2 + 0x10);
        }
        puVar4 = *(ulong **)(pSVar5 + 8);
        puVar1 = *(ulong **)(pSVar5 + 0x10);
        if (((puVar4 != (ulong *)0x0) && ((*puVar4 & 1) == 0)) ||
           ((puVar1 != (ulong *)0x0 && ((*puVar1 & 1) == 0)))) {
          if ((puVar1 == (ulong *)0x0) || ((*puVar1 & 1) != 0)) {
            if (puVar4 != (ulong *)0x0) {
              *puVar4 = *puVar4 | 1;
            }
            *(ulong *)pSVar5 = *(ulong *)pSVar5 & 0xfffffffffffffffe;
            rotateRight(this,pSVar5);
            pSVar5 = *(SparseArrayNode **)(pSVar2 + 0x10);
          }
          uVar3 = *(ulong *)pSVar5 | 1;
          if ((*(ulong *)pSVar2 & 1) == 0) {
            uVar3 = *(ulong *)pSVar5 & 0xfffffffffffffffe;
          }
          *(ulong *)pSVar5 = uVar3;
          *(ulong *)pSVar2 = *(ulong *)pSVar2 | 1;
          puVar4 = *(ulong **)(pSVar5 + 0x10);
          if (puVar4 != (ulong *)0x0) {
            *puVar4 = *puVar4 | 1;
          }
          rotateLeft(this,pSVar2);
          break;
        }
        *(ulong *)pSVar5 = *(ulong *)pSVar5 & 0xfffffffffffffffe;
      }
      else {
        if ((*(ulong *)pSVar6 & 1) == 0) {
          *(ulong *)pSVar6 = *(ulong *)pSVar6 | 1;
          *(ulong *)pSVar2 = *(ulong *)pSVar2 & 0xfffffffffffffffe;
          rotateRight(this,pSVar2);
          pSVar6 = *(SparseArrayNode **)(pSVar2 + 8);
        }
        puVar4 = *(ulong **)(pSVar6 + 8);
        puVar1 = *(ulong **)(pSVar6 + 0x10);
        if (((puVar1 != (ulong *)0x0) && ((*puVar1 & 1) == 0)) ||
           ((puVar4 != (ulong *)0x0 && ((*puVar4 & 1) == 0)))) {
          if ((puVar4 == (ulong *)0x0) || ((*puVar4 & 1) != 0)) {
            if (puVar1 != (ulong *)0x0) {
              *puVar1 = *puVar1 | 1;
            }
            *(ulong *)pSVar6 = *(ulong *)pSVar6 & 0xfffffffffffffffe;
            rotateLeft(this,pSVar6);
            pSVar6 = *(SparseArrayNode **)(pSVar2 + 8);
          }
          uVar3 = *(ulong *)pSVar6 | 1;
          if ((*(ulong *)pSVar2 & 1) == 0) {
            uVar3 = *(ulong *)pSVar6 & 0xfffffffffffffffe;
          }
          *(ulong *)pSVar6 = uVar3;
          *(ulong *)pSVar2 = *(ulong *)pSVar2 | 1;
          puVar4 = *(ulong **)(pSVar6 + 8);
          if (puVar4 != (ulong *)0x0) {
            *puVar4 = *puVar4 | 1;
          }
          rotateRight(this,pSVar2);
          pSVar6 = pSVar5;
          break;
        }
        *(ulong *)pSVar6 = *(ulong *)pSVar6 & 0xfffffffffffffffe;
      }
      pSVar6 = (SparseArrayNode *)(*(ulong *)pSVar2 & 0xfffffffffffffffc);
      pSVar5 = pSVar2;
    }
    if (pSVar6 != (SparseArrayNode *)0x0) {
LAB_0021ba60:
      *(ulong *)pSVar6 = *(ulong *)pSVar6 | 1;
    }
  }
  free(__ptr);
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  return;
}

