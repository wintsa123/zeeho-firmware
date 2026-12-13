// 功能：功能未能确认；可见对 QMapDataBase::freeTree、QMapDataBase::freeData 的调用。
// rea decompile_all
// name: FUN_005df498
// address: 0x5df498
// body: available
// range: 0x5df498-0x5dff83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5df5d0 to 0x42e9b0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5df6cc to 0x42e9b0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005df498(QObject *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  QMapNodeBase *pQVar11;
  
  piVar4 = *(int **)(param_1 + 0x20);
  *(undefined ***)param_1 = &PTR_LAB_01007220;
  *(undefined8 **)(param_1 + 0x20) = &QMapDataBase::shared_null;
  if (*piVar4 == 0) {
LAB_005df5d4:
    FUN_005e2b78();
    if ((int)QMapDataBase::shared_null != 0) goto LAB_005df4fc;
LAB_005df5e4:
    FUN_005e2b78(&QMapDataBase::shared_null);
    pQVar11 = *(QMapNodeBase **)(param_1 + 0x28);
    *(undefined8 **)(param_1 + 0x28) = &QMapDataBase::shared_null;
    iVar3 = *(int *)pQVar11;
    if (iVar3 == 0) goto LAB_005df600;
LAB_005df52c:
    if (iVar3 != -1) {
      do {
        iVar3 = *(int *)pQVar11;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar11,0x10);
        if (bVar2) {
          *(int *)pQVar11 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005df600;
    }
    if ((int)QMapDataBase::shared_null != 0) goto LAB_005df554;
LAB_005df63c:
    if (__QGuiApplication != 0) {
      lVar8 = *(long *)(__QGuiApplication + 8);
      lVar9 = __QGuiApplication;
      if (lVar8 != 0) {
        lVar10 = *(long *)(lVar8 + 8);
        if (lVar10 != 0) {
          lVar5 = *(long *)(lVar10 + 8);
          if (lVar5 != 0) {
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
            }
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
            }
          }
        }
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          lVar10 = *(long *)(lVar8 + 8);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
            }
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            lVar10 = *(long *)(lVar8 + 8);
            if (lVar10 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
            }
          }
        }
      }
      lVar8 = *(long *)(lVar9 + 0x10);
      if (lVar8 != 0) {
        lVar10 = *(long *)(lVar8 + 8);
        if (lVar10 != 0) {
          lVar5 = *(long *)(lVar10 + 8);
          if (lVar5 != 0) {
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar7 + 8),lVar7 + 0x10);
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
            }
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              lVar5 = *(long *)(lVar10 + 8);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
            }
          }
        }
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          lVar10 = *(long *)(lVar8 + 8);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              lVar5 = *(long *)(lVar10 + 8);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
            }
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            lVar10 = *(long *)(lVar8 + 8);
            if (lVar10 != 0) {
              lVar5 = *(long *)(lVar10 + 8);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              lVar10 = *(long *)(lVar8 + 8);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
              }
            }
          }
        }
      }
      QMapDataBase::freeTree((QMapNodeBase *)&QMapDataBase::shared_null,(int)lVar9);
    }
    QMapDataBase::freeData((QMapDataBase *)&QMapDataBase::shared_null);
    pQVar11 = *(QMapNodeBase **)(param_1 + 0x28);
    iVar3 = *(int *)pQVar11;
    if (iVar3 == 0) goto LAB_005df67c;
LAB_005df57c:
    if (iVar3 != -1) {
      do {
        iVar3 = *(int *)pQVar11;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar11,0x10);
        if (bVar2) {
          *(int *)pQVar11 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) {
        pQVar11 = *(QMapNodeBase **)(param_1 + 0x28);
        goto LAB_005df67c;
      }
    }
    piVar4 = *(int **)(param_1 + 0x20);
    iVar3 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      do {
        iVar3 = *piVar4;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar2) {
          *piVar4 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005df5d4;
    }
    if ((int)QMapDataBase::shared_null == 0) goto LAB_005df5e4;
LAB_005df4fc:
    if ((int)QMapDataBase::shared_null != -1) {
      do {
        iVar3 = (int)QMapDataBase::shared_null + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(&QMapDataBase::shared_null,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          QMapDataBase::shared_null._0_4_ = iVar3;
        }
      } while (cVar1 != '\0');
      if (iVar3 == 0) goto LAB_005df5e4;
    }
    pQVar11 = *(QMapNodeBase **)(param_1 + 0x28);
    *(undefined8 **)(param_1 + 0x28) = &QMapDataBase::shared_null;
    iVar3 = *(int *)pQVar11;
    if (iVar3 != 0) goto LAB_005df52c;
