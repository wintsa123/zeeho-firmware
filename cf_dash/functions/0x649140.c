// 功能：功能未能确认；可见对 QTimer::singleShotImpl、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00649140
// address: 0x649140
// body: available
// range: 0x649140-0x6493cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00649140(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = (int *)*param_2;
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
  piVar6 = (int *)*param_3;
  if (1 < *piVar6 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = *piVar6 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
                    /* try { // try from 006491a4 to 006491e3 has its CatchHandler @ 006493cc */
  puVar4 = operator_new(0x28);
  *puVar4 = 1;
  *(code **)(puVar4 + 2) = FUN_00647e70;
  *(undefined8 *)(puVar4 + 4) = param_1;
  *(int **)(puVar4 + 6) = piVar5;
  *(int **)(puVar4 + 8) = piVar6;
  QTimer::singleShotImpl(100,0,0);
  if ((int)QArrayData::shared_null == 0) {
LAB_006492e8:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,2,8);
    if ((int)QArrayData::shared_null != 0) goto LAB_00649218;
LAB_00649300:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,2,8);
    if ((int)QArrayData::shared_null == 0) goto LAB_00649318;
LAB_00649240:
    if ((int)QArrayData::shared_null != -1) {
      do {
        iVar3 = (int)QArrayData::shared_null + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          QArrayData::shared_null._0_4_ = iVar3;
        }
      } while (cVar1 != '\0');
      if (iVar3 == 0) goto LAB_00649318;
    }
    if ((int)QArrayData::shared_null != 0) goto LAB_00649268;
LAB_00649330:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,2,8);
    if ((int)QArrayData::shared_null == 0) goto LAB_00649348;
LAB_00649290:
    if ((int)QArrayData::shared_null != -1) {
      do {
        iVar3 = (int)QArrayData::shared_null + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          QArrayData::shared_null._0_4_ = iVar3;
        }
      } while (cVar1 != '\0');
      if (iVar3 == 0) goto LAB_00649348;
    }
  }
  else {
    if ((int)QArrayData::shared_null != -1) {
      do {
        iVar3 = (int)QArrayData::shared_null + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          QArrayData::shared_null._0_4_ = iVar3;
        }
      } while (cVar1 != '\0');
      if (iVar3 == 0) goto LAB_006492e8;
    }
    if ((int)QArrayData::shared_null == 0) goto LAB_00649300;
LAB_00649218:
    if ((int)QArrayData::shared_null != -1) {
      do {
        iVar3 = (int)QArrayData::shared_null + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          QArrayData::shared_null._0_4_ = iVar3;
        }
      } while (cVar1 != '\0');
      if (iVar3 == 0) goto LAB_00649300;
    }
    if ((int)QArrayData::shared_null != 0) goto LAB_00649240;
LAB_00649318:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,2,8);
    if ((int)QArrayData::shared_null == 0) goto LAB_00649330;
LAB_00649268:
    if ((int)QArrayData::shared_null != -1) {
      do {
        iVar3 = (int)QArrayData::shared_null + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          QArrayData::shared_null._0_4_ = iVar3;
        }
      } while (cVar1 != '\0');
      if (iVar3 == 0) goto LAB_00649330;
    }
    if ((int)QArrayData::shared_null != 0) goto LAB_00649290;
LAB_00649348:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,2,8);
  }
  if ((int)QArrayData::shared_null == 0) {
LAB_00649360:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,2,8);
    return;
  }
  if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar1 != '\0');
    if (iVar3 == 0) goto LAB_00649360;
  }
  return;
}

