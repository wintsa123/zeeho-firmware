// 功能：功能未能确认；可见对 QArrayData::deallocate、QVariant 的调用。
// rea decompile_all
// name: FUN_005c06d8
// address: 0x5c06d8
// body: available
// range: 0x5c06d8-0x5c0a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5c09b4 to 0x42e770 <EXTERNAL>::QMapDataBase::freeData (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005c06d8(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QArrayData *pQVar4;
  QMapNodeBase *pQVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  pQVar5 = (QMapNodeBase *)*param_1;
  if (*(int *)pQVar5 != 0) {
    if (*(int *)pQVar5 == -1) {
      return;
    }
    do {
      iVar1 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) {
      return;
    }
    pQVar5 = (QMapNodeBase *)*param_1;
  }
  lVar6 = *(long *)(pQVar5 + 0x10);
  if (lVar6 == 0) goto LAB_005c09a4;
  pQVar4 = *(QArrayData **)(lVar6 + 0x18);
  if (*(int *)pQVar4 == 0) {
LAB_005c0758:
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
      pQVar4 = *(QArrayData **)(lVar6 + 0x18);
      goto LAB_005c0758;
    }
  }
  QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
  lVar7 = *(long *)(lVar6 + 8);
  if (lVar7 != 0) {
    pQVar4 = *(QArrayData **)(lVar7 + 0x18);
    if (*(int *)pQVar4 == 0) {
LAB_005c07a8:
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
        pQVar4 = *(QArrayData **)(lVar7 + 0x18);
        goto LAB_005c07a8;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
    lVar8 = *(long *)(lVar7 + 8);
    if (lVar8 != 0) {
      pQVar4 = *(QArrayData **)(lVar8 + 0x18);
      if (*(int *)pQVar4 == 0) {
LAB_005c0a18:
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
          pQVar4 = *(QArrayData **)(lVar8 + 0x18);
          goto LAB_005c0a18;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
      if (*(long *)(lVar8 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar8 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar7 = *(long *)(lVar7 + 0x10);
    if (lVar7 != 0) {
      pQVar4 = *(QArrayData **)(lVar7 + 0x18);
      if (*(int *)pQVar4 == 0) {
LAB_005c09e8:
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
          pQVar4 = *(QArrayData **)(lVar7 + 0x18);
          goto LAB_005c09e8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
      if (*(long *)(lVar7 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar7 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
  }
  lVar6 = *(long *)(lVar6 + 0x10);
  if (lVar6 != 0) {
    pQVar4 = *(QArrayData **)(lVar6 + 0x18);
    if (*(int *)pQVar4 == 0) {
LAB_005c0898:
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
        pQVar4 = *(QArrayData **)(lVar6 + 0x18);
        goto LAB_005c0898;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
    lVar7 = *(long *)(lVar6 + 8);
    if (lVar7 != 0) {
      pQVar4 = *(QArrayData **)(lVar7 + 0x18);
      if (*(int *)pQVar4 == 0) {
LAB_005c0a00:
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
          pQVar4 = *(QArrayData **)(lVar7 + 0x18);
          goto LAB_005c0a00;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
      if (*(long *)(lVar7 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar7 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar6 = *(long *)(lVar6 + 0x10);
    if (lVar6 != 0) {
      pQVar4 = *(QArrayData **)(lVar6 + 0x18);
      if (*(int *)pQVar4 == 0) {
LAB_005c09d0:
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
          pQVar4 = *(QArrayData **)(lVar6 + 0x18);
          goto LAB_005c09d0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
      if (*(long *)(lVar6 + 8) != 0) {
        FUN_005c0150();
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        pQVar4 = *(QArrayData **)(lVar6 + 0x18);
        if (*(int *)pQVar4 == 0) {
LAB_005c0a30:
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
            pQVar4 = *(QArrayData **)(lVar6 + 0x18);
            goto LAB_005c0a30;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        if (*(long *)(lVar6 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar6 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
    }
  }
  QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
LAB_005c09a4:
  QMapDataBase::freeData((QMapDataBase *)pQVar5);
  return;
}

