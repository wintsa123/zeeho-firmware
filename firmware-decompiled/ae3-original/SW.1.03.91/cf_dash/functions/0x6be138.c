// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_006be138
// address: 0x6be138
// body: available
// range: 0x6be138-0x6be753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6be1bc to 0x42e4a0 <EXTERNAL>::QArrayData::deallocate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_006be138(long param_1,undefined4 param_2,undefined8 *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  QArrayData *pQVar4;
  int *piVar5;
  
  param_3 = (undefined8 *)*param_3;
  switch(param_2) {
  case 0:
    piVar5 = *(int **)(param_1 + 0x10);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 1:
    piVar5 = *(int **)(param_1 + 0x18);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 2:
    piVar5 = *(int **)(param_1 + 0x20);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 3:
    piVar5 = *(int **)(param_1 + 0x28);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 4:
    piVar5 = *(int **)(param_1 + 0x30);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 5:
    piVar5 = *(int **)(param_1 + 0x38);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 6:
    piVar5 = *(int **)(param_1 + 0x40);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 7:
    piVar5 = *(int **)(param_1 + 0x48);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 8:
    piVar5 = *(int **)(param_1 + 0x50);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 9:
    piVar5 = *(int **)(param_1 + 0x58);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 10:
    piVar5 = *(int **)(param_1 + 0x60);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 0xb:
    piVar5 = *(int **)(param_1 + 0x68);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 0xc:
    piVar5 = *(int **)(param_1 + 0x70);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 0xd:
    piVar5 = *(int **)(param_1 + 0x78);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 0xe:
    piVar5 = *(int **)(param_1 + 0x80);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 0xf:
    piVar5 = *(int **)(param_1 + 0x88);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 0x10:
    piVar5 = *(int **)(param_1 + 0x90);
    if (1 < *piVar5 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    pQVar4 = (QArrayData *)*param_3;
    *param_3 = piVar5;
    if (*(int *)pQVar4 == 0) goto LAB_006be1b4;
    if (*(int *)pQVar4 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)pQVar4 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 0x11:
    *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0x98);
    return;
  case 0x12:
    *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0x9c);
  default:
    goto switchD_006be158_default;
  }
  if (iVar3 == 0) {
LAB_006be1b4:
    QArrayData::deallocate(pQVar4,2,8);
    return;
  }
switchD_006be158_default:
  return;
}

