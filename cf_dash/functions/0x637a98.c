// 功能：功能未能确认；可见对 QArrayData::deallocate、QString 的调用。
// rea decompile_all
// name: FUN_00637a98
// address: 0x637a98
// body: available
// range: 0x637a98-0x639d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x639b74 to 0x42e770 <EXTERNAL>::QMapDataBase::freeData (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00637a98(QMapNodeBase *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QArrayData *pQVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 == 0) goto LAB_00639b68;
  pQVar4 = *(QArrayData **)(lVar5 + 0x20);
  if (*(int *)pQVar4 == 0) {
LAB_00637ae8:
    QArrayData::deallocate(pQVar4,2,8);
  }
  else if (*(int *)pQVar4 != -1) {
    do {
      iVar1 = *(int *)pQVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar3) {
        *(int *)pQVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      pQVar4 = *(QArrayData **)(lVar5 + 0x20);
      goto LAB_00637ae8;
    }
  }
  lVar6 = *(long *)(lVar5 + 8);
  if (lVar6 != 0) {
    pQVar4 = *(QArrayData **)(lVar6 + 0x20);
    if (*(int *)pQVar4 == 0) {
LAB_00639b98:
      QArrayData::deallocate(pQVar4,2,8);
    }
    else if (*(int *)pQVar4 != -1) {
      do {
        iVar1 = *(int *)pQVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
        if (bVar3) {
          *(int *)pQVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) {
        pQVar4 = *(QArrayData **)(lVar6 + 0x20);
        goto LAB_00639b98;
      }
    }
    lVar7 = *(long *)(lVar6 + 8);
    if (lVar7 != 0) {
      QString::~QString((QString *)(lVar7 + 0x20));
      lVar8 = *(long *)(lVar7 + 8);
      if (lVar8 != 0) {
        QString::~QString((QString *)(lVar8 + 0x20));
        lVar9 = *(long *)(lVar8 + 8);
        if (lVar9 != 0) {
          QString::~QString((QString *)(lVar9 + 0x20));
          lVar10 = *(long *)(lVar9 + 8);
          if (lVar10 != 0) {
            QString::~QString((QString *)(lVar10 + 0x20));
            lVar11 = *(long *)(lVar10 + 8);
            if (lVar11 != 0) {
              QString::~QString((QString *)(lVar11 + 0x20));
              lVar12 = *(long *)(lVar11 + 8);
              if (lVar12 != 0) {
                QString::~QString((QString *)(lVar12 + 0x20));
                if (*(long *)(lVar12 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar12 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar11 = *(long *)(lVar11 + 0x10);
              if (lVar11 != 0) {
                QString::~QString((QString *)(lVar11 + 0x20));
                if (*(long *)(lVar11 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar11 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              QString::~QString((QString *)(lVar10 + 0x20));
              lVar11 = *(long *)(lVar10 + 8);
              if (lVar11 != 0) {
                QString::~QString((QString *)(lVar11 + 0x20));
                if (*(long *)(lVar11 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar11 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            QString::~QString((QString *)(lVar9 + 0x20));
            lVar10 = *(long *)(lVar9 + 8);
            if (lVar10 != 0) {
              QString::~QString((QString *)(lVar10 + 0x20));
              lVar11 = *(long *)(lVar10 + 8);
              if (lVar11 != 0) {
                QString::~QString((QString *)(lVar11 + 0x20));
                if (*(long *)(lVar11 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar11 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar9 = *(long *)(lVar9 + 0x10);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
        }
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          QString::~QString((QString *)(lVar8 + 0x20));
          lVar9 = *(long *)(lVar8 + 8);
          if (lVar9 != 0) {
            QString::~QString((QString *)(lVar9 + 0x20));
            lVar10 = *(long *)(lVar9 + 8);
            if (lVar10 != 0) {
              QString::~QString((QString *)(lVar10 + 0x20));
              lVar11 = *(long *)(lVar10 + 8);
              if (lVar11 != 0) {
                QString::~QString((QString *)(lVar11 + 0x20));
                if (*(long *)(lVar11 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar11 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar9 = *(long *)(lVar9 + 0x10);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            QString::~QString((QString *)(lVar8 + 0x20));
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
        }
      }
      lVar7 = *(long *)(lVar7 + 0x10);
      if (lVar7 != 0) {
        QString::~QString((QString *)(lVar7 + 0x20));
        lVar8 = *(long *)(lVar7 + 8);
        if (lVar8 != 0) {
          QString::~QString((QString *)(lVar8 + 0x20));
          lVar9 = *(long *)(lVar8 + 8);
          if (lVar9 != 0) {
            QString::~QString((QString *)(lVar9 + 0x20));
            lVar10 = *(long *)(lVar9 + 8);
            if (lVar10 != 0) {
              QString::~QString((QString *)(lVar10 + 0x20));
              lVar11 = *(long *)(lVar10 + 8);
              if (lVar11 != 0) {
                QString::~QString((QString *)(lVar11 + 0x20));
                if (*(long *)(lVar11 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar11 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar9 = *(long *)(lVar9 + 0x10);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            QString::~QString((QString *)(lVar8 + 0x20));
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
        }
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x20));
          lVar8 = *(long *)(lVar7 + 8);
          if (lVar8 != 0) {
            QString::~QString((QString *)(lVar8 + 0x20));
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 != 0) {
            QString::~QString((QString *)(lVar7 + 0x20));
            lVar8 = *(long *)(lVar7 + 8);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar7 = *(long *)(lVar7 + 0x10);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
        }
      }
    }
    lVar6 = *(long *)(lVar6 + 0x10);
    if (lVar6 != 0) {
      QString::~QString((QString *)(lVar6 + 0x20));
      lVar7 = *(long *)(lVar6 + 8);
      if (lVar7 != 0) {
        QString::~QString((QString *)(lVar7 + 0x20));
        lVar8 = *(long *)(lVar7 + 8);
        if (lVar8 != 0) {
          QString::~QString((QString *)(lVar8 + 0x20));
          lVar9 = *(long *)(lVar8 + 8);
          if (lVar9 != 0) {
            QString::~QString((QString *)(lVar9 + 0x20));
            lVar10 = *(long *)(lVar9 + 8);
            if (lVar10 != 0) {
              QString::~QString((QString *)(lVar10 + 0x20));
              lVar11 = *(long *)(lVar10 + 8);
              if (lVar11 != 0) {
                QString::~QString((QString *)(lVar11 + 0x20));
                if (*(long *)(lVar11 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar11 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar9 = *(long *)(lVar9 + 0x10);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            QString::~QString((QString *)(lVar8 + 0x20));
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
        }
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x20));
          lVar8 = *(long *)(lVar7 + 8);
          if (lVar8 != 0) {
            QString::~QString((QString *)(lVar8 + 0x20));
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 != 0) {
            QString::~QString((QString *)(lVar7 + 0x20));
            lVar8 = *(long *)(lVar7 + 8);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar7 = *(long *)(lVar7 + 0x10);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        QString::~QString((QString *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x20));
          lVar8 = *(long *)(lVar7 + 8);
          if (lVar8 != 0) {
            QString::~QString((QString *)(lVar8 + 0x20));
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 != 0) {
            QString::~QString((QString *)(lVar7 + 0x20));
            lVar8 = *(long *)(lVar7 + 8);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar7 = *(long *)(lVar7 + 0x10);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
        }
        lVar6 = *(long *)(lVar6 + 0x10);
        if (lVar6 != 0) {
          QString::~QString((QString *)(lVar6 + 0x20));
          lVar7 = *(long *)(lVar6 + 8);
          if (lVar7 != 0) {
            QString::~QString((QString *)(lVar7 + 0x20));
            lVar8 = *(long *)(lVar7 + 8);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                lVar10 = *(long *)(lVar9 + 8);
                if (lVar10 != 0) {
                  QString::~QString((QString *)(lVar10 + 0x20));
                  if (*(long *)(lVar10 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar10 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar9 = *(long *)(lVar9 + 0x10);
                if (lVar9 != 0) {
                  QString::~QString((QString *)(lVar9 + 0x20));
                  if (*(long *)(lVar9 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar9 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                lVar9 = *(long *)(lVar8 + 8);
                if (lVar9 != 0) {
                  QString::~QString((QString *)(lVar9 + 0x20));
                  if (*(long *)(lVar9 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar9 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar8 = *(long *)(lVar8 + 0x10);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
            lVar7 = *(long *)(lVar7 + 0x10);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                lVar9 = *(long *)(lVar8 + 8);
                if (lVar9 != 0) {
                  QString::~QString((QString *)(lVar9 + 0x20));
                  if (*(long *)(lVar9 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar9 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar8 = *(long *)(lVar8 + 0x10);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            QString::~QString((QString *)(lVar6 + 0x20));
            lVar7 = *(long *)(lVar6 + 8);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                lVar9 = *(long *)(lVar8 + 8);
                if (lVar9 != 0) {
                  QString::~QString((QString *)(lVar9 + 0x20));
                  if (*(long *)(lVar9 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar9 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar8 = *(long *)(lVar8 + 0x10);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
            lVar6 = *(long *)(lVar6 + 0x10);
            if (lVar6 != 0) {
              QString::~QString((QString *)(lVar6 + 0x20));
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                QString::~QString((QString *)(lVar6 + 0x20));
                lVar7 = *(long *)(lVar6 + 8);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar6 = *(long *)(lVar6 + 0x10);
                if (lVar6 != 0) {
                  QString::~QString((QString *)(lVar6 + 0x20));
                  if (*(long *)(lVar6 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar6 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if (lVar5 != 0) {
    pQVar4 = *(QArrayData **)(lVar5 + 0x20);
    if (*(int *)pQVar4 == 0) {
LAB_00639b80:
      QArrayData::deallocate(pQVar4,2,8);
    }
    else if (*(int *)pQVar4 != -1) {
      do {
        iVar1 = *(int *)pQVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
        if (bVar3) {
          *(int *)pQVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) {
        pQVar4 = *(QArrayData **)(lVar5 + 0x20);
        goto LAB_00639b80;
      }
    }
    lVar6 = *(long *)(lVar5 + 8);
    if (lVar6 != 0) {
      QString::~QString((QString *)(lVar6 + 0x20));
      lVar7 = *(long *)(lVar6 + 8);
      if (lVar7 != 0) {
        QString::~QString((QString *)(lVar7 + 0x20));
        lVar8 = *(long *)(lVar7 + 8);
        if (lVar8 != 0) {
          QString::~QString((QString *)(lVar8 + 0x20));
          lVar9 = *(long *)(lVar8 + 8);
          if (lVar9 != 0) {
            QString::~QString((QString *)(lVar9 + 0x20));
            lVar10 = *(long *)(lVar9 + 8);
            if (lVar10 != 0) {
              QString::~QString((QString *)(lVar10 + 0x20));
              lVar11 = *(long *)(lVar10 + 8);
              if (lVar11 != 0) {
                QString::~QString((QString *)(lVar11 + 0x20));
                if (*(long *)(lVar11 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar11 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar9 = *(long *)(lVar9 + 0x10);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            QString::~QString((QString *)(lVar8 + 0x20));
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
        }
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x20));
          lVar8 = *(long *)(lVar7 + 8);
          if (lVar8 != 0) {
            QString::~QString((QString *)(lVar8 + 0x20));
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 != 0) {
            QString::~QString((QString *)(lVar7 + 0x20));
            lVar8 = *(long *)(lVar7 + 8);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar7 = *(long *)(lVar7 + 0x10);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        QString::~QString((QString *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x20));
          lVar8 = *(long *)(lVar7 + 8);
          if (lVar8 != 0) {
            QString::~QString((QString *)(lVar8 + 0x20));
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 != 0) {
            QString::~QString((QString *)(lVar7 + 0x20));
            lVar8 = *(long *)(lVar7 + 8);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar7 = *(long *)(lVar7 + 0x10);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
        }
        lVar6 = *(long *)(lVar6 + 0x10);
        if (lVar6 != 0) {
          QString::~QString((QString *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_00637590();
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            QString::~QString((QString *)(lVar6 + 0x20));
            lVar7 = *(long *)(lVar6 + 8);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                lVar9 = *(long *)(lVar8 + 8);
                if (lVar9 != 0) {
                  QString::~QString((QString *)(lVar9 + 0x20));
                  if (*(long *)(lVar9 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar9 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar8 = *(long *)(lVar8 + 0x10);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
            lVar6 = *(long *)(lVar6 + 0x10);
            if (lVar6 != 0) {
              QString::~QString((QString *)(lVar6 + 0x20));
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                QString::~QString((QString *)(lVar6 + 0x20));
                lVar7 = *(long *)(lVar6 + 8);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar6 = *(long *)(lVar6 + 0x10);
                if (lVar6 != 0) {
                  QString::~QString((QString *)(lVar6 + 0x20));
                  if (*(long *)(lVar6 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar6 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar5 = *(long *)(lVar5 + 0x10);
    if (lVar5 != 0) {
      QString::~QString((QString *)(lVar5 + 0x20));
      lVar6 = *(long *)(lVar5 + 8);
      if (lVar6 != 0) {
        QString::~QString((QString *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x20));
          lVar8 = *(long *)(lVar7 + 8);
          if (lVar8 != 0) {
            QString::~QString((QString *)(lVar8 + 0x20));
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              QString::~QString((QString *)(lVar9 + 0x20));
              lVar10 = *(long *)(lVar9 + 8);
              if (lVar10 != 0) {
                QString::~QString((QString *)(lVar10 + 0x20));
                if (*(long *)(lVar10 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar10 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 != 0) {
            QString::~QString((QString *)(lVar7 + 0x20));
            lVar8 = *(long *)(lVar7 + 8);
            if (lVar8 != 0) {
              QString::~QString((QString *)(lVar8 + 0x20));
              lVar9 = *(long *)(lVar8 + 8);
              if (lVar9 != 0) {
                QString::~QString((QString *)(lVar9 + 0x20));
                if (*(long *)(lVar9 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar9 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
            lVar7 = *(long *)(lVar7 + 0x10);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_00637590();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_00637590();
                }
              }
            }
          }
        }
        lVar6 = *(long *)(lVar6 + 0x10);
        if (lVar6 != 0) {
          QString::~QString((QString *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_00637590();
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            QString::~QString((QString *)(lVar6 + 0x20));
            lVar7 = *(long *)(lVar6 + 8);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                lVar9 = *(long *)(lVar8 + 8);
                if (lVar9 != 0) {
                  QString::~QString((QString *)(lVar9 + 0x20));
                  if (*(long *)(lVar9 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar9 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar8 = *(long *)(lVar8 + 0x10);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
            lVar6 = *(long *)(lVar6 + 0x10);
            if (lVar6 != 0) {
              QString::~QString((QString *)(lVar6 + 0x20));
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                QString::~QString((QString *)(lVar6 + 0x20));
                lVar7 = *(long *)(lVar6 + 8);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar6 = *(long *)(lVar6 + 0x10);
                if (lVar6 != 0) {
                  QString::~QString((QString *)(lVar6 + 0x20));
                  if (*(long *)(lVar6 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar6 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
          }
        }
      }
      lVar5 = *(long *)(lVar5 + 0x10);
      if (lVar5 != 0) {
        QString::~QString((QString *)(lVar5 + 0x20));
        lVar6 = *(long *)(lVar5 + 8);
        if (lVar6 != 0) {
          QString::~QString((QString *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_00637590();
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            QString::~QString((QString *)(lVar6 + 0x20));
            lVar7 = *(long *)(lVar6 + 8);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                lVar9 = *(long *)(lVar8 + 8);
                if (lVar9 != 0) {
                  QString::~QString((QString *)(lVar9 + 0x20));
                  if (*(long *)(lVar9 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar9 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar8 = *(long *)(lVar8 + 0x10);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
            lVar6 = *(long *)(lVar6 + 0x10);
            if (lVar6 != 0) {
              QString::~QString((QString *)(lVar6 + 0x20));
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                QString::~QString((QString *)(lVar6 + 0x20));
                lVar7 = *(long *)(lVar6 + 8);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar6 = *(long *)(lVar6 + 0x10);
                if (lVar6 != 0) {
                  QString::~QString((QString *)(lVar6 + 0x20));
                  if (*(long *)(lVar6 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar6 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
          }
        }
        lVar5 = *(long *)(lVar5 + 0x10);
        if (lVar5 != 0) {
          QString::~QString((QString *)(lVar5 + 0x20));
          lVar6 = *(long *)(lVar5 + 8);
          if (lVar6 != 0) {
            QString::~QString((QString *)(lVar6 + 0x20));
            lVar7 = *(long *)(lVar6 + 8);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x20));
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                QString::~QString((QString *)(lVar8 + 0x20));
                lVar9 = *(long *)(lVar8 + 8);
                if (lVar9 != 0) {
                  QString::~QString((QString *)(lVar9 + 0x20));
                  if (*(long *)(lVar9 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar9 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar8 = *(long *)(lVar8 + 0x10);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
            lVar6 = *(long *)(lVar6 + 0x10);
            if (lVar6 != 0) {
              QString::~QString((QString *)(lVar6 + 0x20));
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                QString::~QString((QString *)(lVar6 + 0x20));
                lVar7 = *(long *)(lVar6 + 8);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar6 = *(long *)(lVar6 + 0x10);
                if (lVar6 != 0) {
                  QString::~QString((QString *)(lVar6 + 0x20));
                  if (*(long *)(lVar6 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar6 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
          }
          lVar5 = *(long *)(lVar5 + 0x10);
          if (lVar5 != 0) {
            QString::~QString((QString *)(lVar5 + 0x20));
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              QString::~QString((QString *)(lVar6 + 0x20));
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                QString::~QString((QString *)(lVar7 + 0x20));
                lVar8 = *(long *)(lVar7 + 8);
                if (lVar8 != 0) {
                  QString::~QString((QString *)(lVar8 + 0x20));
                  if (*(long *)(lVar8 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar8 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                QString::~QString((QString *)(lVar6 + 0x20));
                lVar7 = *(long *)(lVar6 + 8);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar6 = *(long *)(lVar6 + 0x10);
                if (lVar6 != 0) {
                  QString::~QString((QString *)(lVar6 + 0x20));
                  if (*(long *)(lVar6 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar6 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              QString::~QString((QString *)(lVar5 + 0x20));
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                QString::~QString((QString *)(lVar6 + 0x20));
                lVar7 = *(long *)(lVar6 + 8);
                if (lVar7 != 0) {
                  QString::~QString((QString *)(lVar7 + 0x20));
                  if (*(long *)(lVar7 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar7 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar6 = *(long *)(lVar6 + 0x10);
                if (lVar6 != 0) {
                  QString::~QString((QString *)(lVar6 + 0x20));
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
                QString::~QString((QString *)(lVar5 + 0x20));
                lVar6 = *(long *)(lVar5 + 8);
                if (lVar6 != 0) {
                  QString::~QString((QString *)(lVar6 + 0x20));
                  if (*(long *)(lVar6 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar6 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
                lVar5 = *(long *)(lVar5 + 0x10);
                if (lVar5 != 0) {
                  QString::~QString((QString *)(lVar5 + 0x20));
                  if (*(long *)(lVar5 + 8) != 0) {
                    FUN_00637590();
                  }
                  if (*(long *)(lVar5 + 0x10) != 0) {
                    FUN_00637590();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  QMapDataBase::freeTree(param_1,(int)*(undefined8 *)(param_1 + 0x10));
LAB_00639b68:
  QMapDataBase::freeData((QMapDataBase *)param_1);
  return;
}

