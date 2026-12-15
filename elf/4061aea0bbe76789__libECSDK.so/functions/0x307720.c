// 功能：功能未能确认；可见对 CarbitECSDK::ECTimerManager::addTimer、CarbitECSDK::Util::sleep 的调用。
// rea decompile_all
// name: FUN_00307720
// address: 0x307720
// body: available
// range: 0x307720-0x308323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00307ef4) */
/* WARNING: Removing unreachable block (ram,0x00307f04) */
/* WARNING: Removing unreachable block (ram,0x0030803c) */
/* WARNING: Removing unreachable block (ram,0x00307d6c) */
/* WARNING: Removing unreachable block (ram,0x00307d7c) */
/* WARNING: Removing unreachable block (ram,0x00307f90) */
/* WARNING: Removing unreachable block (ram,0x00307fa0) */
/* WARNING: Removing unreachable block (ram,0x0030806c) */
/* WARNING: Removing unreachable block (ram,0x00307e58) */
/* WARNING: Removing unreachable block (ram,0x00307e68) */
/* WARNING: Removing unreachable block (ram,0x00307f40) */
/* WARNING: Removing unreachable block (ram,0x00307f50) */
/* WARNING: Removing unreachable block (ram,0x00307e08) */
/* WARNING: Removing unreachable block (ram,0x00307e18) */
/* WARNING: Removing unreachable block (ram,0x00307ea4) */
/* WARNING: Removing unreachable block (ram,0x00307eb4) */
/* WARNING: Removing unreachable block (ram,0x0030805c) */
/* WARNING: Removing unreachable block (ram,0x0030802c) */
/* WARNING: Removing unreachable block (ram,0x0030804c) */
/* WARNING: Removing unreachable block (ram,0x00307fdc) */
/* WARNING: Removing unreachable block (ram,0x00307fec) */
/* WARNING: Removing unreachable block (ram,0x00307dbc) */
/* WARNING: Removing unreachable block (ram,0x00307dcc) */
/* WARNING: Removing unreachable block (ram,0x00307d20) */
/* WARNING: Removing unreachable block (ram,0x00307d30) */
/* WARNING: Removing unreachable block (ram,0x00307c98) */
/* WARNING: Removing unreachable block (ram,0x00307ca8) */

