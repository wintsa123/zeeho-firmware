// 功能：功能未能确认；通过 *plVar16 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006295f8
// address: 0x6295f8
// body: available
// range: 0x6295f8-0x629907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6297cc to 0x629338 FUN_00629338 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006297d0) */
/* WARNING: Removing unreachable block (ram,0x006298c0) */
/* WARNING: Removing unreachable block (ram,0x00629824) */
/* WARNING: Removing unreachable block (ram,0x00629834) */
/* WARNING: Removing unreachable block (ram,0x00629844) */

void FUN_006295f8(long param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  char cVar9;
  bool bVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  long *plVar14;
  code *pcVar15;
  long *plVar16;
  
  if (*(undefined8 **)(param_1 + 0x2c8) != (undefined8 *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x68) + 0x18))
              (*(long **)(param_1 + 0x68),**(undefined8 **)(param_1 + 0x2c8));
    (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
              (*(long **)(param_1 + 0x68),*(undefined4 *)(*(long *)(param_1 + 0x2c8) + 0x14));
    _mmi_vlog(6,"Notifidata",0x3af,"Mark previous weather notification handled: %llu",
              **(undefined8 **)(param_1 + 0x2c8));
  }
  plVar12 = operator_new(0x78);
  plVar12[1] = 0x100000001;
  lVar4 = *param_2;
  lVar5 = param_2[1];
  *plVar12 = (long)&PTR___Sp_counted_ptr_inplace_01004d00;
  plVar12[2] = lVar4;
  uVar6 = *(undefined1 *)((long)param_2 + 0x19);
  uVar8 = *(undefined2 *)((long)param_2 + 0x1c);
  uVar7 = *(undefined1 *)((long)param_2 + 0x1a);
  lVar4 = param_2[3];
  lVar11 = param_2[2];
  uVar3 = *(undefined4 *)((long)param_2 + 0x14);
  plVar12[3] = lVar5;
  *(int *)(plVar12 + 4) = (int)lVar11;
  *(undefined4 *)((long)plVar12 + 0x24) = uVar3;
  *(char *)(plVar12 + 5) = (char)lVar4;
  *(undefined1 *)((long)plVar12 + 0x29) = uVar6;
  *(undefined1 *)((long)plVar12 + 0x2a) = uVar7;
  *(undefined2 *)((long)plVar12 + 0x2c) = uVar8;
  lVar4 = param_2[4];
  lVar5 = param_2[5];
  plVar12[6] = (long)(plVar12 + 8);
                    /* try { // try from 006296e8 to 006296eb has its CatchHandler @ 00629908 */
  FUN_006264a8(plVar12 + 6,lVar4,lVar4 + lVar5);
  lVar4 = param_2[8];
  lVar5 = param_2[9];
  plVar12[10] = (long)(plVar12 + 0xc);
                    /* try { // try from 00629704 to 00629707 has its CatchHandler @ 0062991c */
  FUN_006264a8(plVar12 + 10,lVar4,lVar4 + lVar5);
  uVar6 = *(undefined1 *)((long)param_2 + 0x61);
  pcVar15 = *(code **)(*plVar12 + 0x20);
  uVar7 = *(undefined1 *)((long)param_2 + 0x62);
  *(char *)(plVar12 + 0xe) = (char)param_2[0xc];
  *(undefined1 *)((long)plVar12 + 0x71) = uVar6;
  *(undefined1 *)((long)plVar12 + 0x72) = uVar7;
  uVar13 = (*pcVar15)(plVar12,&std::_Sp_make_shared_tag::typeinfo);
  plVar16 = *(long **)(param_1 + 0x2d0);
  *(undefined8 *)(param_1 + 0x2c8) = uVar13;
  *(long **)(param_1 + 0x2d0) = plVar12;
  if (plVar16 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x2b8) = uVar13;
    if (*(long **)(param_1 + 0x2c0) == plVar12) goto LAB_006297b8;
LAB_006297f4:
    plVar16 = plVar12 + 1;
    do {
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar10) {
        *(int *)plVar16 = (int)*plVar16 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    plVar16 = *(long **)(param_1 + 0x2c0);
    plVar14 = plVar16 + 1;
    if (plVar16 == (long *)0x0) {
      *(long **)(param_1 + 0x2c0) = plVar12;
      goto LAB_006297b8;
    }
LAB_0062979c:
    do {
      lVar4 = *plVar14;
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar10) {
        *(int *)plVar14 = (int)lVar4 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar1 = (int *)((long)plVar16 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar10) {
          *piVar1 = iVar2 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
        *(long **)(param_1 + 0x2c0) = plVar12;
        goto LAB_006297b8;
      }
    }
  }
  else {
    plVar12 = plVar16 + 1;
    do {
      lVar4 = *plVar12;
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar10) {
        *(int *)plVar12 = (int)lVar4 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar1 = (int *)((long)plVar16 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar10) {
          *piVar1 = iVar2 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
    plVar16 = *(long **)(param_1 + 0x2c0);
    plVar12 = *(long **)(param_1 + 0x2d0);
    *(undefined8 *)(param_1 + 0x2b8) = *(undefined8 *)(param_1 + 0x2c8);
    if (plVar16 == plVar12) goto LAB_006297b8;
    if (plVar12 != (long *)0x0) goto LAB_006297f4;
    if (plVar16 != (long *)0x0) {
      plVar14 = plVar16 + 1;
      goto LAB_0062979c;
    }
  }
  *(long **)(param_1 + 0x2c0) = plVar12;
LAB_006297b8:
  FUN_00629338(param_1);
  return;
}

