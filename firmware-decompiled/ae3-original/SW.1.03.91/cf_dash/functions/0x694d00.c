// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: FUN_00694d00
// address: 0x694d00
// body: available
// range: 0x694d00-0x694e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00694d00(int param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  QVariant aQStack_10 [16];
  
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      piVar7 = *(int **)((long)param_2 + 0x10);
      if (piVar7 != (int *)0x0) {
        do {
          iVar1 = *piVar7;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = iVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((iVar1 + -1 == 0) && (*(void **)((long)param_2 + 0x10) != (void *)0x0)) {
          operator_delete(*(void **)((long)param_2 + 0x10));
        }
      }
      operator_delete(param_2,0x28);
      return;
    }
  }
  else if ((((param_1 == 1) && (lVar6 = *(long *)((long)param_2 + 0x10), lVar6 != 0)) &&
           (piVar7 = (int *)(lVar6 + 4), *piVar7 != 0)) &&
          (lVar8 = *(long *)((long)param_2 + 0x18), lVar8 != 0)) {
    if (*piVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x694dc8);
      (*pcVar5)();
    }
    if (*(char *)(*(long *)(lVar8 + 0x80) + 0x45) != '\0') {
      if (*piVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0x694e20);
        (*pcVar5)();
      }
      if (*(int *)(lVar8 + 0x24) == 4) {
        uVar2 = *(undefined4 *)((long)param_2 + 0x20);
        if (*(int *)(lVar6 + 4) == 0) {
          lVar8 = 0;
        }
        QVariant::QVariant(aQStack_10,&LAB_006e7218);
                    /* try { // try from 00694e00 to 00694e03 has its CatchHandler @ 00694e20 */
        FUN_0068ae18(lVar8,uVar2,aQStack_10);
        QVariant::~QVariant(aQStack_10);
      }
    }
  }
  return;
}

