// 功能：功能未能确认；可见对 QString::compare_helper、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_006957b8
// address: 0x6957b8
// body: available
// range: 0x6957b8-0x6959a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00695938) */
/* WARNING: Removing unreachable block (ram,0x00695948) */

undefined8 FUN_006957b8(long param_1,int param_2,long *param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  QArrayData *local_10;
  long *local_8;
  
  lVar7 = *param_3;
  iVar6 = QString::compare_helper
                    (lVar7 + *(long *)(lVar7 + 0x10),*(undefined4 *)(lVar7 + 4),&LAB_006e7228,
                     0xffffffff,1);
  FUN_006954b8(param_1);
  if (param_2 != 0x13) {
    return 0;
  }
  (**(code **)(**(long **)(param_1 + 0x60) + 0x60))
            (&local_10,*(long **)(param_1 + 0x60),iVar6 == 0,3000);
  if (local_8 != (long *)0x0) {
    plVar1 = local_8 + 1;
    do {
      lVar7 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar2 = (int *)((long)local_8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  if (iVar6 == 0) {
    local_10 = (QArrayData *)QString::fromAscii_helper("car_off_open",0xc);
                    /* try { // try from 00695898 to 0069589b has its CatchHandler @ 006959bc */
    FUN_0068a1d8(param_1,&local_10);
    if (*(int *)local_10 == 0) goto LAB_006958c8;
    if (*(int *)local_10 == -1) {
      return 1;
    }
    do {
      iVar6 = *(int *)local_10 + -1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar5) {
        *(int *)local_10 = iVar6;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  else {
    local_10 = (QArrayData *)QString::fromAscii_helper("car_off_close",0xd);
                    /* try { // try from 00695908 to 0069590b has its CatchHandler @ 006959a8 */
    FUN_0068a1d8(param_1,&local_10);
    if (*(int *)local_10 == 0) goto LAB_006958c8;
    if (*(int *)local_10 == -1) {
      return 1;
    }
    do {
      iVar6 = *(int *)local_10 + -1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar5) {
        *(int *)local_10 = iVar6;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (iVar6 != 0) {
    return 1;
  }
LAB_006958c8:
  QArrayData::deallocate(local_10,2,8);
  return 1;
}

