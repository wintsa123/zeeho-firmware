// 功能：功能未能确认；可见对 QString::compare_helper、QString 的调用。
// rea decompile_all
// name: FUN_00696114
// address: 0x696114
// body: available
// range: 0x696114-0x696403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00696114(int param_1,void *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  QArrayData *local_10;
  QString aQStack_8 [8];
  
  if (param_1 == 0) {
    if (param_2 == (void *)0x0) {
      return;
    }
    piVar5 = *(int **)((long)param_2 + 0x10);
    if (piVar5 != (int *)0x0) {
      do {
        iVar3 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((iVar3 + -1 == 0) && (*(void **)((long)param_2 + 0x10) != (void *)0x0)) {
        operator_delete(*(void **)((long)param_2 + 0x10));
      }
    }
    operator_delete(param_2,0x40);
    return;
  }
  if (param_1 != 1) {
    return;
  }
  if (((*(long *)((long)param_2 + 0x10) == 0) ||
      (piVar5 = (int *)(*(long *)((long)param_2 + 0x10) + 4), *piVar5 == 0)) ||
     (lVar6 = *(long *)((long)param_2 + 0x18), lVar6 == 0)) {
    return;
  }
  if (*piVar5 == 0) {
    lVar6 = 0;
  }
  FUN_00694fd8(&local_10,lVar6,*(undefined4 *)((long)param_2 + 0x28));
  if (*(int *)((long)param_2 + 0x28) == 0x11) {
    if (*(int *)(*(long *)((long)param_2 + 0x20) + 0x24) != 1) goto LAB_006961ac;
                    /* try { // try from 00696330 to 00696363 has its CatchHandler @ 00696424 */
    iVar3 = QString::compare_helper
                      (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                       &DAT_006e7230,0xffffffff);
    lVar6 = *(long *)((long)param_2 + 0x10);
    if (iVar3 == 0) {
      if ((lVar6 == 0) || (*(int *)(lVar6 + 4) == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)((long)param_2 + 0x18);
      }
      FUN_005e9eb8(aQStack_8,"car_seat_close");
                    /* try { // try from 0069636c to 0069636f has its CatchHandler @ 0069642c */
      FUN_0068a1d8(uVar4,aQStack_8);
    }
    else {
      if ((lVar6 == 0) || (*(int *)(lVar6 + 4) == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)((long)param_2 + 0x18);
      }
                    /* try { // try from 00696398 to 0069639b has its CatchHandler @ 00696424 */
      FUN_005e9eb8(aQStack_8,"car_seat_open");
                    /* try { // try from 006963a4 to 006963a7 has its CatchHandler @ 00696434 */
      FUN_0068a1d8(uVar4,aQStack_8);
    }
  }
  else {
    if ((*(int *)((long)param_2 + 0x28) != 0x12) ||
       (*(int *)(*(long *)((long)param_2 + 0x20) + 0x24) != 2)) goto LAB_006961ac;
    iVar3 = QString::compare_helper
                      (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                       &DAT_006e7230,0xffffffff,1);
    lVar6 = *(long *)((long)param_2 + 0x10);
    if (iVar3 == 0) {
      if ((lVar6 == 0) || (*(int *)(lVar6 + 4) == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)((long)param_2 + 0x18);
      }
      FUN_005e9eb8(aQStack_8,"car_side_close");
                    /* try { // try from 006962f4 to 006962f7 has its CatchHandler @ 00696430 */
      FUN_0068a1d8(uVar4,aQStack_8);
    }
    else {
      if ((lVar6 == 0) || (*(int *)(lVar6 + 4) == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)((long)param_2 + 0x18);
      }
                    /* try { // try from 006963d0 to 006963d3 has its CatchHandler @ 00696424 */
      FUN_005e9eb8(aQStack_8,"car_side_open");
                    /* try { // try from 006963dc to 006963df has its CatchHandler @ 00696404 */
      FUN_0068a1d8(uVar4,aQStack_8);
    }
  }
  QString::~QString(aQStack_8);
LAB_006961ac:
  if ((*(long *)((long)param_2 + 0x10) == 0) || (*(int *)(*(long *)((long)param_2 + 0x10) + 4) == 0)
     ) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)((long)param_2 + 0x18);
  }
                    /* try { // try from 00696230 to 006962eb has its CatchHandler @ 00696424 */
  FUN_00695fe0(uVar4,*(undefined4 *)((long)param_2 + 0x28));
  if (*(int *)local_10 != 0) {
    if (*(int *)local_10 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)local_10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar2) {
        *(int *)local_10 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_10,2,8);
  return;
}

