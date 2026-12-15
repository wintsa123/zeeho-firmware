// 功能：功能未能确认；可见对 QMapDataBase::createData、QMapDataBase::recalcMostLeftNode 的调用。
// rea decompile_all
// name: FUN_005c0c70
// address: 0x5c0c70
// body: available
// range: 0x5c0c70-0x5c0eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5c0cfc to 0x42fa80 <EXTERNAL>::QMapDataBase::recalcMostLeftNode (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5c0e8c to 0x42fa80 <EXTERNAL>::QMapDataBase::recalcMostLeftNode (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005c0c70(long *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong *puVar5;
  QArrayData *pQVar6;
  ulong uVar7;
  QMapNodeBase *pQVar8;
  long lVar9;
  long lVar10;
  
  lVar4 = QMapDataBase::createData();
  pQVar8 = (QMapNodeBase *)*param_1;
  if (*(long *)(pQVar8 + 0x10) != 0) {
    puVar5 = (ulong *)FUN_005c0b28(*(long *)(pQVar8 + 0x10),lVar4);
    pQVar8 = (QMapNodeBase *)*param_1;
    uVar7 = *puVar5;
    *(ulong **)(lVar4 + 0x10) = puVar5;
    *puVar5 = uVar7 & 3 | lVar4 + 8U;
  }
  if (*(int *)pQVar8 != 0) {
    if (*(int *)pQVar8 == -1) {
LAB_005c0ce8:
      *param_1 = lVar4;
      QMapDataBase::recalcMostLeftNode();
      return;
    }
    do {
      iVar1 = *(int *)pQVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
      if (bVar3) {
        *(int *)pQVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_005c0ce8;
    pQVar8 = (QMapNodeBase *)*param_1;
  }
  lVar9 = *(long *)(pQVar8 + 0x10);
  if (lVar9 == 0) goto LAB_005c0e6c;
  pQVar6 = *(QArrayData **)(lVar9 + 0x18);
  if (*(int *)pQVar6 == 0) {
LAB_005c0d40:
    QArrayData::deallocate(pQVar6,2,8);
  }
  else if (*(int *)pQVar6 != -1) {
    do {
      iVar1 = *(int *)pQVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
      if (bVar3) {
        *(int *)pQVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      pQVar6 = *(QArrayData **)(lVar9 + 0x18);
      goto LAB_005c0d40;
    }
  }
  QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
  lVar10 = *(long *)(lVar9 + 8);
  if (lVar10 != 0) {
    pQVar6 = *(QArrayData **)(lVar10 + 0x18);
    if (*(int *)pQVar6 == 0) {
LAB_005c0d88:
      QArrayData::deallocate(pQVar6,2,8);
    }
    else if (*(int *)pQVar6 != -1) {
      do {
        iVar1 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar3) {
          *(int *)pQVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) {
        pQVar6 = *(QArrayData **)(lVar10 + 0x18);
        goto LAB_005c0d88;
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
  lVar9 = *(long *)(lVar9 + 0x10);
  if (lVar9 != 0) {
    pQVar6 = *(QArrayData **)(lVar9 + 0x18);
    if (*(int *)pQVar6 == 0) {
LAB_005c0de8:
      QArrayData::deallocate(pQVar6,2,8);
    }
    else if (*(int *)pQVar6 != -1) {
      do {
        iVar1 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar3) {
          *(int *)pQVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) {
        pQVar6 = *(QArrayData **)(lVar9 + 0x18);
        goto LAB_005c0de8;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
    if (*(long *)(lVar9 + 8) != 0) {
      FUN_005c0150();
    }
    lVar9 = *(long *)(lVar9 + 0x10);
    if (lVar9 != 0) {
      pQVar6 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar6 == 0) {
LAB_005c0ea0:
        QArrayData::deallocate(pQVar6,2,8);
      }
      else if (*(int *)pQVar6 != -1) {
        do {
          iVar1 = *(int *)pQVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar3) {
            *(int *)pQVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 == 0) {
          pQVar6 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_005c0ea0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      if (*(long *)(lVar9 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar9 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
  }
  QMapDataBase::freeTree(pQVar8,(int)*(undefined8 *)(pQVar8 + 0x10));
LAB_005c0e6c:
  QMapDataBase::freeData((QMapDataBase *)pQVar8);
  *param_1 = lVar4;
  QMapDataBase::recalcMostLeftNode();
  return;
}

