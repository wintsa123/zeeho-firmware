// 功能：功能未能确认；可见对 QMapNodeBase::nextNode、QMapDataBase::freeTree 的调用。
// rea decompile_all
// name: FUN_005dffb0
// address: 0x5dffb0
// body: available
// range: 0x5dffb0-0x5e057b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_005dffb0(long param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint *puVar13;
  QMapNodeBase *pQVar14;
  
  puVar1 = (undefined8 *)(param_1 + 0x20);
  puVar5 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar5) {
    FUN_005e50c8(puVar1);
    puVar5 = *(uint **)(param_1 + 0x20);
  }
  puVar13 = puVar5 + 2;
  if (*(long *)(puVar5 + 4) != 0) {
    puVar13 = *(uint **)(puVar5 + 8);
  }
  while( true ) {
    if (1 < *puVar5) {
      FUN_005e50c8(puVar1);
    }
    piVar7 = (int *)*puVar1;
    if (puVar13 == (uint *)(piVar7 + 2)) break;
    if (*(long *)(puVar13 + 0xc) != -1) {
      uVar6 = FUN_005cd6a8();
      FUN_005c62e0(uVar6,puVar13 + 0xc,0);
    }
    puVar13 = (uint *)QMapNodeBase::nextNode();
    puVar5 = (uint *)*puVar1;
  }
  *(undefined8 **)(param_1 + 0x20) = &QMapDataBase::shared_null;
  if (*piVar7 == 0) {
LAB_005e011c:
    FUN_005e2b78();
    if ((int)QMapDataBase::shared_null != 0) goto LAB_005e0088;
LAB_005e012c:
    FUN_005e2b78(&QMapDataBase::shared_null);
    pQVar14 = *(QMapNodeBase **)(param_1 + 0x28);
    *(undefined8 **)(param_1 + 0x28) = &QMapDataBase::shared_null;
    iVar4 = *(int *)pQVar14;
    if (iVar4 == 0) goto LAB_005e0148;
LAB_005e00b8:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar14;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar14,0x10);
        if (bVar3) {
          *(int *)pQVar14 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_005e0148;
    }
  }
  else {
    if (*piVar7 != -1) {
      do {
        iVar4 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_005e011c;
    }
    if ((int)QMapDataBase::shared_null == 0) goto LAB_005e012c;
LAB_005e0088:
    if ((int)QMapDataBase::shared_null != -1) {
      do {
        iVar4 = (int)QMapDataBase::shared_null + -1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(&QMapDataBase::shared_null,0x10);
        if (bVar3) {
          cVar2 = ExclusiveMonitorsStatus();
          QMapDataBase::shared_null._0_4_ = iVar4;
        }
      } while (cVar2 != '\0');
      if (iVar4 == 0) goto LAB_005e012c;
    }
    pQVar14 = *(QMapNodeBase **)(param_1 + 0x28);
    *(undefined8 **)(param_1 + 0x28) = &QMapDataBase::shared_null;
    iVar4 = *(int *)pQVar14;
    if (iVar4 != 0) goto LAB_005e00b8;
LAB_005e0148:
    lVar11 = *(long *)(pQVar14 + 0x10);
    if (lVar11 != 0) {
      lVar10 = *(long *)(lVar11 + 8);
      if (lVar10 != 0) {
        lVar12 = *(long *)(lVar10 + 8);
        if (lVar12 != 0) {
          lVar8 = *(long *)(lVar12 + 8);
          if (lVar8 != 0) {
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar9 + 8),lVar9 + 0x10);
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
            }
          }
          lVar12 = *(long *)(lVar12 + 0x10);
          if (lVar12 != 0) {
            lVar8 = *(long *)(lVar12 + 8);
            if (lVar8 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
            }
            lVar12 = *(long *)(lVar12 + 0x10);
            if (lVar12 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
            }
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          lVar12 = *(long *)(lVar10 + 8);
          if (lVar12 != 0) {
            lVar8 = *(long *)(lVar12 + 8);
            if (lVar8 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
            }
            lVar12 = *(long *)(lVar12 + 0x10);
            if (lVar12 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
            }
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            lVar12 = *(long *)(lVar10 + 8);
            if (lVar12 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
            }
          }
        }
      }
      lVar10 = *(long *)(lVar11 + 0x10);
      if (lVar10 != 0) {
        lVar12 = *(long *)(lVar10 + 8);
        if (lVar12 != 0) {
          lVar8 = *(long *)(lVar12 + 8);
          if (lVar8 != 0) {
            lVar9 = *(long *)(lVar8 + 8);
            if (lVar9 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar9 + 8),lVar9 + 0x10);
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if (lVar8 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
            }
          }
          lVar12 = *(long *)(lVar12 + 0x10);
          if (lVar12 != 0) {
            lVar8 = *(long *)(lVar12 + 8);
            if (lVar8 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
            }
            lVar12 = *(long *)(lVar12 + 0x10);
            if (lVar12 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
            }
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          lVar12 = *(long *)(lVar10 + 8);
          if (lVar12 != 0) {
            lVar8 = *(long *)(lVar12 + 8);
            if (lVar8 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
            }
            lVar12 = *(long *)(lVar12 + 0x10);
            if (lVar12 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
            }
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            lVar12 = *(long *)(lVar10 + 8);
            if (lVar12 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 != 0) {
              FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar14,(int)lVar11);
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar14);
  }
  if ((int)QMapDataBase::shared_null != 0) {
    if ((int)QMapDataBase::shared_null == -1) goto LAB_005e00fc;
    do {
      iVar4 = (int)QMapDataBase::shared_null + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(&QMapDataBase::shared_null,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        QMapDataBase::shared_null._0_4_ = iVar4;
      }
    } while (cVar2 != '\0');
    if (iVar4 != 0) goto LAB_005e00fc;
  }
  if (__QGuiApplication != 0) {
    lVar10 = *(long *)(__QGuiApplication + 8);
    lVar11 = __QGuiApplication;
    if (lVar10 != 0) {
      lVar12 = *(long *)(lVar10 + 8);
      if (lVar12 != 0) {
        lVar8 = *(long *)(lVar12 + 8);
        if (lVar8 != 0) {
          lVar9 = *(long *)(lVar8 + 8);
          if (lVar9 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar9 + 8),lVar9 + 0x10);
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
          }
        }
        lVar12 = *(long *)(lVar12 + 0x10);
        if (lVar12 != 0) {
          lVar8 = *(long *)(lVar12 + 8);
          if (lVar8 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
          }
          lVar12 = *(long *)(lVar12 + 0x10);
          if (lVar12 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
          }
        }
      }
      lVar10 = *(long *)(lVar10 + 0x10);
      if (lVar10 != 0) {
        lVar12 = *(long *)(lVar10 + 8);
        if (lVar12 != 0) {
          lVar8 = *(long *)(lVar12 + 8);
          if (lVar8 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
          }
          lVar12 = *(long *)(lVar12 + 0x10);
          if (lVar12 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          lVar12 = *(long *)(lVar10 + 8);
          if (lVar12 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
          }
        }
      }
    }
    lVar10 = *(long *)(lVar11 + 0x10);
    if (lVar10 != 0) {
      lVar12 = *(long *)(lVar10 + 8);
      if (lVar12 != 0) {
        lVar8 = *(long *)(lVar12 + 8);
        if (lVar8 != 0) {
          lVar9 = *(long *)(lVar8 + 8);
          if (lVar9 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar9 + 8),lVar9 + 0x10);
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
          }
        }
        lVar12 = *(long *)(lVar12 + 0x10);
        if (lVar12 != 0) {
          lVar8 = *(long *)(lVar12 + 8);
          if (lVar8 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
          }
          lVar12 = *(long *)(lVar12 + 0x10);
          if (lVar12 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
          }
        }
      }
      lVar10 = *(long *)(lVar10 + 0x10);
      if (lVar10 != 0) {
        lVar12 = *(long *)(lVar10 + 8);
        if (lVar12 != 0) {
          lVar8 = *(long *)(lVar12 + 8);
          if (lVar8 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar8 + 8),lVar8 + 0x10);
          }
          lVar12 = *(long *)(lVar12 + 0x10);
          if (lVar12 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          lVar12 = *(long *)(lVar10 + 8);
          if (lVar12 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar12 + 8),lVar12 + 0x10);
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            FUN_005dedf8(*(undefined8 *)(lVar10 + 8),lVar10 + 0x10);
          }
        }
      }
    }
    QMapDataBase::freeTree((QMapNodeBase *)&QMapDataBase::shared_null,(int)lVar11);
  }
  QMapDataBase::freeData((QMapDataBase *)&QMapDataBase::shared_null);
LAB_005e00fc:
  if (param_2 != 0) {
    FUN_005c21b8(param_2);
  }
  return 1;
}

