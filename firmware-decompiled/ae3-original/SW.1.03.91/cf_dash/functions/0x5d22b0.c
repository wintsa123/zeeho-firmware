// 功能：功能未能确认；可见对 QThread::currentThread、QObject::thread 的调用。
// rea decompile_all
// name: FUN_005d22b0
// address: 0x5d22b0
// body: available
// range: 0x5d22b0-0x5d24d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005d22b0(AppStepAnimator *param_1,longlong param_2,char param_3,long param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint *puVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined8 uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined7 uStack_4f;
  AppStepAnimator *local_20;
  longlong lStack_18;
  undefined8 local_10;
  long lStack_8;
  
  lVar5 = QThread::currentThread();
  lVar6 = QObject::thread();
  if (lVar5 != lVar6) {
    local_10 = CONCAT71(uStack_4f,param_3);
    local_20 = param_1;
    lStack_18 = param_2;
    lStack_8 = param_4;
    puVar7 = operator_new(0x30);
    *puVar7 = 1;
    *(undefined1 **)(puVar7 + 2) = &LAB_005d2500;
    *(AppStepAnimator **)(puVar7 + 4) = local_20;
    *(longlong *)(puVar7 + 6) = lStack_18;
    *(undefined8 *)(puVar7 + 8) = local_10;
    *(long *)(puVar7 + 10) = lStack_8;
    QMetaObject::invokeMethodImpl(param_1,puVar7,2,0);
    return 1;
  }
  QMutex::lock();
  puVar10 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar10) {
                    /* try { // try from 005d238c to 005d2433 has its CatchHandler @ 005d24f4 */
    FUN_005d5520(param_1 + 0x20);
    puVar10 = *(uint **)(param_1 + 0x20);
  }
  puVar4 = *(uint **)(puVar10 + 4);
  puVar11 = (uint *)0x0;
  if (*(uint **)(puVar10 + 4) == (uint *)0x0) {
LAB_005d23c8:
    puVar11 = puVar10 + 2;
  }
  else {
    do {
      while (puVar8 = puVar4, *(long *)(puVar8 + 6) < param_2) {
        puVar4 = *(uint **)(puVar8 + 4);
        if (*(uint **)(puVar8 + 4) == (uint *)0x0) goto LAB_005d23b8;
      }
      puVar4 = *(uint **)(puVar8 + 2);
      puVar11 = puVar8;
    } while (*(uint **)(puVar8 + 2) != (uint *)0x0);
LAB_005d23b8:
    if ((puVar11 == (uint *)0x0) || (param_2 < *(long *)(puVar11 + 6))) goto LAB_005d23c8;
  }
  if (1 < *puVar10) {
    FUN_005d5520(param_1 + 0x20);
    puVar10 = *(uint **)(param_1 + 0x20);
  }
  if (puVar11 != puVar10 + 2) {
    if ((param_3 == '\0') && (*(long *)(puVar11 + 0x16) != -1)) {
      uVar9 = FUN_005cd6a8();
      FUN_005c62e0(uVar9,puVar11 + 0x16,0);
      App::AppStepAnimator::state_changed(param_1,param_2,'\0');
    }
    *(char *)(puVar11 + 0x14) = param_3;
    if (param_4 != 0) {
      FUN_005c21b8(param_4);
    }
    uVar9 = 1;
    goto LAB_005d2438;
  }
  if (param_4 != 0) {
    local_20 = (AppStepAnimator *)&DAT_006d7b10;
                    /* try { // try from 005d2490 to 005d2493 has its CatchHandler @ 005d24d4 */
    FUN_005c2210(param_4,10,&local_20);
    if (*(int *)local_20 == 0) {
LAB_005d24c0:
      QArrayData::deallocate((QArrayData *)local_20,2,8);
    }
    else if (*(int *)local_20 != -1) {
      do {
        iVar1 = *(int *)local_20;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar3) {
          *(int *)local_20 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) goto LAB_005d24c0;
    }
  }
  uVar9 = 0;
LAB_005d2438:
  QMutex::unlock();
  return uVar9;
}

