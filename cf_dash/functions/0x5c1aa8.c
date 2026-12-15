// 功能：功能未能确认；可见对 QObject::QObject、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_005c1aa8
// address: 0x5c1aa8
// body: available
// range: 0x5c1aa8-0x5c1e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005c1c74) */
/* WARNING: Removing unreachable block (ram,0x005c1e00) */
/* WARNING: Removing unreachable block (ram,0x005c1c84) */
/* WARNING: Removing unreachable block (ram,0x005c1cb4) */
/* WARNING: Removing unreachable block (ram,0x005c1d48) */
/* WARNING: Removing unreachable block (ram,0x005c1d58) */
/* WARNING: Removing unreachable block (ram,0x005c1c44) */
/* WARNING: Removing unreachable block (ram,0x005c1c54) */
/* WARNING: Removing unreachable block (ram,0x005c1cc4) */
/* WARNING: Removing unreachable block (ram,0x005c1cd4) */

void FUN_005c1aa8(QObject *param_1,QObject *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  code *pcVar8;
  long *plVar9;
  long *plVar10;
  long *local_10;
  long *local_8;
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined ***)param_1 = &PTR_LAB_01006ae0;
                    /* try { // try from 005c1ae4 to 005c1ae7 has its CatchHandler @ 005c1eb4 */
  uVar6 = QString::fromAscii_helper("#00000000",9);
  *(undefined8 *)(param_1 + 0x30) = uVar6;
  param_1[0x38] = (QObject)0x0;
                    /* try { // try from 005c1afc to 005c1b67 has its CatchHandler @ 005c1ec0 */
  mmi::ate::defaultAteManager();
  plVar9 = *(long **)(param_1 + 0x18);
  *(long **)(param_1 + 0x10) = local_10;
  *(long **)(param_1 + 0x18) = local_8;
  local_10 = (long *)0x0;
  local_8 = (long *)0x0;
  if (plVar9 != (long *)0x0) {
    plVar10 = plVar9 + 1;
    do {
      lVar5 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *(int *)plVar10 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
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
      plVar9 = local_8;
      if (local_8 != (long *)0x0) {
        plVar10 = local_8 + 1;
        do {
          lVar5 = *plVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar4) {
            *(int *)plVar10 = (int)lVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar5 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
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
  }
  plVar9 = operator_new(0x20);
  plVar9[1] = 0x100000001;
  plVar10 = *(long **)(param_1 + 0x28);
  *plVar9 = (long)&PTR_LAB_01004080;
  plVar9[2] = (long)&PTR_LAB_01004068;
  plVar9[3] = (long)param_1;
  *(long **)(param_1 + 0x20) = plVar9 + 2;
  *(long **)(param_1 + 0x28) = plVar9;
  if (plVar10 == (long *)0x0) {
    puVar7 = *(undefined8 **)(param_1 + 0x10);
    pcVar8 = *(code **)*puVar7;
    local_10 = plVar9 + 2;
    local_8 = plVar9;
  }
  else {
    plVar9 = plVar10 + 1;
    do {
      lVar5 = *plVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *(int *)plVar9 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar1 = (int *)((long)plVar10 + 0xc);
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
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x10);
      local_10 = *(long **)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar8 = *(code **)*puVar7;
    }
    else {
      puVar7 = *(undefined8 **)(param_1 + 0x10);
      local_10 = *(long **)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar8 = *(code **)*puVar7;
    }
    if (local_8 == (long *)0x0) goto LAB_005c1bf8;
  }
  plVar9 = local_8 + 1;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
    if (bVar4) {
      *(int *)plVar9 = (int)*plVar9 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
LAB_005c1bf8:
                    /* try { // try from 005c1c00 to 005c1c03 has its CatchHandler @ 005c1e70 */
  (*pcVar8)(puVar7,&local_10);
  plVar9 = local_8;
  if (local_8 != (long *)0x0) {
    plVar10 = local_8 + 1;
    do {
      lVar5 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *(int *)plVar10 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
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
  return;
}