LAB_005df600:
    lVar9 = *(long *)(pQVar11 + 0x10);
    if (lVar9 != 0) {
      lVar8 = *(long *)(lVar9 + 8);
      if (lVar8 != 0) {
        lVar10 = *(long *)(lVar8 + 8);
        if (lVar10 != 0) {
          lVar5 = *(long *)(lVar10 + 8);
          if (lVar5 != 0) {
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
            }
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
            }
          }
        }
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          lVar10 = *(long *)(lVar8 + 8);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
            }
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            lVar10 = *(long *)(lVar8 + 8);
            if (lVar10 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
            }
          }
        }
      }
      lVar8 = *(long *)(lVar9 + 0x10);
      if (lVar8 != 0) {
        lVar10 = *(long *)(lVar8 + 8);
        if (lVar10 != 0) {
          lVar5 = *(long *)(lVar10 + 8);
          if (lVar5 != 0) {
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar7 + 8),lVar7 + 0x10);
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
            }
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              lVar5 = *(long *)(lVar10 + 8);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
            }
          }
        }
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          lVar10 = *(long *)(lVar8 + 8);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              lVar5 = *(long *)(lVar10 + 8);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
            }
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            lVar10 = *(long *)(lVar8 + 8);
            if (lVar10 != 0) {
              lVar5 = *(long *)(lVar10 + 8);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              lVar10 = *(long *)(lVar8 + 8);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
              }
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar11,(int)lVar9);
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar11);
    if ((int)QMapDataBase::shared_null == 0) goto LAB_005df63c;
LAB_005df554:
    if ((int)QMapDataBase::shared_null != -1) {
      do {
        iVar3 = (int)QMapDataBase::shared_null + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(&QMapDataBase::shared_null,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          QMapDataBase::shared_null._0_4_ = iVar3;
        }
      } while (cVar1 != '\0');
      if (iVar3 == 0) goto LAB_005df63c;
    }
    pQVar11 = *(QMapNodeBase **)(param_1 + 0x28);
    iVar3 = *(int *)pQVar11;
    if (iVar3 != 0) goto LAB_005df57c;
LAB_005df67c:
    lVar9 = *(long *)(pQVar11 + 0x10);
    if (lVar9 != 0) {
      lVar8 = *(long *)(lVar9 + 8);
      if (lVar8 != 0) {
        lVar10 = *(long *)(lVar8 + 8);
        if (lVar10 != 0) {
          lVar5 = *(long *)(lVar10 + 8);
          if (lVar5 != 0) {
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
            }
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
            }
          }
        }
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          lVar10 = *(long *)(lVar8 + 8);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
            }
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            lVar10 = *(long *)(lVar8 + 8);
            if (lVar10 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
            }
          }
        }
      }
      lVar8 = *(long *)(lVar9 + 0x10);
      if (lVar8 != 0) {
        lVar10 = *(long *)(lVar8 + 8);
        if (lVar10 != 0) {
          lVar5 = *(long *)(lVar10 + 8);
          if (lVar5 != 0) {
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar7 + 8),lVar7 + 0x10);
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
            }
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              lVar5 = *(long *)(lVar10 + 8);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
            }
          }
        }
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          lVar10 = *(long *)(lVar8 + 8);
          if (lVar10 != 0) {
            lVar5 = *(long *)(lVar10 + 8);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar6 + 8),lVar6 + 0x10);
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              lVar5 = *(long *)(lVar10 + 8);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
            }
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            lVar10 = *(long *)(lVar8 + 8);
            if (lVar10 != 0) {
              lVar5 = *(long *)(lVar10 + 8);
              if (lVar5 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar5 + 8),lVar5 + 0x10);
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              lVar10 = *(long *)(lVar8 + 8);
              if (lVar10 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
              }
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar11,(int)lVar9);
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar11);
    piVar4 = *(int **)(param_1 + 0x20);
    iVar3 = *piVar4;
  }
  if (iVar3 == 0) {
    FUN_005e2b78();
LAB_005df6bc:
    QObject::~QObject(param_1);
    return;
  }
  if (iVar3 != -1) {
    do {
      iVar3 = *piVar4;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar2) {
        *piVar4 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 + -1 == 0) {
      FUN_005e2b78(*(undefined8 *)(param_1 + 0x20));
      goto LAB_005df6bc;
    }
  }
  QObject::~QObject(param_1);
  return;
}

