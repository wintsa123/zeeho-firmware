// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_006bec98
// address: 0x6bec98
// body: available
// range: 0x6bec98-0x6bedeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006bec98(undefined8 param_1,int param_2,int param_3,long param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  QArrayData *local_8;
  
  if (param_2 != 0) {
    return;
  }
  if (param_3 == 1) {
    local_8 = (QArrayData *)**(undefined8 **)(param_4 + 8);
    if (1 < *(int *)local_8 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = *(int *)local_8 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
                    /* try { // try from 006bed00 to 006bed03 has its CatchHandler @ 006bee04 */
    FUN_005fdcc8(param_1,&local_8,**(undefined4 **)(param_4 + 0x10),0);
    if (*(int *)local_8 == 0) goto LAB_006bed30;
    if (*(int *)local_8 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)local_8 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
    if (param_3 == 2) {
      FUN_005fdf70();
      return;
    }
    if (param_3 != 0) {
      return;
    }
    local_8 = (QArrayData *)**(undefined8 **)(param_4 + 8);
    if (1 < *(int *)local_8 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = *(int *)local_8 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
                    /* try { // try from 006bed80 to 006bed83 has its CatchHandler @ 006bedec */
    FUN_005fdcc8(param_1,&local_8,**(undefined4 **)(param_4 + 0x10),
                 **(undefined1 **)(param_4 + 0x18));
    if (*(int *)local_8 == 0) goto LAB_006bed30;
    if (*(int *)local_8 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)local_8 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (iVar3 != 0) {
    return;
  }
LAB_006bed30:
  QArrayData::deallocate(local_8,2,8);
  return;
}

