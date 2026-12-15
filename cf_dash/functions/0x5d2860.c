// 功能：功能未能确认；可见对 QThread::currentThread、QObject::thread 的调用。
// rea decompile_all
// name: FUN_005d2860
// address: 0x5d2860
// body: available
// range: 0x5d2860-0x5d2b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005d2860(AppStepAnimator *param_1,longlong param_2,long param_3)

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
  undefined1 uVar11;
  uint *puVar12;
  ulong uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  AppStepAnimator *local_20;
  longlong lStack_18;
  code *local_10;
  undefined1 *puStack_8;
  
  lVar5 = QThread::currentThread();
  lVar6 = QObject::thread();
  if (lVar5 != lVar6) {
    puVar7 = operator_new(0x28);
    *puVar7 = 1;
    *(undefined1 **)(puVar7 + 2) = &LAB_005d2bb8;
    *(AppStepAnimator **)(puVar7 + 4) = param_1;
    *(longlong *)(puVar7 + 6) = param_2;
    *(long *)(puVar7 + 8) = param_3;
    QMetaObject::invokeMethodImpl(param_1,puVar7,2,0);
    return 1;
  }
  QMutex::lock();
  puVar10 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar10) {
                    /* try { // try from 005d290c to 005d298b has its CatchHandler @ 005d2bac */
    FUN_005d5520(param_1 + 0x20);
    puVar10 = *(uint **)(param_1 + 0x20);
  }
  puVar4 = *(uint **)(puVar10 + 4);
  puVar12 = (uint *)0x0;
  if (*(uint **)(puVar10 + 4) == (uint *)0x0) {
LAB_005d2948:
    puVar12 = puVar10 + 2;
  }
  else {
    do {
      while (puVar8 = puVar4, param_2 <= *(long *)(puVar8 + 6)) {
        puVar4 = *(uint **)(puVar8 + 2);
        puVar12 = puVar8;
        if (*(uint **)(puVar8 + 2) == (uint *)0x0) goto LAB_005d2938;
      }
      puVar4 = *(uint **)(puVar8 + 4);
    } while (*(uint **)(puVar8 + 4) != (uint *)0x0);
LAB_005d2938:
    if ((puVar12 == (uint *)0x0) || (param_2 < *(long *)(puVar12 + 6))) goto LAB_005d2948;
  }
  if (1 < *puVar10) {
    FUN_005d5520(param_1 + 0x20);
    puVar10 = *(uint **)(param_1 + 0x20);
  }
  if (puVar12 != puVar10 + 2) {
    if (*(long *)(puVar12 + 0x16) == -1) {
      if ((char)puVar12[0x14] == '\0') {
        uVar11 = 0;
        if (param_3 == 0) goto LAB_005d2990;
        local_20 = (AppStepAnimator *)&DAT_006d7c60;
                    /* try { // try from 005d29ec to 005d29ef has its CatchHandler @ 005d2ba8 */
        FUN_005c2210(param_3,3,&local_20);
        if (*(int *)local_20 != 0) {
          if (*(int *)local_20 == -1) goto LAB_005d2990;
          do {
            iVar1 = *(int *)local_20;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_20,0x10);
            if (bVar3) {
              *(int *)local_20 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 + -1 != 0) goto LAB_005d2990;
        }
        QArrayData::deallocate((QArrayData *)local_20,2,8);
        goto LAB_005d2990;
      }
      dVar14 = *(double *)(puVar12 + 0xc);
      dVar17 = *(double *)(puVar12 + 0xe);
      dVar15 = dVar17 - dVar14;
      dVar16 = -dVar15;
      if (0.0 <= dVar15) {
        dVar16 = dVar15;
      }
      dVar15 = -dVar17;
      if (0.0 <= dVar17) {
        dVar15 = dVar17;
      }
      dVar17 = -dVar14;
      if (0.0 <= dVar14) {
        dVar17 = dVar14;
      }
      if (dVar15 < dVar17) {
        dVar17 = dVar15;
      }
      if (dVar17 < dVar16 * 1000000000000.0) {
        uVar13 = *(ulong *)(puVar12 + 0x12);
        if ((long)uVar13 < 1) {
          uVar13 = 0x21;
        }
                    /* try { // try from 005d2aec to 005d2aef has its CatchHandler @ 005d2bac */
        uVar9 = FUN_005cd6a8();
        local_10 = FUN_005d0290;
        puStack_8 = &LAB_005d1b38;
        local_20 = param_1;
        lStack_18 = param_2;
                    /* try { // try from 005d2b20 to 005d2b23 has its CatchHandler @ 005d2b88 */
        uVar9 = FUN_005c6d18(uVar9,uVar13 & 0xffffffff,&local_20,0,0,0);
        *(undefined8 *)(puVar12 + 0x16) = uVar9;
        if (local_10 != (code *)0x0) {
          (*local_10)(&local_20,&local_20,3);
        }
                    /* try { // try from 005d2b4c to 005d2b63 has its CatchHandler @ 005d2bac */
        App::AppStepAnimator::state_changed(param_1,param_2,'\x01');
      }
      else {
        App::AppStepAnimator::finished(param_1,param_2,dVar14);
      }
    }
    if (param_3 != 0) {
      FUN_005c21b8(param_3);
    }
    uVar11 = 1;
    goto LAB_005d2990;
  }
  if (param_3 != 0) {
    local_20 = (AppStepAnimator *)&DAT_006d7c28;
                    /* try { // try from 005d2a50 to 005d2a53 has its CatchHandler @ 005d2b6c */
    FUN_005c2210(param_3,10,&local_20);
    if (*(int *)local_20 == 0) {
LAB_005d2a80:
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
      if (iVar1 + -1 == 0) goto LAB_005d2a80;
    }
  }
  uVar11 = 0;
LAB_005d2990:
  QMutex::unlock();
  return uVar11;
}

