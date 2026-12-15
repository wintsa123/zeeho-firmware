// 功能：析构 CallBackEventManager 对象。
// rea decompile_all
// name: ECSDKFrameWork::CallBackEventManager::~CallBackEventManager
// address: 0x14ae08
// body: available
// range: 0x14ae08-0x14b1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14b0a0 to 0x135f10 <EXTERNAL>::std::condition_variable::~condition_variable (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0014b000) */
/* WARNING: Removing unreachable block (ram,0x0014b010) */
/* WARNING: Removing unreachable block (ram,0x0014aea8) */
/* WARNING: Removing unreachable block (ram,0x0014aeb8) */
/* WARNING: Removing unreachable block (ram,0x0014af64) */
/* WARNING: Removing unreachable block (ram,0x0014af74) */
/* WARNING: Removing unreachable block (ram,0x0014b164) */
/* WARNING: Removing unreachable block (ram,0x0014b174) */
/* ECSDKFrameWork::CallBackEventManager::~CallBackEventManager() */

void __thiscall
ECSDKFrameWork::CallBackEventManager::~CallBackEventManager(CallBackEventManager *this)

{
  long lVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  long *plVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar15;
  undefined8 *puVar14;
  long *plVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  
  *(undefined ***)this = &PTR_start_001cddd0;
  plVar9 = *(long **)(this + 0xa8);
  lVar11 = *(long *)(this + 0xa0);
  plVar19 = *(long **)(this + 200);
  lVar17 = *(long *)(this + 0x90);
  lVar5 = *(long *)(this + 0xb0);
  lVar18 = *(long *)(this + 0xb8);
  plVar13 = plVar9;
joined_r0x0014ae58:
  plVar13 = plVar13 + 1;
  if (plVar13 < plVar19) {
    lVar12 = *plVar13;
    lVar1 = lVar12 + 0x200;
    do {
      while (plVar16 = *(long **)(lVar12 + 8), plVar16 == (long *)0x0) {
LAB_0014ae90:
        lVar12 = lVar12 + 0x10;
        if (lVar1 == lVar12) goto joined_r0x0014ae58;
      }
      plVar2 = plVar16 + 1;
      do {
        lVar8 = *plVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar7) {
          *(int *)plVar2 = (int)lVar8 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar8 != 1) goto LAB_0014ae90;
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar3 = (int *)((long)plVar16 + 0xc);
      do {
        iVar4 = *piVar3;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar7) {
          *piVar3 = iVar4 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar4 != 1) goto LAB_0014ae90;
      lVar12 = lVar12 + 0x10;
      (**(code **)(*plVar16 + 0x18))(plVar16);
    } while (lVar1 != lVar12);
    goto joined_r0x0014ae58;
  }
  if (plVar9 != plVar19) {
joined_r0x0014af24:
    if (lVar17 != lVar11) {
      do {
        plVar13 = *(long **)(lVar17 + 8);
        if (plVar13 != (long *)0x0) {
          plVar9 = plVar13 + 1;
          do {
            lVar1 = *plVar9;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar9,0x10);
            if (bVar7) {
              *(int *)plVar9 = (int)lVar1 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if ((int)lVar1 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            piVar3 = (int *)((long)plVar13 + 0xc);
            do {
              iVar4 = *piVar3;
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar7) {
                *piVar3 = iVar4 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar4 == 1) goto code_r0x0014af98;
          }
        }
        lVar17 = lVar17 + 0x10;
        if (lVar11 == lVar17) break;
      } while( true );
    }
    goto joined_r0x0014afbc;
  }
  for (; lVar17 != lVar5; lVar17 = lVar17 + 0x10) {
    plVar13 = *(long **)(lVar17 + 8);
    if (plVar13 != (long *)0x0) {
      plVar9 = plVar13 + 1;
      do {
        lVar18 = *plVar9;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar7) {
          *(int *)plVar9 = (int)lVar18 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar18 == 1) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        piVar3 = (int *)((long)plVar13 + 0xc);
        do {
          iVar4 = *piVar3;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar7) {
            *piVar3 = iVar4 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar4 == 1) {
          (**(code **)(*plVar13 + 0x18))(plVar13);
        }
      }
    }
  }
LAB_0014b050:
  pvVar10 = *(void **)(this + 0x80);
  if (pvVar10 != (void *)0x0) {
    lVar17 = *(long *)(this + 200);
    puVar14 = *(undefined8 **)(this + 0xa8);
    if (*(undefined8 **)(this + 0xa8) < (undefined8 *)(lVar17 + 8U)) {
      do {
        puVar15 = puVar14 + 1;
        operator_delete((void *)*puVar14);
        puVar14 = puVar15;
      } while (puVar15 < (undefined8 *)(lVar17 + 8U));
      pvVar10 = *(void **)(this + 0x80);
    }
    operator_delete(pvVar10);
  }
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x40));
  return;
code_r0x0014af98:
  lVar17 = lVar17 + 0x10;
  (**(code **)(*plVar13 + 0x18))(plVar13);
  goto joined_r0x0014af24;
joined_r0x0014afbc:
  if (lVar5 != lVar18) {
    do {
      plVar13 = *(long **)(lVar18 + 8);
      if (plVar13 != (long *)0x0) {
        plVar9 = plVar13 + 1;
        do {
          lVar17 = *plVar9;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar9,0x10);
          if (bVar7) {
            *(int *)plVar9 = (int)lVar17 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((int)lVar17 == 1) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          piVar3 = (int *)((long)plVar13 + 0xc);
          do {
            iVar4 = *piVar3;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar7) {
              *piVar3 = iVar4 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar4 == 1) goto code_r0x0014b034;
        }
      }
      lVar18 = lVar18 + 0x10;
      if (lVar5 == lVar18) break;
    } while( true );
  }
  goto LAB_0014b050;
code_r0x0014b034:
  lVar18 = lVar18 + 0x10;
  (**(code **)(*plVar13 + 0x18))(plVar13);
  goto joined_r0x0014afbc;
}

