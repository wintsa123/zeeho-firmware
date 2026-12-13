// 功能：析构 Message 对象。
// rea decompile_all
// name: mmi::utils::Message::~Message
// address: 0x1a9e70
// body: available
// range: 0x1a9e70-0x1aa1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1aa0dc to 0x181490 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1aa114 to 0x181490 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001aa118) */
/* WARNING: Removing unreachable block (ram,0x001aa128) */
/* WARNING: Removing unreachable block (ram,0x001a9efc) */
/* WARNING: Removing unreachable block (ram,0x001a9f0c) */
/* WARNING: Removing unreachable block (ram,0x001aa148) */
/* WARNING: Removing unreachable block (ram,0x001aa0e0) */
/* mmi::utils::Message::~Message() */

void __thiscall mmi::utils::Message::~Message(Message *this)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  void *pvVar10;
  
  *(undefined ***)this = &PTR__Message_00248760;
  puVar7 = *(void **)(this + 200);
  while (puVar7 != (void *)0x0) {
    plVar9 = (long *)puVar7[6];
    pvVar10 = (void *)*puVar7;
    if (plVar9 != (long *)0x0) {
      plVar1 = plVar9 + 1;
      do {
        lVar8 = *plVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar8 == 1) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        piVar2 = (int *)((long)plVar9 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = iVar3 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar3 == 1) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
    }
    if ((void *)puVar7[1] != puVar7 + 3) {
      operator_delete((void *)puVar7[1]);
    }
    operator_delete(puVar7);
    puVar7 = pvVar10;
  }
  memset(*(void **)(this + 0xb8),0,*(long *)(this + 0xc0) << 3);
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  if (*(Message **)(this + 0xb8) != this + 0xe8) {
    operator_delete(*(Message **)(this + 0xb8));
  }
  puVar7 = *(void **)(this + 0x90);
  while (puVar7 != (void *)0x0) {
    pvVar10 = (void *)*puVar7;
    if ((void *)puVar7[5] != puVar7 + 7) {
      operator_delete((void *)puVar7[5]);
    }
    if ((void *)puVar7[1] != puVar7 + 3) {
      operator_delete((void *)puVar7[1]);
    }
    operator_delete(puVar7);
    puVar7 = pvVar10;
  }
  memset(*(void **)(this + 0x80),0,*(long *)(this + 0x88) << 3);
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  if (*(Message **)(this + 0x80) != this + 0xb0) {
    operator_delete(*(Message **)(this + 0x80));
  }
  puVar7 = *(undefined8 **)(this + 0x58);
  while (puVar7 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)*puVar7;
    if ((undefined8 *)puVar7[1] != puVar7 + 3) {
      operator_delete((undefined8 *)puVar7[1]);
    }
    operator_delete(puVar7);
    puVar7 = puVar4;
  }
  memset(*(void **)(this + 0x48),0,*(long *)(this + 0x50) << 3);
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  if (*(Message **)(this + 0x48) != this + 0x78) {
    operator_delete(*(Message **)(this + 0x48));
  }
  plVar9 = *(long **)(this + 0x38);
  if (plVar9 != (long *)0x0) {
    piVar2 = (int *)((long)plVar9 + 0xc);
    do {
      iVar3 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 == 1) {
      (**(code **)(*plVar9 + 0x18))();
    }
  }
  plVar9 = *(long **)(this + 0x28);
  if (plVar9 != (long *)0x0) {
    plVar1 = plVar9 + 1;
    do {
      lVar8 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar8 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar8 == 1) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      piVar2 = (int *)((long)plVar9 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  plVar9 = *(long **)(this + 0x10);
  if (plVar9 != (long *)0x0) {
    piVar2 = (int *)((long)plVar9 + 0xc);
    do {
      iVar3 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 == 1) {
      (**(code **)(*plVar9 + 0x18))();
      operator_delete(this,0xf0);
      return;
    }
  }
  operator_delete(this,0xf0);
  return;
}

