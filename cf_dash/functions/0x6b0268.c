// 功能：功能未能确认；可见停止 Qt 定时器、启动 Qt 定时器的操作。
// rea decompile_all
// name: FUN_006b0268
// address: 0x6b0268
// body: available
// range: 0x6b0268-0x6b032b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6b02bc to 0x42e0c0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6b0304 to 0x621668 FUN_00621668 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6b0328 to 0x42ecc0 <EXTERNAL>::QTimer::start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b0268(int param_1,void *param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (param_1 == 0) {
    if (param_2 != (void *)0x0) {
      operator_delete(param_2,0x18);
      return;
    }
  }
  else if ((param_1 == 1) &&
          (iVar1 = *(int *)(*(long *)((long)param_2 + 0x10) + 0x3c) + 1,
          *(int *)(*(long *)((long)param_2 + 0x10) + 0x3c) = iVar1, 9 < iVar1)) {
    QTimer::stop();
    uVar3 = FUN_006222d8();
    FUN_00621af0(uVar3,0);
    FUN_005fae70();
    FUN_005f9890();
    FUN_006222d8();
    cVar2 = FUN_00621b08();
    if (cVar2 == '\0') {
      lVar4 = FUN_005fae70();
      if ((*(byte *)(lVar4 + 0x70) >> 4 & 1) == 0) {
        FUN_006222d8();
        FUN_00621668();
        return;
      }
      uVar3 = *(undefined8 *)(*(long *)((long)param_2 + 0x10) + 0x30);
      FUN_006b0220(*(long *)((long)param_2 + 0x10));
      QTimer::start((int)uVar3);
      return;
    }
  }
  return;
}

