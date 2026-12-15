// 功能：功能未能确认；可见对 QObject::QObject、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_0063b738
// address: 0x63b738
// body: available
// range: 0x63b738-0x63bbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0063b9bc) */
/* WARNING: Removing unreachable block (ram,0x0063bb70) */
/* WARNING: Removing unreachable block (ram,0x0063b9cc) */
/* WARNING: Removing unreachable block (ram,0x0063b9fc) */
/* WARNING: Removing unreachable block (ram,0x0063ba78) */
/* WARNING: Removing unreachable block (ram,0x0063ba88) */
/* WARNING: Removing unreachable block (ram,0x0063b98c) */
/* WARNING: Removing unreachable block (ram,0x0063b99c) */
/* WARNING: Removing unreachable block (ram,0x0063ba0c) */
/* WARNING: Removing unreachable block (ram,0x0063ba1c) */

void FUN_0063b738(QObject *param_1,QObject *param_2)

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
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined ***)param_1 = &PTR_LAB_01008360;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
                    /* try { // try from 0063b784 to 0063b787 has its CatchHandler @ 0063bbb8 */
  uVar6 = QString::fromAscii_helper("0.0",3);
  *(undefined8 *)(param_1 + 0x68) = uVar6;
  param_1[0x70] = (QObject)0x0;
  param_1[0x71] = (QObject)0x0;
  param_1[0x72] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
                    /* try { // try from 0063b7ac to 0063b7af has its CatchHandler @ 0063bc48 */
  uVar6 = QString::fromAscii_helper("0h",2);
  *(undefined8 *)(param_1 + 0x80) = uVar6;
  *(undefined4 *)(param_1 + 0x88) = 100;
                    /* try { // try from 0063b7c8 to 0063b7cb has its CatchHandler @ 0063bc40 */
  uVar6 = QString::fromAscii_helper("km",2);
  *(undefined8 *)(param_1 + 0x90) = uVar6;
                    /* try { // try from 0063b7dc to 0063b7df has its CatchHandler @ 0063bc68 */
  uVar6 = QString::fromAscii_helper("km/h",4);
  *(undefined8 *)(param_1 + 0x98) = uVar6;
                    /* try { // try from 0063b7f0 to 0063b7f3 has its CatchHandler @ 0063bc60 */
  uVar6 = QString::fromAscii_helper("Wh",2);
  *(undefined8 *)(param_1 + 0xa0) = uVar6;
                    /* try { // try from 0063b804 to 0063b807 has its CatchHandler @ 0063bc58 */
  uVar6 = QString::fromAscii_helper("Wh/km",5);
  *(undefined8 *)(param_1 + 0xa8) = uVar6;
                    /* try { // try from 0063b818 to 0063b81b has its CatchHandler @ 0063bc50 */
  uVar6 = QString::fromAscii_helper(&DAT_006e4118,3);
  *(undefined8 *)(param_1 + 0xb0) = uVar6;
  *(undefined8 *)(param_1 + 0xb8) = 0;
                    /* try { // try from 0063b82c to 0063b897 has its CatchHandler @ 0063bbe8 */
  mmi::vehicle::defaultVehicleInfoManager();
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
  plVar8 = operator_new(0x28);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR_LAB_01005850;
                    /* try { // try from 0063b8b8 to 0063b8bb has its CatchHandler @ 0063bc2c */
  FUN_0063b540(plVar8 + 2,param_1);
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
    if (local_8 == (long *)0x0) goto LAB_0063b938;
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
LAB_0063b938:
                    /* try { // try from 0063b93c to 0063b93f has its CatchHandler @ 0063bc70 */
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
                    /* try { // try from 0063b974 to 0063b977 has its CatchHandler @ 0063bbe8 */
  FUN_0063a710(param_1);
  return;
}

