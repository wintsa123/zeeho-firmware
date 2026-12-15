// 功能：功能未能确认；可见对 QString::fromUtf8_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_005dcd10
// address: 0x5dcd10
// body: available
// range: 0x5dcd10-0x5dd123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_005dcd10(uint param_1,uint param_2,uint param_3,uint *param_4,undefined8 *param_5,long param_6)

{
  char cVar1;
  bool bVar2;
  QArrayData *pQVar3;
  int iVar4;
  QArrayData *local_10;
  QArrayData *local_8;
  
  if (param_1 < 0x18) {
    if (param_2 < 0x3c) {
      if (param_3 < 0x3c) {
        if (param_1 == 0) {
          *param_4 = 0xc;
          QString::fromUtf8_helper("AM",2);
          pQVar3 = (QArrayData *)*param_5;
          *param_5 = local_8;
          local_8 = pQVar3;
          if (*(int *)pQVar3 == 0) goto LAB_005dd058;
          if (*(int *)pQVar3 == -1) {
            return 1;
          }
          do {
            iVar4 = *(int *)pQVar3 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
            if (bVar2) {
              *(int *)pQVar3 = iVar4;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
        else if ((int)param_1 < 0xc) {
          *param_4 = param_1;
          QString::fromUtf8_helper("AM",2);
          pQVar3 = (QArrayData *)*param_5;
          *param_5 = local_8;
          local_8 = pQVar3;
          if (*(int *)pQVar3 == 0) goto LAB_005dd058;
          if (*(int *)pQVar3 == -1) {
            return 1;
          }
          do {
            iVar4 = *(int *)pQVar3 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
            if (bVar2) {
              *(int *)pQVar3 = iVar4;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
        else if (param_1 == 0xc) {
          *param_4 = 0xc;
          QString::fromUtf8_helper("PM",2);
          pQVar3 = (QArrayData *)*param_5;
          *param_5 = local_8;
          local_8 = pQVar3;
          if (*(int *)pQVar3 == 0) goto LAB_005dd058;
          if (*(int *)pQVar3 == -1) {
            return 1;
          }
          do {
            iVar4 = *(int *)pQVar3 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
            if (bVar2) {
              *(int *)pQVar3 = iVar4;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
        else {
          *param_4 = param_1 - 0xc;
          QString::fromUtf8_helper("PM",2);
          pQVar3 = (QArrayData *)*param_5;
          *param_5 = local_8;
          local_8 = pQVar3;
          if (*(int *)pQVar3 == 0) goto LAB_005dd058;
          if (*(int *)pQVar3 == -1) {
            return 1;
          }
          do {
            iVar4 = *(int *)pQVar3 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
            if (bVar2) {
              *(int *)pQVar3 = iVar4;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
        local_8 = pQVar3;
        if (iVar4 != 0) {
          return 1;
        }
LAB_005dd058:
        QArrayData::deallocate(local_8,2,8);
        return 1;
      }
      if (param_6 == 0) {
        return 0;
      }
      local_10 = (QArrayData *)&DAT_006d8290;
                    /* try { // try from 005dced0 to 005dced3 has its CatchHandler @ 005dd14c */
      QString::arg(&local_8,&local_10,(long)(int)param_3,0,10,0x20);
                    /* try { // try from 005dcee0 to 005dcee3 has its CatchHandler @ 005dd148 */
      FUN_005c2210(param_6,0xe,&local_8);
      if (*(int *)local_8 == 0) {
LAB_005dcff8:
        QArrayData::deallocate(local_8,2,8);
      }
      else if (*(int *)local_8 != -1) {
        do {
          iVar4 = *(int *)local_8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 + -1 == 0) goto LAB_005dcff8;
      }
      if (*(int *)local_10 == 0) goto LAB_005dcf60;
      if (*(int *)local_10 == -1) {
        return 0;
      }
      do {
        iVar4 = *(int *)local_10 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar2) {
          *(int *)local_10 = iVar4;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else {
      if (param_6 == 0) {
        return 0;
      }
      local_10 = (QArrayData *)&DAT_006d8240;
                    /* try { // try from 005dce18 to 005dce1b has its CatchHandler @ 005dd140 */
      QString::arg(&local_8,&local_10,(long)(int)param_2,0,10,0x20);
                    /* try { // try from 005dce28 to 005dce2b has its CatchHandler @ 005dd124 */
      FUN_005c2210(param_6,0xe,&local_8);
      if (*(int *)local_8 == 0) {
LAB_005dce58:
        QArrayData::deallocate(local_8,2,8);
      }
      else if (*(int *)local_8 != -1) {
        do {
          iVar4 = *(int *)local_8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 + -1 == 0) goto LAB_005dce58;
      }
      if (*(int *)local_10 == 0) goto LAB_005dcf60;
      if (*(int *)local_10 == -1) {
        return 0;
      }
      do {
        iVar4 = *(int *)local_10 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar2) {
          *(int *)local_10 = iVar4;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
  }
  else {
    if (param_6 == 0) {
      return 0;
    }
    local_10 = (QArrayData *)&DAT_006d81d0;
                    /* try { // try from 005dcd60 to 005dcd63 has its CatchHandler @ 005dd150 */
    QString::arg(&local_8,&local_10,(long)(int)param_1,0,10,0x20);
                    /* try { // try from 005dcd70 to 005dcd73 has its CatchHandler @ 005dd154 */
    FUN_005c2210(param_6,0xe,&local_8);
    if (*(int *)local_8 == 0) {
LAB_005dcf48:
      QArrayData::deallocate(local_8,2,8);
      iVar4 = *(int *)local_10;
    }
    else {
      if (*(int *)local_8 != -1) {
        do {
          iVar4 = *(int *)local_8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 + -1 == 0) goto LAB_005dcf48;
      }
      iVar4 = *(int *)local_10;
    }
    if (iVar4 == 0) goto LAB_005dcf60;
    if (iVar4 == -1) {
      return 0;
    }
    do {
      iVar4 = *(int *)local_10 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar2) {
        *(int *)local_10 = iVar4;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (iVar4 != 0) {
    return 0;
  }
LAB_005dcf60:
  QArrayData::deallocate(local_10,2,8);
  return 0;
}

