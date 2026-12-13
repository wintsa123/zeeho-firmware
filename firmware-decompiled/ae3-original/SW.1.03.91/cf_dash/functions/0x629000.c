// 功能：功能未能确认；可见对 mmi::GetSystemUtcTimeMs 的调用。
// rea decompile_all
// name: FUN_00629000
// address: 0x629000
// body: available
// range: 0x629000-0x629257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006290f0) */
/* WARNING: Removing unreachable block (ram,0x006291e8) */
/* WARNING: Removing unreachable block (ram,0x006291f8) */
/* WARNING: Removing unreachable block (ram,0x00629218) */
/* WARNING: Removing unreachable block (ram,0x006291a0) */
/* WARNING: Removing unreachable block (ram,0x006291b0) */

void FUN_00629000(long param_1,undefined4 param_2)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  code *pcVar10;
  long local_10;
  long *local_8;
  
  lVar7 = mmi::GetSystemUtcTimeMs();
  plVar8 = operator_new(0x78);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_01004d00;
  plVar8[2] = lVar7;
  plVar8[3] = 0;
  *(undefined4 *)(plVar8 + 4) = 0;
  *(undefined4 *)((long)plVar8 + 0x24) = param_2;
  *(undefined1 *)(plVar8 + 5) = 0;
  *(undefined1 *)((long)plVar8 + 0x29) = 0;
  *(undefined1 *)((long)plVar8 + 0x2a) = 3;
  *(undefined2 *)((long)plVar8 + 0x2c) = 0;
  plVar8[6] = (long)(plVar8 + 8);
                    /* try { // try from 00629084 to 00629087 has its CatchHandler @ 006292a4 */
  FUN_006264a8(plVar8 + 6,"");
  plVar8[10] = (long)(plVar8 + 0xc);
                    /* try { // try from 0062909c to 0062909f has its CatchHandler @ 00629258 */
  FUN_006264a8(plVar8 + 10,"");
  *(undefined1 *)(plVar8 + 0xe) = 0;
  plVar1 = plVar8 + 1;
  pcVar10 = *(code **)(*plVar8 + 0x20);
  *(undefined1 *)((long)plVar8 + 0x71) = 1;
  *(undefined1 *)((long)plVar8 + 0x72) = 0;
  local_10 = (*pcVar10)(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  plVar9 = *(long **)(param_1 + 0x68);
  *(undefined1 *)(local_10 + 0x62) = 1;
  pcVar10 = *(code **)(*plVar9 + 0x20);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *(int *)plVar1 = (int)*plVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  local_8 = plVar8;
                    /* try { // try from 00629100 to 00629103 has its CatchHandler @ 00629280 */
  (*pcVar10)(plVar9,&local_10);
  plVar9 = local_8;
  if (local_8 != (long *)0x0) {
    plVar2 = local_8 + 1;
    do {
      lVar7 = *plVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar3 = (int *)((long)plVar9 + 0xc);
      do {
        iVar4 = *piVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  do {
    lVar7 = *plVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *(int *)plVar1 = (int)lVar7 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if ((int)lVar7 == 1) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    piVar3 = (int *)((long)plVar8 + 0xc);
    do {
      iVar4 = *piVar3;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar6) {
        *piVar3 = iVar4 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar4 == 1) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  return;
}

