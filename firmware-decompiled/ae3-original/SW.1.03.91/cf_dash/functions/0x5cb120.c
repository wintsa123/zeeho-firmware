// 功能：功能未能确认；可见对 QMutex::lock、QListData::realloc 的调用。
// rea decompile_all
// name: FUN_005cb120
// address: 0x5cb120
// body: available
// range: 0x5cb120-0x5cb277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_005cb120(long *param_1,long param_2,long param_3)

{
  code *__dest;
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  Data *pDVar5;
  size_t __n;
  long lVar6;
  
  QMutex::lock();
  if (param_3 != 0) {
                    /* try { // try from 005cb154 to 005cb157 has its CatchHandler @ 005cb294 */
    FUN_005c21b8(param_3);
  }
  lVar4 = *(long *)(param_2 + 0x20);
  iVar1 = *(int *)(lVar4 + 4);
  *param_1 = (long)&QListData::shared_null;
  if (iVar1 <= QListData::shared_null._4_4_) goto LAB_005cb178;
  if ((uint)QListData::shared_null < 2) {
    QListData::realloc((int)param_1);
    lVar4 = *(long *)(param_2 + 0x20);
    goto LAB_005cb178;
  }
  lVar6 = (long)_qt_metacall;
  pDVar5 = (Data *)QListData::detach((int)param_1);
  lVar4 = *param_1;
  __dest = (code *)(lVar4 + 0x10 + (long)*(int *)(lVar4 + 8) * 8);
  if ((__floatunditf + lVar6 * 8 != __dest) &&
     (__n = (long)*(int *)(lVar4 + 0xc) * 8 + (long)*(int *)(lVar4 + 8) * -8, 0 < (long)__n)) {
    memcpy(__dest,__floatunditf + lVar6 * 8,__n);
  }
  if (*(int *)pDVar5 == 0) {
LAB_005cb258:
    QListData::dispose(pDVar5);
    lVar4 = *(long *)(param_2 + 0x20);
  }
  else {
    if (*(int *)pDVar5 != -1) {
      do {
        iVar1 = *(int *)pDVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pDVar5,0x10);
        if (bVar3) {
          *(int *)pDVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) goto LAB_005cb258;
    }
    lVar4 = *(long *)(param_2 + 0x20);
  }
LAB_005cb178:
  if (*(long *)(lVar4 + 0x10) != 0) {
    lVar6 = *(long *)(lVar4 + 0x20);
    while (lVar6 != lVar4 + 8) {
                    /* try { // try from 005cb190 to 005cb26f has its CatchHandler @ 005cb278 */
      FUN_005c7f78(param_1,lVar6 + 0x18);
      lVar6 = QMapNodeBase::nextNode();
      lVar4 = *(long *)(param_2 + 0x20);
    }
  }
  QMutex::unlock();
  return param_1;
}

