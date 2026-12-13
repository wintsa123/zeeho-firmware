// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_005b7e2c
// address: 0x5b7e2c
// body: available
// range: 0x5b7e2c-0x5b7f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5b7ec8 to 0x5ef5c8 FUN_005ef5c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5b7f28 to 0x42e0c0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005b7e2c(int param_1,void *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      piVar5 = *(int **)((long)param_2 + 0x10);
      if (piVar5 != (int *)0x0) {
        do {
          iVar1 = *piVar5;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar2) {
            *piVar5 = iVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((iVar1 + -1 == 0) && (*(void **)((long)param_2 + 0x10) != (void *)0x0)) {
          operator_delete(*(void **)((long)param_2 + 0x10));
        }
      }
      operator_delete(param_2,0x20);
      return;
    }
  }
  else if (param_1 == 1) {
    if (((*(long *)((long)param_2 + 0x10) == 0) ||
        (*(int *)(*(long *)((long)param_2 + 0x10) + 4) == 0)) ||
       (*(long *)((long)param_2 + 0x18) == 0)) {
      return;
    }
    FUN_005b9d18();
    cVar3 = FUN_005b96f0();
    if ((*(long *)((long)param_2 + 0x10) == 0) ||
       (*(int *)(*(long *)((long)param_2 + 0x10) + 4) == 0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)((long)param_2 + 0x18);
    }
    FUN_005b7ca8(uVar4,cVar3);
    if (cVar3 == '\0') {
      if ((*(long *)((long)param_2 + 0x10) == 0) ||
         (*(int *)(*(long *)((long)param_2 + 0x10) + 4) == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)((long)param_2 + 0x18);
      }
      FUN_005ef5c8(uVar4);
      return;
    }
  }
  return;
}

