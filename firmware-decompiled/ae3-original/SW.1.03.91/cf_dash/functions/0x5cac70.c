// 功能：功能未能确认；可见对 QMutex::lock、QMutex::unlock 的调用。
// rea decompile_all
// name: FUN_005cac70
// address: 0x5cac70
// body: available
// range: 0x5cac70-0x5cad9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_005cac70(long param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  ulong uVar8;
  QArrayData *local_8;
  
  QMutex::lock();
  lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x10);
  lVar6 = 0;
  if (lVar4 != 0) {
    do {
      while (lVar5 = lVar4, *(long *)(lVar5 + 0x18) < param_2) {
        lVar4 = *(long *)(lVar5 + 0x10);
        if (*(long *)(lVar5 + 0x10) == 0) goto LAB_005cacc8;
      }
      lVar4 = *(long *)(lVar5 + 8);
      lVar6 = lVar5;
    } while (*(long *)(lVar5 + 8) != 0);
LAB_005cacc8:
    if (((lVar6 != 0) && (*(long *)(lVar6 + 0x18) <= param_2)) &&
       (lVar6 != *(long *)(param_1 + 0x20) + 8)) {
      if (param_3 != 0) {
                    /* try { // try from 005cacec to 005cacef has its CatchHandler @ 005cadc0 */
        FUN_005c21b8(param_3);
      }
      uVar8 = *(ulong *)(lVar6 + 0x38);
      QMutex::unlock();
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar8;
      return auVar7;
    }
  }
  if (param_3 == 0) goto LAB_005cad7c;
  local_8 = (QArrayData *)&DAT_006d7588;
                    /* try { // try from 005cad40 to 005cad43 has its CatchHandler @ 005cada0 */
  FUN_005c2210(param_3,10,&local_8);
  if (*(int *)local_8 != 0) {
    if (*(int *)local_8 == -1) goto LAB_005cad7c;
    do {
      iVar1 = *(int *)local_8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_005cad7c;
  }
  QArrayData::deallocate(local_8,2,8);
LAB_005cad7c:
  QMutex::unlock();
  return ZEXT816(0);
}

