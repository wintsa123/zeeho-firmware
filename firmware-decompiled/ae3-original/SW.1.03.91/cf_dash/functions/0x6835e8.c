// 功能：功能未能确认；可见对 QString::fromUtf8_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_006835e8
// address: 0x6835e8
// body: available
// range: 0x6835e8-0x683b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_006835e8(undefined8 *param_1,long param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  QArrayData *pQVar5;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  *param_1 = &QArrayData::shared_null;
  if (param_3 == 5) {
    pcVar1 = &DAT_006e7230;
    if (*(int *)(*(long *)(param_2 + 0x70) + 0x44) != 0) {
      pcVar1 = &LAB_006e7228;
    }
    QString::fromUtf8_helper(pcVar1,6);
    pQVar5 = (QArrayData *)*param_1;
    *param_1 = local_20;
    if (*(int *)pQVar5 != 0) {
      if (*(int *)pQVar5 == -1) {
        return param_1;
      }
      do {
        iVar2 = *(int *)pQVar5;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar4) {
          *(int *)pQVar5 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 != 0) {
        return param_1;
      }
    }
    QArrayData::deallocate(pQVar5,2,8);
    return param_1;
  }
  if (5 < param_3) {
    if (param_3 == 8) {
      pcVar1 = &DAT_006e7230;
      if (*(int *)(*(long *)(param_2 + 0x70) + 0x50) != 0) {
        pcVar1 = &LAB_006e7228;
      }
      QString::fromUtf8_helper(pcVar1,6);
      pQVar5 = (QArrayData *)*param_1;
      *param_1 = local_10;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return param_1;
        }
        do {
          iVar2 = *(int *)pQVar5;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar4) {
            *(int *)pQVar5 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 + -1 != 0) {
          return param_1;
        }
      }
      QArrayData::deallocate(pQVar5,2,8);
      return param_1;
    }
    if (param_3 < 9) {
      if (param_3 == 6) {
        iVar2 = *(int *)(*(long *)(param_2 + 0x70) + 0x48);
        if (iVar2 == 1) {
          FUN_005e9ef8(param_1,&LAB_006e7720);
          return param_1;
        }
        if (iVar2 == 2) {
          FUN_005e9ef8(param_1,&LAB_006e7728);
          return param_1;
        }
        FUN_005e9ef8(param_1,&DAT_006e7230);
        return param_1;
      }
      if (param_3 != 7) {
        return param_1;
      }
      pcVar1 = &DAT_006e7230;
      if (*(int *)(*(long *)(param_2 + 0x70) + 0x4c) != 0) {
        pcVar1 = &LAB_006e7228;
      }
      QString::fromUtf8_helper(pcVar1,6);
      pQVar5 = (QArrayData *)*param_1;
      *param_1 = local_18;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return param_1;
        }
        do {
          iVar2 = *(int *)pQVar5;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar4) {
            *(int *)pQVar5 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 + -1 != 0) {
          return param_1;
        }
      }
      QArrayData::deallocate(pQVar5,2,8);
      return param_1;
    }
    if (param_3 != 9) {
      if (param_3 != 10) {
        return param_1;
      }
      iVar2 = *(int *)(*(long *)(param_2 + 0x70) + 0x58);
      if (iVar2 == 1) {
        FUN_005e9ef8(param_1,&LAB_006e7740);
        return param_1;
      }
      if (iVar2 == 2) {
        FUN_005e9ef8(param_1,&LAB_006e7748);
        return param_1;
      }
      FUN_005e9ef8(param_1,&DAT_006e7730);
      return param_1;
    }
    pcVar1 = &DAT_006e7230;
    if (*(int *)(*(long *)(param_2 + 0x70) + 0x54) != 0) {
      pcVar1 = &LAB_006e7228;
    }
    QString::fromUtf8_helper(pcVar1,6);
    pQVar5 = (QArrayData *)*param_1;
    *param_1 = local_8;
    if (*(int *)pQVar5 != 0) {
      if (*(int *)pQVar5 == -1) {
        return param_1;
      }
      do {
        iVar2 = *(int *)pQVar5;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar4) {
          *(int *)pQVar5 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 != 0) {
        return param_1;
      }
    }
    QArrayData::deallocate(pQVar5,2,8);
    return param_1;
  }
  if (param_3 == 2) {
    pcVar1 = &DAT_006e7230;
    if (*(int *)(*(long *)(param_2 + 0x70) + 0x38) != 0) {
      pcVar1 = &LAB_006e7228;
    }
    QString::fromUtf8_helper(pcVar1,6);
    pQVar5 = (QArrayData *)*param_1;
    *param_1 = local_38;
    if (*(int *)pQVar5 != 0) {
      if (*(int *)pQVar5 == -1) {
        return param_1;
      }
      do {
        iVar2 = *(int *)pQVar5;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar4) {
          *(int *)pQVar5 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 != 0) {
        return param_1;
      }
    }
    QArrayData::deallocate(pQVar5,2,8);
    return param_1;
  }
  if (param_3 < 3) {
    if (param_3 != 0) {
      if (param_3 != 1) {
        return param_1;
      }
      pcVar1 = &DAT_006e7230;
      if (*(int *)(*(long *)(param_2 + 0x70) + 0x34) != 0) {
        pcVar1 = &LAB_006e7228;
      }
      QString::fromUtf8_helper(pcVar1,6);
      pQVar5 = (QArrayData *)*param_1;
      *param_1 = local_40;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return param_1;
        }
        do {
          iVar2 = *(int *)pQVar5;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar4) {
            *(int *)pQVar5 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 + -1 != 0) {
          return param_1;
        }
      }
      QArrayData::deallocate(pQVar5,2,8);
      return param_1;
    }
    pcVar1 = &DAT_006e7230;
    if (*(int *)(*(long *)(param_2 + 0x70) + 0x30) != 0) {
      pcVar1 = &LAB_006e7228;
    }
    QString::fromUtf8_helper(pcVar1,6);
    pQVar5 = (QArrayData *)*param_1;
    *param_1 = local_48;
    if (*(int *)pQVar5 != 0) {
      if (*(int *)pQVar5 == -1) {
        return param_1;
      }
      do {
        iVar2 = *(int *)pQVar5;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar4) {
          *(int *)pQVar5 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 != 0) {
        return param_1;
      }
    }
    QArrayData::deallocate(pQVar5,2,8);
    return param_1;
  }
  if (param_3 == 3) {
    pcVar1 = &DAT_006e7230;
    if (*(int *)(*(long *)(param_2 + 0x70) + 0x3c) != 0) {
      pcVar1 = &LAB_006e7228;
    }
    QString::fromUtf8_helper(pcVar1,6);
    pQVar5 = (QArrayData *)*param_1;
    *param_1 = local_30;
    if (*(int *)pQVar5 != 0) {
      if (*(int *)pQVar5 == -1) {
        return param_1;
      }
      do {
        iVar2 = *(int *)pQVar5;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar4) {
          *(int *)pQVar5 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 != 0) {
        return param_1;
      }
    }
    QArrayData::deallocate(pQVar5,2,8);
    return param_1;
  }
  if (param_3 != 4) {
    return param_1;
  }
  pcVar1 = &DAT_006e7230;
  if (*(int *)(*(long *)(param_2 + 0x70) + 0x40) != 0) {
    pcVar1 = &LAB_006e7228;
  }
                    /* try { // try from 00683654 to 00683b4b has its CatchHandler @ 00683b50 */
  QString::fromUtf8_helper(pcVar1,6);
  pQVar5 = (QArrayData *)*param_1;
  *param_1 = local_28;
  if (*(int *)pQVar5 != 0) {
    if (*(int *)pQVar5 == -1) {
      return param_1;
    }
    do {
      iVar2 = *(int *)pQVar5;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar4) {
        *(int *)pQVar5 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 != 0) {
      return param_1;
    }
  }
  QArrayData::deallocate(pQVar5,2,8);
  return param_1;
}

