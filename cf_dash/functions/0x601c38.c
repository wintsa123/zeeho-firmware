// 功能：功能未能确认；可见对 QObject::QObject、mmi::net::defaultNetManager 的调用。
// rea decompile_all
// name: FUN_00601c38
// address: 0x601c38
// body: available
// range: 0x601c38-0x60202b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00601e00) */
/* WARNING: Removing unreachable block (ram,0x00601fbc) */
/* WARNING: Removing unreachable block (ram,0x00601e10) */
/* WARNING: Removing unreachable block (ram,0x00601e70) */
/* WARNING: Removing unreachable block (ram,0x00601f04) */
/* WARNING: Removing unreachable block (ram,0x00601f14) */
/* WARNING: Removing unreachable block (ram,0x00601e24) */
/* WARNING: Removing unreachable block (ram,0x00601e34) */
/* WARNING: Removing unreachable block (ram,0x00601e80) */
/* WARNING: Removing unreachable block (ram,0x00601e90) */

void FUN_00601c38(QObject *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  long *plVar8;
  long *plVar9;
  undefined8 local_10;
  long *local_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined ***)param_1 = &PTR_LAB_01007ce8;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x38] = (QObject)0x1;
  *(QObject **)(param_1 + 0x48) = param_1 + 0x58;
  *(undefined8 *)(param_1 + 0x50) = 0;
  param_1[0x58] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  param_1[0x88] = (QObject)0x0;
                    /* try { // try from 00601ca0 to 00601d0f has its CatchHandler @ 00602070 */
  mmi::net::defaultNetManager();
  plVar8 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = local_10;
  *(long **)(param_1 + 0x18) = local_8;
  local_10 = 0;
  local_8 = (long *)0x0;
  if (plVar8 != (long *)0x0) {
    plVar9 = plVar8 + 1;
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
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar1 = (int *)((long)plVar8 + 0xc);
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
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
      plVar8 = local_8;
      if (local_8 != (long *)0x0) {
        plVar9 = local_8 + 1;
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
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar1 = (int *)((long)plVar8 + 0xc);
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
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
      }
    }
  }
  plVar8 = operator_new(0x20);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR_LAB_01004b50;
                    /* try { // try from 00601d30 to 00601d33 has its CatchHandler @ 0060207c */
  FUN_00601828(plVar8 + 2,param_1);
  uVar6 = (**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  plVar9 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  *(long **)(param_1 + 0x28) = plVar8;
  if (plVar9 == (long *)0x0) {
    plVar9 = *(long **)(param_1 + 0x10);
    pcVar7 = *(code **)(*plVar9 + 0x18);
    local_10 = uVar6;
    local_8 = plVar8;
  }
  else {
    plVar8 = plVar9 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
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
      plVar9 = *(long **)(param_1 + 0x10);
      local_10 = *(undefined8 *)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar7 = *(code **)(*plVar9 + 0x18);
    }
    else {
      plVar9 = *(long **)(param_1 + 0x10);
      local_10 = *(undefined8 *)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar7 = *(code **)(*plVar9 + 0x18);
    }
    if (local_8 == (long *)0x0) goto LAB_00601db4;
  }
  plVar8 = local_8 + 1;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
    if (bVar4) {
      *(int *)plVar8 = (int)*plVar8 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
LAB_00601db4:
                    /* try { // try from 00601db8 to 00601dbb has its CatchHandler @ 0060202c */
  (*pcVar7)(plVar9,&local_10);
  plVar8 = local_8;
  if (local_8 != (long *)0x0) {
    plVar9 = local_8 + 1;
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
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)plVar8 + 0xc);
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
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  return;
}

