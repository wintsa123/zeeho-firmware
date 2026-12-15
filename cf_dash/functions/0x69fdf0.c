// 功能：功能未能确认；记录 StateBarPage 日志“systemManager is null”。
// rea decompile_all
// name: StateBarPage::hasVin
// address: 0x69fdf0
// body: available
// range: 0x69fdf0-0x69ff9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0069ff0c) */
/* WARNING: Removing unreachable block (ram,0x0069ff1c) */
/* StateBarPage::hasVin(unsigned char) */

void __thiscall StateBarPage::hasVin(StateBarPage *this,uchar param_1)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long *local_30;
  long *local_28;
  undefined1 *local_20;
  long local_18;
  undefined1 auStack_10 [16];
  
  if (param_1 == '\0') {
    FUN_0069e2f8(this,0);
    return;
  }
  mmi::system::defaultSystemManager();
  local_20 = auStack_10;
                    /* try { // try from 0069fe2c to 0069fe2f has its CatchHandler @ 0069ffd0 */
  FUN_0069d0e0(&local_20,"");
  if (local_30 == (long *)0x0) {
    _mmi_vlog(3,"StateBarPage",0x10b,"systemManager is null");
  }
  else {
                    /* try { // try from 0069fe44 to 0069fe5f has its CatchHandler @ 0069ffa0 */
    iVar6 = (**(code **)(*local_30 + 0x28))(local_30,&local_20);
    if (iVar6 == 0) {
      if (local_18 != 0) {
        FUN_0069e2f8(this,0);
        goto LAB_0069fe60;
      }
                    /* try { // try from 0069fed8 to 0069ff57 has its CatchHandler @ 0069ffa0 */
      _mmi_vlog(3,"StateBarPage",0x111,"getVIN success but value is empty");
    }
    else {
      _mmi_vlog(3,"StateBarPage",0x10e,"getVIN failed");
    }
  }
  FUN_0069e2f8(this,1);
LAB_0069fe60:
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar2 = (int *)((long)local_28 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*local_28 + 0x18))(local_28);
        return;
      }
    }
  }
  return;
}

