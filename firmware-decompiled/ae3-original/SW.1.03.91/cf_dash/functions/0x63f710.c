// 功能：析构 VehicleControllerData 对象。
// rea decompile_all
// name: VehicleControllerData::~VehicleControllerData
// address: 0x63f710
// body: available
// range: 0x63f710-0x63ff97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0063fd30) */
/* WARNING: Removing unreachable block (ram,0x0063fd40) */
/* WARNING: Removing unreachable block (ram,0x0063fd60) */
/* WARNING: Removing unreachable block (ram,0x0063fd70) */
/* WARNING: Removing unreachable block (ram,0x0063f758) */
/* WARNING: Removing unreachable block (ram,0x0063f774) */
/* WARNING: Removing unreachable block (ram,0x0063fecc) */
/* WARNING: Removing unreachable block (ram,0x0063fd00) */
/* WARNING: Removing unreachable block (ram,0x0063fd10) */
/* WARNING: Removing unreachable block (ram,0x0063fd90) */
/* WARNING: Removing unreachable block (ram,0x0063fda0) */
/* WARNING: Removing unreachable block (ram,0x0063fcb8) */
/* WARNING: Removing unreachable block (ram,0x0063fcc8) */
/* VehicleControllerData::~VehicleControllerData() */

void __thiscall VehicleControllerData::~VehicleControllerData(VehicleControllerData *this)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  QArrayData *pQVar6;
  code *pcVar7;
  QMapNodeBase *pQVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 local_10;
  long *local_8;
  
  plVar5 = *(long **)(this + 0x10);
  *(undefined ***)this = &PTR_LAB_01008418;
  local_10 = *(undefined8 *)(this + 0x20);
  local_8 = *(long **)(this + 0x28);
  pcVar7 = *(code **)(*plVar5 + 8);
  if (local_8 == (long *)0x0) {
    (*pcVar7)(plVar5,&local_10);
    if (local_8 != (long *)0x0) {
      plVar5 = local_8 + 1;
      plVar9 = local_8;
      goto LAB_0063f95c;
    }
  }
  else {
    plVar9 = local_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *(int *)plVar9 = (int)*plVar9 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    (*pcVar7)(plVar5,&local_10);
    plVar5 = local_8 + 1;
    plVar9 = local_8;
    if (local_8 != (long *)0x0) {
LAB_0063f95c:
      do {
        lVar10 = *plVar5;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar4) {
          *(int *)plVar5 = (int)lVar10 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar10 == 1) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        piVar1 = (int *)((long)plVar9 + 0xc);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 == 1) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
    }
  }
  pQVar8 = *(QMapNodeBase **)(this + 0x138);
  if (*(int *)pQVar8 == 0) {
LAB_0063f9fc:
    lVar10 = *(long *)(pQVar8 + 0x10);
    if (lVar10 != 0) {
      pQVar6 = *(QArrayData **)(lVar10 + 0x18);
      if (*(int *)pQVar6 == 0) {
LAB_0063fa38:
        QArrayData::deallocate(pQVar6,2,8);
      }
      else if (*(int *)pQVar6 != -1) {
        do {
          iVar2 = *(int *)pQVar6;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar4) {
            *(int *)pQVar6 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 + -1 == 0) {
          pQVar6 = *(QArrayData **)(lVar10 + 0x18);
          goto LAB_0063fa38;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
      lVar11 = *(long *)(lVar10 + 8);
      if (lVar11 != 0) {
        pQVar6 = *(QArrayData **)(lVar11 + 0x18);
        if (*(int *)pQVar6 == 0) {
LAB_0063fa88:
          QArrayData::deallocate(pQVar6,2,8);
        }
        else if (*(int *)pQVar6 != -1) {
          do {
            iVar2 = *(int *)pQVar6;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar4) {
              *(int *)pQVar6 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar6 = *(QArrayData **)(lVar11 + 0x18);
            goto LAB_0063fa88;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
        lVar12 = *(long *)(lVar11 + 8);
        if (lVar12 != 0) {
          pQVar6 = *(QArrayData **)(lVar12 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_0063ff70:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar2 = *(int *)pQVar6;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar4) {
                *(int *)pQVar6 = iVar2 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar2 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar12 + 0x18);
              goto LAB_0063ff70;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
          if (*(long *)(lVar12 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar12 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar11 = *(long *)(lVar11 + 0x10);
        if (lVar11 != 0) {
          pQVar6 = *(QArrayData **)(lVar11 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_0063ff40:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar2 = *(int *)pQVar6;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar4) {
                *(int *)pQVar6 = iVar2 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar2 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar11 + 0x18);
              goto LAB_0063ff40;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
          if (*(long *)(lVar11 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar11 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar10 = *(long *)(lVar10 + 0x10);
      if (lVar10 != 0) {
        pQVar6 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar6 == 0) {
LAB_0063fb78:
          QArrayData::deallocate(pQVar6,2,8);
        }
        else if (*(int *)pQVar6 != -1) {
          do {
            iVar2 = *(int *)pQVar6;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar4) {
              *(int *)pQVar6 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar6 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_0063fb78;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar11 = *(long *)(lVar10 + 8);
        if (lVar11 != 0) {
          pQVar6 = *(QArrayData **)(lVar11 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_0063ff58:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar2 = *(int *)pQVar6;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar4) {
                *(int *)pQVar6 = iVar2 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar2 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar11 + 0x18);
              goto LAB_0063ff58;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
          if (*(long *)(lVar11 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar11 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          pQVar6 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_0063ff28:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar2 = *(int *)pQVar6;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar4) {
                *(int *)pQVar6 = iVar2 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar2 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_0063ff28;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            pQVar6 = *(QArrayData **)(lVar10 + 0x18);
            if (*(int *)pQVar6 == 0) {
LAB_0063ff88:
              QArrayData::deallocate(pQVar6,2,8);
            }
            else if (*(int *)pQVar6 != -1) {
              do {
                iVar2 = *(int *)pQVar6;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
                if (bVar4) {
                  *(int *)pQVar6 = iVar2 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar2 + -1 == 0) {
                pQVar6 = *(QArrayData **)(lVar10 + 0x18);
                goto LAB_0063ff88;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
            if (*(long *)(lVar10 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar10 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar8,(int)*(undefined8 *)(pQVar8 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar8);
  }
  else if (*(int *)pQVar8 != -1) {
    do {
      iVar2 = *(int *)pQVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
      if (bVar4) {
        *(int *)pQVar8 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      pQVar8 = *(QMapNodeBase **)(this + 0x138);
      goto LAB_0063f9fc;
    }
  }
  pQVar6 = *(QArrayData **)(this + 0x130);
  if (*(int *)pQVar6 == 0) {
LAB_0063f9e8:
    QArrayData::deallocate(pQVar6,2,8);
  }
  else if (*(int *)pQVar6 != -1) {
    do {
      iVar2 = *(int *)pQVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
      if (bVar4) {
        *(int *)pQVar6 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      pQVar6 = *(QArrayData **)(this + 0x130);
      goto LAB_0063f9e8;
    }
  }
  FUN_005bfc08(this + 0x128);
  pQVar6 = *(QArrayData **)(this + 0x78);
  if (*(int *)pQVar6 == 0) {
LAB_0063f9b8:
    QArrayData::deallocate(pQVar6,2,8);
    pQVar6 = *(QArrayData **)(this + 0x70);
    iVar2 = *(int *)pQVar6;
  }
  else {
    if (*(int *)pQVar6 != -1) {
      do {
        iVar2 = *(int *)pQVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar4) {
          *(int *)pQVar6 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 == 0) {
        pQVar6 = *(QArrayData **)(this + 0x78);
        goto LAB_0063f9b8;
      }
    }
    pQVar6 = *(QArrayData **)(this + 0x70);
    iVar2 = *(int *)pQVar6;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0063f830;
    do {
      iVar2 = *(int *)pQVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
      if (bVar4) {
        *(int *)pQVar6 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 != 0) goto LAB_0063f830;
    pQVar6 = *(QArrayData **)(this + 0x70);
  }
  QArrayData::deallocate(pQVar6,2,8);
LAB_0063f830:
  plVar5 = *(long **)(this + 0x58);
  if (plVar5 != (long *)0x0) {
    plVar9 = plVar5 + 1;
    do {
      lVar10 = *plVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *(int *)plVar9 = (int)lVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar10 == 1) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      piVar1 = (int *)((long)plVar5 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  plVar5 = *(long **)(this + 0x48);
  if (plVar5 != (long *)0x0) {
    plVar9 = plVar5 + 1;
    do {
      lVar10 = *plVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *(int *)plVar9 = (int)lVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar10 == 1) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      piVar1 = (int *)((long)plVar5 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  plVar5 = *(long **)(this + 0x38);
  if (plVar5 != (long *)0x0) {
    plVar9 = plVar5 + 1;
    do {
      lVar10 = *plVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *(int *)plVar9 = (int)lVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar10 == 1) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      piVar1 = (int *)((long)plVar5 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  plVar5 = *(long **)(this + 0x28);
  if (plVar5 != (long *)0x0) {
    plVar9 = plVar5 + 1;
    do {
      lVar10 = *plVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *(int *)plVar9 = (int)lVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar10 == 1) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      piVar1 = (int *)((long)plVar5 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  plVar5 = *(long **)(this + 0x18);
  if (plVar5 != (long *)0x0) {
    plVar9 = plVar5 + 1;
    do {
      lVar10 = *plVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *(int *)plVar9 = (int)lVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar10 == 1) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      piVar1 = (int *)((long)plVar5 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  QObject::~QObject((QObject *)this);
  return;
}

