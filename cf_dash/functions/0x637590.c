// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00637590
// address: 0x637590
// body: available
// range: 0x637590-0x637a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00637590(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  do {
    piVar4 = *(int **)(param_1 + 0x20);
    if (*piVar4 == 0) {
LAB_00637988:
      QArrayData::deallocate(*(QArrayData **)(param_1 + 0x20),2,8);
    }
    else if (*piVar4 != -1) {
      do {
        iVar1 = *piVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar3) {
          *piVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00637988;
    }
    lVar5 = *(long *)(param_1 + 8);
    if (lVar5 != 0) {
      piVar4 = *(int **)(lVar5 + 0x20);
      if (*piVar4 == 0) {
LAB_00637608:
        QArrayData::deallocate(*(QArrayData **)(lVar5 + 0x20),2,8);
      }
      else if (*piVar4 != -1) {
        do {
          iVar1 = *piVar4;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar3) {
            *piVar4 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 == 0) goto LAB_00637608;
      }
      lVar6 = *(long *)(lVar5 + 8);
      if (lVar6 != 0) {
        piVar4 = *(int **)(lVar6 + 0x20);
        if (*piVar4 == 0) {
LAB_006379e8:
          QArrayData::deallocate(*(QArrayData **)(lVar6 + 0x20),2,8);
        }
        else if (*piVar4 != -1) {
          do {
            iVar1 = *piVar4;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
            if (bVar3) {
              *piVar4 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 + -1 == 0) goto LAB_006379e8;
        }
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          piVar4 = *(int **)(lVar7 + 0x20);
          if (*piVar4 == 0) {
LAB_00637a84:
            QArrayData::deallocate(*(QArrayData **)(lVar7 + 0x20),2,8);
          }
          else if (*piVar4 != -1) {
            do {
              iVar1 = *piVar4;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
              if (bVar3) {
                *piVar4 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar1 + -1 == 0) goto LAB_00637a84;
          }
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_00637590();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_00637590();
          }
        }
        lVar6 = *(long *)(lVar6 + 0x10);
        if (lVar6 != 0) {
          piVar4 = *(int **)(lVar6 + 0x20);
          if (*piVar4 == 0) {
LAB_00637a60:
            QArrayData::deallocate(*(QArrayData **)(lVar6 + 0x20),2,8);
          }
          else if (*piVar4 != -1) {
            do {
              iVar1 = *piVar4;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
              if (bVar3) {
                *piVar4 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar1 + -1 == 0) goto LAB_00637a60;
          }
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_00637590();
          }
          if (*(long *)(lVar6 + 0x10) != 0) {
            FUN_00637590();
          }
        }
      }
      lVar5 = *(long *)(lVar5 + 0x10);
      if (lVar5 != 0) {
        piVar4 = *(int **)(lVar5 + 0x20);
        if (*piVar4 == 0) {
LAB_006379d4:
          QArrayData::deallocate(*(QArrayData **)(lVar5 + 0x20),2,8);
        }
        else if (*piVar4 != -1) {
          do {
            iVar1 = *piVar4;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
            if (bVar3) {
              *piVar4 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 + -1 == 0) goto LAB_006379d4;
        }
        lVar6 = *(long *)(lVar5 + 8);
        if (lVar6 != 0) {
          piVar4 = *(int **)(lVar6 + 0x20);
          if (*piVar4 == 0) {
LAB_00637a38:
            QArrayData::deallocate(*(QArrayData **)(lVar6 + 0x20),2,8);
          }
          else if (*piVar4 != -1) {
            do {
              iVar1 = *piVar4;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
              if (bVar3) {
                *piVar4 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar1 + -1 == 0) goto LAB_00637a38;
          }
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_00637590();
          }
          if (*(long *)(lVar6 + 0x10) != 0) {
            FUN_00637590();
          }
        }
        lVar5 = *(long *)(lVar5 + 0x10);
        if (lVar5 != 0) {
          piVar4 = *(int **)(lVar5 + 0x20);
          if (*piVar4 == 0) {
LAB_006379fc:
            QArrayData::deallocate(*(QArrayData **)(lVar5 + 0x20),2,8);
          }
          else if (*piVar4 != -1) {
            do {
              iVar1 = *piVar4;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
              if (bVar3) {
                *piVar4 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar1 + -1 == 0) goto LAB_006379fc;
          }
          if (*(long *)(lVar5 + 8) != 0) {
            FUN_00637590();
          }
          if (*(long *)(lVar5 + 0x10) != 0) {
            FUN_00637590();
          }
        }
      }
    }
    lVar5 = *(long *)(param_1 + 0x10);
    if (lVar5 == 0) {
      return;
    }
    piVar4 = *(int **)(lVar5 + 0x20);
    if (*piVar4 == 0) {
LAB_006377d8:
      QArrayData::deallocate(*(QArrayData **)(lVar5 + 0x20),2,8);
    }
    else if (*piVar4 != -1) {
      do {
        iVar1 = *piVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar3) {
          *piVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006377d8;
    }
    lVar6 = *(long *)(lVar5 + 8);
    if (lVar6 != 0) {
      piVar4 = *(int **)(lVar6 + 0x20);
      if (*piVar4 == 0) {
LAB_006379c0:
        QArrayData::deallocate(*(QArrayData **)(lVar6 + 0x20),2,8);
      }
      else if (*piVar4 != -1) {
        do {
          iVar1 = *piVar4;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar3) {
            *piVar4 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 == 0) goto LAB_006379c0;
      }
      lVar7 = *(long *)(lVar6 + 8);
      if (lVar7 != 0) {
        piVar4 = *(int **)(lVar7 + 0x20);
        if (*piVar4 == 0) {
LAB_00637a4c:
          QArrayData::deallocate(*(QArrayData **)(lVar7 + 0x20),2,8);
        }
        else if (*piVar4 != -1) {
          do {
            iVar1 = *piVar4;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
            if (bVar3) {
              *piVar4 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 + -1 == 0) goto LAB_00637a4c;
        }
        if (*(long *)(lVar7 + 8) != 0) {
          FUN_00637590();
        }
        if (*(long *)(lVar7 + 0x10) != 0) {
          FUN_00637590();
        }
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        piVar4 = *(int **)(lVar6 + 0x20);
        if (*piVar4 == 0) {
LAB_00637a24:
          QArrayData::deallocate(*(QArrayData **)(lVar6 + 0x20),2,8);
        }
        else if (*piVar4 != -1) {
          do {
            iVar1 = *piVar4;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
            if (bVar3) {
              *piVar4 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 + -1 == 0) goto LAB_00637a24;
        }
        if (*(long *)(lVar6 + 8) != 0) {
          FUN_00637590();
        }
        if (*(long *)(lVar6 + 0x10) != 0) {
          FUN_00637590();
        }
      }
    }
    lVar5 = *(long *)(lVar5 + 0x10);
    if (lVar5 == 0) {
      return;
    }
    piVar4 = *(int **)(lVar5 + 0x20);
    if (*piVar4 == 0) {
LAB_006379a4:
      QArrayData::deallocate(*(QArrayData **)(lVar5 + 0x20),2,8);
      lVar6 = *(long *)(lVar5 + 8);
    }
    else {
      if (*piVar4 != -1) {
        do {
          iVar1 = *piVar4;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar3) {
            *piVar4 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 == 0) goto LAB_006379a4;
      }
      lVar6 = *(long *)(lVar5 + 8);
    }
    if (lVar6 != 0) {
      piVar4 = *(int **)(lVar6 + 0x20);
      if (*piVar4 == 0) {
LAB_00637a10:
        QArrayData::deallocate(*(QArrayData **)(lVar6 + 0x20),2,8);
      }
      else if (*piVar4 != -1) {
        do {
          iVar1 = *piVar4;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar3) {
            *piVar4 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 == 0) goto LAB_00637a10;
      }
      if (*(long *)(lVar6 + 8) != 0) {
        FUN_00637590();
      }
      if (*(long *)(lVar6 + 0x10) != 0) {
        FUN_00637590();
      }
    }
    lVar5 = *(long *)(lVar5 + 0x10);
    if (lVar5 == 0) {
      return;
    }
    piVar4 = *(int **)(lVar5 + 0x20);
    if (*piVar4 == 0) {
LAB_00637958:
      QArrayData::deallocate(*(QArrayData **)(lVar5 + 0x20),2,8);
    }
    else if (*piVar4 != -1) {
      do {
        iVar1 = *piVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar3) {
          *piVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00637958;
    }
    if (*(long *)(lVar5 + 8) != 0) {
      FUN_00637590();
    }
    param_1 = *(long *)(lVar5 + 0x10);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}

