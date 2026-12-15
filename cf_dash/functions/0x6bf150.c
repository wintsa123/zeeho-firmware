// 功能：功能未能确认；可见对 StackController::signalAddDailogReminder、StackController::signalRefreshStateBar 的调用。
// rea decompile_all
// name: FUN_006bf150
// address: 0x6bf150
// body: available
// range: 0x6bf150-0x6bf9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006bf968) */
/* WARNING: Type propagation algorithm not settling */

void FUN_006bf150(StackController *param_1,int param_2,int param_3,undefined8 *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  QArrayData *local_10;
  QArrayData *local_8;
  
  if (param_2 == 0) {
    if (param_3 == 6) {
      local_8 = *(QArrayData **)param_4[1];
      if (1 < *(int *)local_8 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = *(int *)local_8 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
                    /* try { // try from 006bf5e4 to 006bf5e7 has its CatchHandler @ 006bfa40 */
      StackController::signalAddDailogReminder(param_1,&local_8);
      if (*(int *)local_8 == 0) goto LAB_006bf6b0;
      if (*(int *)local_8 == -1) {
        return;
      }
      do {
        iVar3 = *(int *)local_8 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else if (param_3 < 7) {
      if (param_3 == 2) {
        local_8 = *(QArrayData **)param_4[1];
        if (1 < *(int *)local_8 + 1U) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar2) {
              *(int *)local_8 = *(int *)local_8 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
                    /* try { // try from 006bf640 to 006bf643 has its CatchHandler @ 006bfa70 */
        StackController::signalRefreshStateBar(param_1,&local_8);
        if (*(int *)local_8 == 0) goto LAB_006bf6b0;
        if (*(int *)local_8 == -1) {
          return;
        }
        do {
          iVar3 = *(int *)local_8 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      else if (param_3 < 3) {
        if (param_3 == 0) {
          local_10 = *(QArrayData **)param_4[1];
          if (1 < *(int *)local_10 + 1U) {
            do {
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
              if (bVar2) {
                *(int *)local_10 = *(int *)local_10 + 1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
          }
          local_8 = *(QArrayData **)param_4[2];
          if (1 < *(int *)local_8 + 1U) {
            do {
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
              if (bVar2) {
                *(int *)local_8 = *(int *)local_8 + 1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
          }
                    /* try { // try from 006bf504 to 006bf507 has its CatchHandler @ 006bfa08 */
          StackController::signalNavigationRequested(param_1,&local_10,&local_8);
          if (*(int *)local_8 != 0) {
            if (*(int *)local_8 == -1) goto LAB_006bf530;
            do {
              iVar3 = *(int *)local_8;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
              if (bVar2) {
                *(int *)local_8 = iVar3 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar3 + -1 != 0) goto LAB_006bf530;
          }
          QArrayData::deallocate(local_8,2,8);
LAB_006bf530:
          if (*(int *)local_10 != 0) {
            if (*(int *)local_10 == -1) {
              return;
            }
            do {
              iVar3 = *(int *)local_10;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
              if (bVar2) {
                *(int *)local_10 = iVar3 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar3 + -1 != 0) {
              return;
            }
          }
          QArrayData::deallocate(local_10,2,8);
          return;
        }
        if (param_3 != 1) {
          return;
        }
        local_8 = *(QArrayData **)param_4[1];
        if (1 < *(int *)local_8 + 1U) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar2) {
              *(int *)local_8 = *(int *)local_8 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
                    /* try { // try from 006bf3c0 to 006bf3c3 has its CatchHandler @ 006bfad0 */
        StackController::signalReplaceMainPage(param_1,&local_8);
        if (*(int *)local_8 == 0) goto LAB_006bf6b0;
        if (*(int *)local_8 == -1) {
          return;
        }
        do {
          iVar3 = *(int *)local_8 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      else if (param_3 == 4) {
        local_8 = *(QArrayData **)param_4[1];
        if (1 < *(int *)local_8 + 1U) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar2) {
              *(int *)local_8 = *(int *)local_8 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
                    /* try { // try from 006bf888 to 006bf88b has its CatchHandler @ 006bfaa0 */
        StackController::signalPushDailog(param_1,&local_8);
        if (*(int *)local_8 == 0) goto LAB_006bf6b0;
        if (*(int *)local_8 == -1) {
          return;
        }
        do {
          iVar3 = *(int *)local_8 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      else if (param_3 < 5) {
        local_8 = *(QArrayData **)param_4[1];
        if (1 < *(int *)local_8 + 1U) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar2) {
              *(int *)local_8 = *(int *)local_8 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
                    /* try { // try from 006bf238 to 006bf23b has its CatchHandler @ 006bfa58 */
        StackController::signalRefreshDailog(param_1,&local_8);
        if (*(int *)local_8 == 0) goto LAB_006bf6b0;
        if (*(int *)local_8 == -1) {
          return;
        }
        do {
          iVar3 = *(int *)local_8 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      else {
        local_8 = *(QArrayData **)param_4[1];
        if (1 < *(int *)local_8 + 1U) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar2) {
              *(int *)local_8 = *(int *)local_8 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
                    /* try { // try from 006bf588 to 006bf58b has its CatchHandler @ 006bfb00 */
        StackController::signalPopDailog(param_1,&local_8);
        if (*(int *)local_8 == 0) goto LAB_006bf6b0;
        if (*(int *)local_8 == -1) {
          return;
        }
        do {
          iVar3 = *(int *)local_8 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
    }
    else if (param_3 == 10) {
      local_8 = *(QArrayData **)param_4[1];
      if (1 < *(int *)local_8 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = *(int *)local_8 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
                    /* try { // try from 006bf814 to 006bf817 has its CatchHandler @ 006bfab8 */
      StackController::signalRemovePoweOffPage(param_1,&local_8);
      if (*(int *)local_8 == 0) goto LAB_006bf6b0;
      if (*(int *)local_8 == -1) {
        return;
      }
      do {
        iVar3 = *(int *)local_8 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else if (param_3 < 0xb) {
      if (param_3 == 8) {
        StackController::signalHidePowerOffPage(param_1);
        return;
      }
      if (param_3 < 9) {
        local_8 = *(QArrayData **)param_4[1];
        if (1 < *(int *)local_8 + 1U) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar2) {
              *(int *)local_8 = *(int *)local_8 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
                    /* try { // try from 006bf1b0 to 006bf1b3 has its CatchHandler @ 006bfa28 */
        StackController::signalRemoveDailogReminder(param_1,&local_8);
        if (*(int *)local_8 == 0) goto LAB_006bf6b0;
        if (*(int *)local_8 == -1) {
          return;
        }
        do {
          iVar3 = *(int *)local_8 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      else {
        local_8 = *(QArrayData **)param_4[1];
        if (1 < *(int *)local_8 + 1U) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar2) {
              *(int *)local_8 = *(int *)local_8 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
                    /* try { // try from 006bf484 to 006bf487 has its CatchHandler @ 006bfae8 */
        StackController::signalLoadPoweOffPage(param_1,&local_8);
        if (*(int *)local_8 == 0) goto LAB_006bf6b0;
        if (*(int *)local_8 == -1) {
          return;
        }
        do {
          iVar3 = *(int *)local_8 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
    }
    else if (param_3 == 0xc) {
      local_8 = *(QArrayData **)param_4[1];
      if (1 < *(int *)local_8 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = *(int *)local_8 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
                    /* try { // try from 006bf8f8 to 006bf8fb has its CatchHandler @ 006bf9f0 */
      StackController::signalPopCallFloatPage(param_1,&local_8);
      if (*(int *)local_8 == 0) goto LAB_006bf6b0;
      if (*(int *)local_8 == -1) {
        return;
      }
      do {
        iVar3 = *(int *)local_8 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else {
      if (0xb < param_3) {
        if (param_3 == 0xd) {
          StackController::signalClearCallFloatPage(param_1);
          return;
        }
        return;
      }
      local_8 = *(QArrayData **)param_4[1];
      if (1 < *(int *)local_8 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = *(int *)local_8 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
                    /* try { // try from 006bf42c to 006bf42f has its CatchHandler @ 006bfa88 */
      StackController::signalPushCallFloatPage(param_1,&local_8);
      if (*(int *)local_8 == 0) goto LAB_006bf6b0;
      if (*(int *)local_8 == -1) {
        return;
      }
      do {
        iVar3 = *(int *)local_8 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    if (iVar3 != 0) {
      return;
    }
LAB_006bf6b0:
    QArrayData::deallocate(local_8,2,8);
    return;
  }
  if (param_2 != 10) {
    return;
  }
  puVar5 = (undefined8 *)param_4[1];
  puVar6 = (undefined4 *)*param_4;
  pcVar4 = (code *)*puVar5;
  if ((pcVar4 == StackController::signalNavigationRequested) && (puVar5[1] == 0)) {
    *puVar6 = 0;
    return;
  }
  if ((pcVar4 == StackController::signalReplaceMainPage) && (puVar5[1] == 0)) {
    *puVar6 = 1;
    return;
  }
  if ((pcVar4 == StackController::signalRefreshStateBar) && (puVar5[1] == 0)) {
    *puVar6 = 2;
    return;
  }
  if ((pcVar4 == StackController::signalRefreshDailog) && (puVar5[1] == 0)) {
    *puVar6 = 3;
    return;
  }
  if ((pcVar4 == StackController::signalPushDailog) && (puVar5[1] == 0)) {
    *puVar6 = 4;
    return;
  }
  if (pcVar4 == StackController::signalPopDailog) {
    if (puVar5[1] == 0) {
      *puVar6 = 5;
      return;
    }
LAB_006bf2e4:
    if ((pcVar4 == StackController::signalRemoveDailogReminder) && (puVar5[1] == 0)) {
      *puVar6 = 7;
      return;
    }
  }
  else {
    if (pcVar4 != StackController::signalAddDailogReminder) goto LAB_006bf2e4;
    if (puVar5[1] == 0) {
      *puVar6 = 6;
      return;
    }
  }
  if ((pcVar4 == StackController::signalHidePowerOffPage) && (puVar5[1] == 0)) {
    *puVar6 = 8;
    return;
  }
  if (pcVar4 == StackController::signalLoadPoweOffPage) {
    if (puVar5[1] == 0) {
      *puVar6 = 9;
      return;
    }
LAB_006bf988:
    if (pcVar4 == StackController::signalPushCallFloatPage) goto LAB_006bf344;
  }
  else {
    if (pcVar4 == StackController::signalRemovePoweOffPage) {
      if (puVar5[1] == 0) {
        *puVar6 = 10;
        return;
      }
      goto LAB_006bf988;
    }
    if (pcVar4 == StackController::signalPushCallFloatPage) {
      if (puVar5[1] == 0) {
        *puVar6 = 0xb;
        return;
      }
      goto LAB_006bf344;
    }
  }
  if ((pcVar4 == StackController::signalPopCallFloatPage) && (puVar5[1] == 0)) {
    *puVar6 = 0xc;
    return;
  }
LAB_006bf344:
  if ((pcVar4 == StackController::signalClearCallFloatPage) && (puVar5[1] == 0)) {
    *puVar6 = 0xd;
    return;
  }
  return;
}

