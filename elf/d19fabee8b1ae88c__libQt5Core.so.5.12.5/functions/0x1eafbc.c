// 功能：功能未能确认；可见对 rotateLeft、rotateRight 的调用。
// rea decompile_all
// name: QMapDataBase::freeNodeAndRebalance
// address: 0x1eafbc
// body: available
// range: 0x1eafbc-0x1eb373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMapDataBase::freeNodeAndRebalance(QMapNodeBase*) */

void __thiscall QMapDataBase::freeNodeAndRebalance(QMapDataBase *this,QMapNodeBase *param_1)

{
  ulong *puVar1;
  QMapNodeBase *pQVar2;
  ulong uVar3;
  ulong *puVar4;
  QMapNodeBase *pQVar5;
  QMapNodeBase *pQVar6;
  QMapNodeBase *pQVar7;
  
  pQVar5 = *(QMapNodeBase **)(param_1 + 8);
  pQVar7 = *(QMapNodeBase **)(param_1 + 0x10);
  if (pQVar5 == (QMapNodeBase *)0x0) {
    pQVar6 = pQVar7;
    if (*(QMapNodeBase **)(this + 0x20) == param_1) {
      if (pQVar7 == (QMapNodeBase *)0x0) {
        *(ulong *)(this + 0x20) = *(ulong *)param_1 & 0xfffffffffffffffc;
      }
      else {
        *(QMapNodeBase **)(this + 0x20) = pQVar7;
      }
    }
  }
  else if (pQVar7 == (QMapNodeBase *)0x0) {
    pQVar6 = pQVar5;
  }
  else {
    pQVar2 = pQVar7;
    while (*(QMapNodeBase **)(pQVar2 + 8) != (QMapNodeBase *)0x0) {
      pQVar2 = *(QMapNodeBase **)(pQVar2 + 8);
    }
    pQVar6 = *(QMapNodeBase **)(pQVar2 + 0x10);
    if (pQVar2 != param_1) {
      *(ulong *)pQVar5 = *(ulong *)pQVar5 & 3 | (ulong)pQVar2;
      *(QMapNodeBase **)(pQVar2 + 8) = pQVar5;
      if (pQVar2 == pQVar7) {
        pQVar5 = pQVar2;
      }
      else {
        uVar3 = *(ulong *)pQVar2;
        if (pQVar6 != (QMapNodeBase *)0x0) {
          *(ulong *)pQVar6 = *(ulong *)pQVar6 & 3 | uVar3 & 0xfffffffffffffffc;
        }
        *(QMapNodeBase **)((*(ulong *)pQVar2 & 0xfffffffffffffffc) + 8) = pQVar6;
        *(QMapNodeBase **)(pQVar2 + 0x10) = pQVar7;
        **(ulong **)(param_1 + 0x10) = (ulong)pQVar2 | **(ulong **)(param_1 + 0x10) & 3;
        pQVar5 = (QMapNodeBase *)(uVar3 & 0xfffffffffffffffc);
      }
      uVar3 = *(ulong *)param_1 & 0xfffffffffffffffc;
      if (*(QMapNodeBase **)(this + 0x10) == param_1) {
        *(QMapNodeBase **)(this + 0x10) = pQVar2;
      }
      else if (*(QMapNodeBase **)(uVar3 + 8) == param_1) {
        *(QMapNodeBase **)(uVar3 + 8) = pQVar2;
      }
      else {
        *(QMapNodeBase **)(uVar3 + 0x10) = pQVar2;
      }
      uVar3 = *(ulong *)pQVar2 & 3 | uVar3;
      *(ulong *)pQVar2 = uVar3;
      FUN_001eac74(pQVar2,(uint)*(undefined8 *)param_1 & 1);
      FUN_001eac74(param_1,(uint)uVar3 & 1);
      goto LAB_001eb0f4;
    }
  }
  pQVar5 = (QMapNodeBase *)(*(ulong *)param_1 & 0xfffffffffffffffc);
  if (pQVar6 != (QMapNodeBase *)0x0) {
    *(ulong *)pQVar6 = *(ulong *)pQVar6 & 3 | (ulong)pQVar5;
  }
  if (*(QMapNodeBase **)(this + 0x10) == param_1) {
    *(QMapNodeBase **)(this + 0x10) = pQVar6;
  }
  else {
    uVar3 = *(ulong *)param_1 & 0xfffffffffffffffc;
    if (*(QMapNodeBase **)(uVar3 + 8) == param_1) {
      *(QMapNodeBase **)(uVar3 + 8) = pQVar6;
    }
    else {
      *(QMapNodeBase **)(uVar3 + 0x10) = pQVar6;
    }
  }
LAB_001eb0f4:
  if ((*(ulong *)param_1 & 1) != 0) {
    while (pQVar7 = pQVar5, pQVar5 = *(QMapNodeBase **)(this + 0x10),
          *(QMapNodeBase **)(this + 0x10) != pQVar6) {
      if ((pQVar6 != (QMapNodeBase *)0x0) && ((*(ulong *)pQVar6 & 1) == 0)) {
        pQVar5 = pQVar6;
        goto LAB_001eb214;
      }
      pQVar5 = *(QMapNodeBase **)(pQVar7 + 8);
      if (pQVar5 == pQVar6) {
        pQVar6 = *(QMapNodeBase **)(pQVar7 + 0x10);
        if ((*(ulong *)pQVar6 & 1) == 0) {
          *(ulong *)pQVar6 = *(ulong *)pQVar6 | 1;
          *(ulong *)pQVar7 = *(ulong *)pQVar7 & 0xfffffffffffffffe;
          rotateLeft(this,pQVar7);
          pQVar6 = *(QMapNodeBase **)(pQVar7 + 0x10);
        }
        puVar4 = *(ulong **)(pQVar6 + 8);
        puVar1 = *(ulong **)(pQVar6 + 0x10);
        if (((puVar4 != (ulong *)0x0) && ((*puVar4 & 1) == 0)) ||
           ((puVar1 != (ulong *)0x0 && ((*puVar1 & 1) == 0)))) {
          if ((puVar1 == (ulong *)0x0) || ((*puVar1 & 1) != 0)) {
            if (puVar4 != (ulong *)0x0) {
              *puVar4 = *puVar4 | 1;
            }
            *(ulong *)pQVar6 = *(ulong *)pQVar6 & 0xfffffffffffffffe;
            rotateRight(this,pQVar6);
            pQVar6 = *(QMapNodeBase **)(pQVar7 + 0x10);
          }
          FUN_001eac74(pQVar6,(uint)*(undefined8 *)pQVar7 & 1);
          *(ulong *)pQVar7 = *(ulong *)pQVar7 | 1;
          puVar4 = *(ulong **)(pQVar6 + 0x10);
          if (puVar4 != (ulong *)0x0) {
            *puVar4 = *puVar4 | 1;
          }
          rotateLeft(this,pQVar7);
          break;
        }
        *(ulong *)pQVar6 = *(ulong *)pQVar6 & 0xfffffffffffffffe;
      }
      else {
        if ((*(ulong *)pQVar5 & 1) == 0) {
          *(ulong *)pQVar5 = *(ulong *)pQVar5 | 1;
          *(ulong *)pQVar7 = *(ulong *)pQVar7 & 0xfffffffffffffffe;
          rotateRight(this,pQVar7);
          pQVar5 = *(QMapNodeBase **)(pQVar7 + 8);
        }
        puVar4 = *(ulong **)(pQVar5 + 8);
        puVar1 = *(ulong **)(pQVar5 + 0x10);
        if (((puVar1 != (ulong *)0x0) && ((*puVar1 & 1) == 0)) ||
           ((puVar4 != (ulong *)0x0 && ((*puVar4 & 1) == 0)))) {
          if ((puVar4 == (ulong *)0x0) || ((*puVar4 & 1) != 0)) {
            if (puVar1 != (ulong *)0x0) {
              *puVar1 = *puVar1 | 1;
            }
            *(ulong *)pQVar5 = *(ulong *)pQVar5 & 0xfffffffffffffffe;
            rotateLeft(this,pQVar5);
            pQVar5 = *(QMapNodeBase **)(pQVar7 + 8);
          }
          FUN_001eac74(pQVar5,(uint)*(undefined8 *)pQVar7 & 1);
          *(ulong *)pQVar7 = *(ulong *)pQVar7 | 1;
          puVar4 = *(ulong **)(pQVar5 + 8);
          if (puVar4 != (ulong *)0x0) {
            *puVar4 = *puVar4 | 1;
          }
          rotateRight(this,pQVar7);
          pQVar5 = pQVar6;
          break;
        }
        *(ulong *)pQVar5 = *(ulong *)pQVar5 & 0xfffffffffffffffe;
      }
      pQVar5 = (QMapNodeBase *)(*(ulong *)pQVar7 & 0xfffffffffffffffc);
      pQVar6 = pQVar7;
    }
    if (pQVar5 != (QMapNodeBase *)0x0) {
LAB_001eb214:
      *(ulong *)pQVar5 = *(ulong *)pQVar5 | 1;
    }
  }
  free(param_1);
  *(int *)(this + 4) = *(int *)(this + 4) + -1;
  return;
}

