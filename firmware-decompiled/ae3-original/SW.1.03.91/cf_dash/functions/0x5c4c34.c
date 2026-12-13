// 功能：功能未能确认；可见对 QMutex::lock、QMutex::unlock 的调用。
// rea decompile_all
// name: FUN_005c4c34
// address: 0x5c4c34
// body: available
// range: 0x5c4c34-0x5c4c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_005c4c34(long param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  QArrayData **ppQVar8;
  QArrayData *pQStack_70;
  undefined1 auStack_68 [16];
  code *pcStack_58;
  QArrayData *pQStack_48;
  QArrayData *pQStack_40;
  QArrayData *pQStack_38;
  undefined1 auStack_30 [16];
  code *pcStack_20;
  int *piStack_10;
  undefined8 uStack_8;
  
  QMutex::lock();
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x10);
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      while( true ) {
        lVar5 = lVar3;
        iVar6 = (int)param_2;
        if (iVar6 <= *(int *)(lVar5 + 0x18)) break;
        lVar3 = *(long *)(lVar5 + 0x10);
        if (*(long *)(lVar5 + 0x10) == 0) goto LAB_005c4c90;
      }
      lVar3 = *(long *)(lVar5 + 8);
      lVar4 = lVar5;
    } while (*(long *)(lVar5 + 8) != 0);
LAB_005c4c90:
    lVar3 = 0;
    if ((lVar4 != 0) && (*(int *)(lVar4 + 0x18) <= iVar6)) {
      pcStack_20 = (code *)0x0;
      piStack_10 = (int *)0x0;
      uStack_8 = 0;
      lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x10);
      if (lVar4 == 0) {
LAB_005c4ee0:
        ppQVar8 = &pQStack_38;
      }
      else {
        do {
          if (*(int *)(lVar4 + 0x18) < iVar6) {
            lVar5 = *(long *)(lVar4 + 0x10);
          }
          else {
            lVar5 = *(long *)(lVar4 + 8);
            lVar3 = lVar4;
          }
          lVar4 = lVar5;
        } while (lVar5 != 0);
        if (lVar3 == 0) goto LAB_005c4ee0;
        ppQVar8 = &pQStack_38;
        if (*(int *)(lVar3 + 0x18) <= iVar6) {
          ppQVar8 = (QArrayData **)(lVar3 + 0x20);
        }
      }
      pQStack_70 = *ppQVar8;
      FUN_005c7cd8(auStack_68,ppQVar8 + 1);
      pQStack_48 = ppQVar8[5];
      pQStack_40 = ppQVar8[6];
      if (pQStack_48 != (QArrayData *)0x0) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQStack_48,0x10);
          if (bVar2) {
            *(int *)pQStack_48 = *(int *)pQStack_48 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      if (piStack_10 != (int *)0x0) {
        do {
          iVar6 = *piStack_10;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piStack_10,0x10);
          if (bVar2) {
            *piStack_10 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if ((iVar6 + -1 == 0) && (piStack_10 != (int *)0x0)) {
          operator_delete(piStack_10);
        }
      }
      if (pcStack_20 != (code *)0x0) {
        (*pcStack_20)(auStack_30,auStack_30,3);
      }
      uVar7 = ~*(uint *)(pQStack_70 + 0x10) >> 0x1f;
      if (pQStack_48 != (QArrayData *)0x0) {
        do {
          iVar6 = *(int *)pQStack_48;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQStack_48,0x10);
          if (bVar2) {
            *(int *)pQStack_48 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if ((iVar6 + -1 == 0) && (pQStack_48 != (QArrayData *)0x0)) {
          operator_delete(pQStack_48);
        }
      }
      if (pcStack_58 != (code *)0x0) {
        (*pcStack_58)(auStack_68,auStack_68,3);
      }
      if (param_3 != 0) {
        FUN_005c21b8(param_3);
      }
      goto LAB_005c4d70;
    }
  }
  if (param_3 == 0) {
    uVar7 = 0;
LAB_005c4d70:
    QMutex::unlock();
    return uVar7;
  }
  pQStack_70 = (QArrayData *)&DAT_006d7308;
  QString::arg(&pQStack_38,&pQStack_70,param_2,0,10,0x20);
  FUN_005c2210(param_3,4,&pQStack_38);
  if (*(int *)pQStack_38 == 0) {
LAB_005c4d90:
    QArrayData::deallocate(pQStack_38,2,8);
    iVar6 = *(int *)pQStack_70;
  }
  else {
    if (*(int *)pQStack_38 != -1) {
      do {
        iVar6 = *(int *)pQStack_38;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
        if (bVar2) {
          *(int *)pQStack_38 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_005c4d90;
    }
    iVar6 = *(int *)pQStack_70;
  }
  if (iVar6 != 0) {
    if (iVar6 == -1) goto LAB_005c4d44;
    do {
      iVar6 = *(int *)pQStack_70;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_70,0x10);
      if (bVar2) {
        *(int *)pQStack_70 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 != 0) goto LAB_005c4d44;
  }
  QArrayData::deallocate(pQStack_70,2,8);
LAB_005c4d44:
  QMutex::unlock();
  return 0;
}

