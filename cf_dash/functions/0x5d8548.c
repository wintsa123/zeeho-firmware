// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: FUN_005d8548
// address: 0x5d8548
// body: available
// range: 0x5d8548-0x5d8613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5d860c to 0x42e0f0 <EXTERNAL>::QListData::dispose (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5d8610 to 0x42f470 <EXTERNAL>::QListData::realloc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d8548(long *param_1,int param_2)

{
  uint *__dest;
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  Data *pDVar5;
  long lVar6;
  uint *puVar7;
  size_t __n;
  
  puVar7 = (uint *)*param_1;
  if (param_2 <= (int)puVar7[1]) {
    return;
  }
  if (*puVar7 < 2) {
    QListData::realloc((int)param_1);
    return;
  }
  uVar2 = puVar7[2];
  pDVar5 = (Data *)QListData::detach((int)param_1);
  lVar6 = *param_1;
  __dest = (uint *)(lVar6 + 0x10 + (long)*(int *)(lVar6 + 8) * 8);
  if ((puVar7 + (long)(int)uVar2 * 2 + 4 != __dest) &&
     (__n = (long)*(int *)(lVar6 + 0xc) * 8 + (long)*(int *)(lVar6 + 8) * -8, 0 < (long)__n)) {
    memcpy(__dest,puVar7 + (long)(int)uVar2 * 2 + 4,__n);
  }
  if (*(int *)pDVar5 == 0) {
LAB_005d85fc:
    QListData::dispose(pDVar5);
    return;
  }
  if (*(int *)pDVar5 != -1) {
    do {
      iVar1 = *(int *)pDVar5;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pDVar5,0x10);
      if (bVar4) {
        *(int *)pDVar5 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_005d85fc;
  }
  return;
}