void FUN_00307720(void)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  ECTimerManager *pEVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 local_98;
  long *local_90;
  undefined8 local_88;
  long *local_80;
  undefined8 local_78;
  long *local_70;
  undefined8 local_68;
  long *local_60;
  undefined8 local_58;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  code *pcStack_8;
  
  local_98 = 0;
  local_90 = (long *)0x0;
  local_38 = (undefined8 *)0x0;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
                    /* try { // try from 0030775c to 0030775f has its CatchHandler @ 0030839c */
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::createInstance);
  pEVar7 = CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::sInstance;
  do {
    local_10 = FUN_00306e20;
    pcStack_8 = FUN_00306f18;
                    /* try { // try from 003077c4 to 003077c7 has its CatchHandler @ 0030837c */
    CarbitECSDK::ECTimerManager::addTimer(&local_48,pEVar7,auStack_20,1000,"0");
    plVar10 = local_90;
    local_98 = local_48;
    local_90 = local_40;
    local_48 = 0;
    local_40 = (long *)0x0;
    if (plVar10 != (long *)0x0) {
      plVar1 = plVar10 + 1;
      do {
        lVar6 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        piVar2 = (int *)((long)plVar10 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 == 1) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
        plVar10 = local_40;
        if (local_40 != (long *)0x0) {
          plVar1 = local_40 + 1;
          do {
            lVar6 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar6 == 1) {
            (**(code **)(*local_40 + 0x10))(local_40);
            piVar2 = (int *)((long)plVar10 + 0xc);
            do {
              iVar3 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 == 1) {
              (**(code **)(*plVar10 + 0x18))(plVar10);
            }
          }
        }
      }
    }
    if (local_10 != (code *)0x0) {
      (*local_10)(auStack_20,auStack_20,3);
    }
    if (local_30 == local_28) {
      std::
      vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                  *)&local_38,local_30,&local_98);
    }
    else {
      if (local_30 != (undefined8 *)0x0) {
        *local_30 = local_98;
        local_30[1] = local_90;
        if (local_90 != (long *)0x0) {
          plVar10 = local_90 + 1;
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar5) {
              *(int *)plVar10 = (int)*plVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
      }
      local_30 = local_30 + 2;
    }
    local_10 = FUN_00306e50;
    pcStack_8 = (code *)0x306f50;
                    /* try { // try from 003078b0 to 003078b3 has its CatchHandler @ 0030835c */
    CarbitECSDK::ECTimerManager::addTimer(&local_58,pEVar7,auStack_20,1000,"1");
    plVar10 = local_90;
    local_98 = local_58;
    local_90 = local_50;
    local_58 = 0;
    local_50 = (long *)0x0;
    if (plVar10 != (long *)0x0) {
      plVar1 = plVar10 + 1;
      do {
        lVar6 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        piVar2 = (int *)((long)plVar10 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 == 1) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
        plVar10 = local_50;
        if (local_50 != (long *)0x0) {
          plVar1 = local_50 + 1;
          do {
            lVar6 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar6 == 1) {
            (**(code **)(*local_50 + 0x10))(local_50);
            piVar2 = (int *)((long)plVar10 + 0xc);
            do {
              iVar3 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 == 1) {
              (**(code **)(*plVar10 + 0x18))(plVar10);
            }
          }
        }
      }
    }
    if (local_10 != (code *)0x0) {
      (*local_10)(auStack_20,auStack_20,3);
    }
    if (local_30 == local_28) {
      std::
      vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                  *)&local_38,local_30,&local_98);
    }
    else {
      if (local_30 != (undefined8 *)0x0) {
        *local_30 = local_98;
        local_30[1] = local_90;
        if (local_90 != (long *)0x0) {
          plVar10 = local_90 + 1;
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar5) {
              *(int *)plVar10 = (int)*plVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
      }
      local_30 = local_30 + 2;
    }
    local_10 = FUN_00306e80;
    pcStack_8 = (code *)&LAB_00307040;
                    /* try { // try from 00307998 to 0030799b has its CatchHandler @ 003083a4 */
    CarbitECSDK::ECTimerManager::addTimer(&local_68,pEVar7,auStack_20,100,"2");
    plVar10 = local_90;
    local_98 = local_68;
    local_90 = local_60;
    local_68 = 0;
    local_60 = (long *)0x0;
    if (plVar10 != (long *)0x0) {
      plVar1 = plVar10 + 1;
      do {
        lVar6 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        piVar2 = (int *)((long)plVar10 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 == 1) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
        plVar10 = local_60;
        if (local_60 != (long *)0x0) {
          plVar1 = local_60 + 1;
          do {
            lVar6 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar6 == 1) {
            (**(code **)(*local_60 + 0x10))(local_60);
            piVar2 = (int *)((long)plVar10 + 0xc);
            do {
              iVar3 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 == 1) {
              (**(code **)(*plVar10 + 0x18))(plVar10);
            }
          }
        }
      }
    }
    if (local_10 != (code *)0x0) {
      (*local_10)(auStack_20,auStack_20,3);
    }
    if (local_30 == local_28) {
      std::
      vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                  *)&local_38,local_30,&local_98);
    }
    else {
      if (local_30 != (undefined8 *)0x0) {
        *local_30 = local_98;
        local_30[1] = local_90;
        if (local_90 != (long *)0x0) {
          plVar10 = local_90 + 1;
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar5) {
              *(int *)plVar10 = (int)*plVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
      }
      local_30 = local_30 + 2;
    }
    local_10 = FUN_00306eb0;
    pcStack_8 = (code *)0x307078;
                    /* try { // try from 00307a80 to 00307a83 has its CatchHandler @ 00308324 */
    CarbitECSDK::ECTimerManager::addTimer(&local_78,pEVar7,auStack_20,500,"3");
    plVar10 = local_90;
    local_98 = local_78;
    local_90 = local_70;
    local_78 = 0;
    local_70 = (long *)0x0;
    if (plVar10 != (long *)0x0) {
      plVar1 = plVar10 + 1;
      do {
        lVar6 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        piVar2 = (int *)((long)plVar10 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 == 1) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
        plVar10 = local_70;
        if (local_70 != (long *)0x0) {
          plVar1 = local_70 + 1;
          do {
            lVar6 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar6 == 1) {
            (**(code **)(*local_70 + 0x10))(local_70);
            piVar2 = (int *)((long)plVar10 + 0xc);
            do {
              iVar3 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 == 1) {
              (**(code **)(*plVar10 + 0x18))(plVar10);
            }
          }
        }
      }
    }
    if (local_10 != (code *)0x0) {
      (*local_10)(auStack_20,auStack_20,3);
    }
    if (local_30 == local_28) {
      std::
      vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                  *)&local_38,local_30,&local_98);
    }
    else {
      if (local_30 != (undefined8 *)0x0) {
        *local_30 = local_98;
        local_30[1] = local_90;
        if (local_90 != (long *)0x0) {
          plVar10 = local_90 + 1;
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar5) {
              *(int *)plVar10 = (int)*plVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
      }
      local_30 = local_30 + 2;
    }
    local_10 = FUN_00306ee8;
    pcStack_8 = (code *)&LAB_00306ee0;
                    /* try { // try from 00307b68 to 00307b6b has its CatchHandler @ 003083c4 */
    CarbitECSDK::ECTimerManager::addTimer(&local_88,pEVar7,auStack_20,1,&DAT_00425d90);
    plVar10 = local_90;
    local_98 = local_88;
    local_90 = local_80;
    local_88 = 0;
    local_80 = (long *)0x0;
    if (plVar10 != (long *)0x0) {
      plVar1 = plVar10 + 1;
      do {
        lVar6 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        piVar2 = (int *)((long)plVar10 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 == 1) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
        plVar10 = local_80;
        if (local_80 != (long *)0x0) {
          plVar1 = local_80 + 1;
          do {
            lVar6 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar6 == 1) {
            (**(code **)(*local_80 + 0x10))(local_80);
            piVar2 = (int *)((long)plVar10 + 0xc);
            do {
              iVar3 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 == 1) {
              (**(code **)(*plVar10 + 0x18))(plVar10);
            }
          }
        }
      }
    }
    if (local_10 != (code *)0x0) {
      (*local_10)(auStack_20,auStack_20,3);
    }
    if (local_30 == local_28) {
      std::
      vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                  *)&local_38,local_30,&local_98);
    }
    else {
      if (local_30 != (undefined8 *)0x0) {
        *local_30 = local_98;
        local_30[1] = local_90;
        if (local_90 != (long *)0x0) {
          plVar10 = local_90 + 1;
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar5) {
              *(int *)plVar10 = (int)*plVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
      }
      local_30 = local_30 + 2;
    }
                    /* try { // try from 00307c28 to 003080c7 has its CatchHandler @ 0030839c */
    CarbitECSDK::Util::sleep(2000);
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::createInstance);
    CarbitECSDK::ECTimerManager::removeTimer
              (CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::sInstance,(vector *)&local_38);
    puVar9 = local_30;
    puVar8 = local_38;
    if (local_38 != local_30) {
      puVar11 = local_38;
LAB_00307c8c:
      do {
        plVar10 = (long *)puVar11[1];
        if (plVar10 != (long *)0x0) {
          plVar1 = plVar10 + 1;
          do {
            lVar6 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar6 == 1) {
            (**(code **)(*plVar10 + 0x10))(plVar10);
            piVar2 = (int *)((long)plVar10 + 0xc);
            do {
              iVar3 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 == 1) {
              puVar11 = puVar11 + 2;
              (**(code **)(*plVar10 + 0x18))(plVar10);
              if (puVar9 == puVar11) break;
              goto LAB_00307c8c;
            }
          }
        }
        puVar11 = puVar11 + 2;
      } while (puVar9 != puVar11);
    }
    local_30 = puVar8;
    CarbitECSDK::Util::sleep(2000);
  } while( true );
}

