// 功能：功能未能确认；可见对 function、QThread::currentThread 的调用。
// rea decompile_all
// name: FUN_005d0960
// address: 0x5d0960
// body: available
// range: 0x5d0960-0x5d0e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_005d0960(double param_1,AppStepAnimator *param_2,longlong param_3,function *param_4,long param_5
            )

{
  int iVar1;
  undefined1 *puVar2;
  AppStepAnimator *pAVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined8 uVar12;
  uint *puVar13;
  undefined8 uVar14;
  uint *puVar15;
  ulong uVar16;
  undefined1 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  code *local_98;
  undefined8 local_90;
  long local_88;
  AppStepAnimator *local_80;
  longlong lStack_78;
  double local_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  code *local_58;
  undefined8 local_50;
  long local_48;
  AppStepAnimator *local_40;
  longlong local_38;
  code *local_30;
  undefined1 *local_28;
  undefined8 uStack_20;
  code *local_18;
  undefined8 local_10;
  long local_8;
  
  std::function<void()>::function((function<void()> *)&local_a8,param_4);
  local_88 = param_5;
                    /* try { // try from 005d09ac to 005d09bb has its CatchHandler @ 005d0ec8 */
  lVar8 = QThread::currentThread();
  lVar9 = QObject::thread();
  uVar14 = local_90;
  local_18 = local_98;
  uVar12 = uStack_a0;
  puVar2 = local_a8;
  if (lVar8 != lVar9) {
    local_48 = local_88;
    local_a8 = local_68;
    uStack_a0 = uStack_60;
    local_98 = (code *)0x0;
    local_90 = local_50;
    local_68 = local_28;
    uStack_60 = uStack_20;
    local_58 = (code *)0x0;
    local_50 = local_10;
    local_28 = puVar2;
    uStack_20 = uVar12;
    local_10 = uVar14;
    local_8 = local_88;
    local_80 = param_2;
    lStack_78 = param_3;
    local_70 = param_1;
    local_40 = param_2;
    local_38 = param_3;
    local_30 = (code *)param_1;
                    /* try { // try from 005d0a20 to 005d0a93 has its CatchHandler @ 005d0e70 */
    puVar10 = operator_new(0x50);
    *puVar10 = 1;
    *(AppStepAnimator **)(puVar10 + 4) = local_40;
    puVar2 = *(undefined1 **)(puVar10 + 10);
    uVar12 = *(undefined8 *)(puVar10 + 0xc);
    *(undefined8 *)(puVar10 + 2) = 0x5d0ed8;
    *(longlong *)(puVar10 + 6) = local_38;
    uVar14 = *(undefined8 *)(puVar10 + 0x10);
    *(undefined8 *)(puVar10 + 0x10) = local_10;
    *(undefined1 **)(puVar10 + 10) = local_28;
    *(undefined8 *)(puVar10 + 0xc) = uStack_20;
    *(code **)(puVar10 + 0xe) = local_18;
    *(long *)(puVar10 + 0x12) = local_8;
    *(code **)(puVar10 + 8) = local_30;
    local_18 = (code *)0x0;
    local_28 = puVar2;
    uStack_20 = uVar12;
    local_10 = uVar14;
    QMetaObject::invokeMethodImpl(param_2,puVar10,2,0);
    if (local_18 != (code *)0x0) {
      (*local_18)(&local_28,&local_28,3);
    }
    if (local_58 != (code *)0x0) {
      (*local_58)(&local_68,&local_68,3);
    }
    if (local_98 == (code *)0x0) {
      return 1;
    }
    (*local_98)(&local_a8,&local_a8,3);
    return 1;
  }
  if (local_98 != (code *)0x0) {
    (*local_98)(&local_a8,&local_a8,3);
  }
  QMutex::lock();
  puVar13 = *(uint **)(param_2 + 0x20);
  if (1 < *puVar13) {
                    /* try { // try from 005d0b3c to 005d0b8f has its CatchHandler @ 005d0ec0 */
    FUN_005d5520(param_2 + 0x20);
    puVar13 = *(uint **)(param_2 + 0x20);
  }
  puVar7 = *(uint **)(puVar13 + 4);
  puVar15 = (uint *)0x0;
  if (*(uint **)(puVar13 + 4) == (uint *)0x0) {
LAB_005d0b78:
    puVar15 = puVar13 + 2;
  }
  else {
    do {
      while (puVar11 = puVar7, *(long *)(puVar11 + 6) < param_3) {
        puVar7 = *(uint **)(puVar11 + 4);
        if (*(uint **)(puVar11 + 4) == (uint *)0x0) goto LAB_005d0b68;
      }
      puVar7 = *(uint **)(puVar11 + 2);
      puVar15 = puVar11;
    } while (*(uint **)(puVar11 + 2) != (uint *)0x0);
LAB_005d0b68:
    if ((puVar15 == (uint *)0x0) || (param_3 < *(long *)(puVar15 + 6))) goto LAB_005d0b78;
  }
  if (1 < *puVar13) {
    FUN_005d5520(param_2 + 0x20);
    puVar13 = *(uint **)(param_2 + 0x20);
  }
  if (puVar15 != puVar13 + 2) {
    if ((char)puVar15[0x14] == '\0') {
      uVar17 = 0;
      if (param_5 != 0) {
        local_40 = (AppStepAnimator *)&DAT_006d79e0;
                    /* try { // try from 005d0bd0 to 005d0bd3 has its CatchHandler @ 005d0e6c */
        FUN_005c2210(param_5,3,&local_40);
        if (*(int *)local_40 != 0) {
          if (*(int *)local_40 == -1) goto LAB_005d0ca8;
          do {
            iVar1 = *(int *)local_40;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(local_40,0x10);
            if (bVar6) {
              *(int *)local_40 = iVar1 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar1 + -1 != 0) goto LAB_005d0ca8;
        }
        QArrayData::deallocate((QArrayData *)local_40,2,8);
      }
    }
    else {
      dVar21 = *(double *)(puVar15 + 0xe);
      dVar19 = dVar21 - param_1;
      dVar20 = -dVar19;
      if (0.0 <= dVar19) {
        dVar20 = dVar19;
      }
      dVar19 = -dVar21;
      if (0.0 <= dVar21) {
        dVar19 = dVar21;
      }
      dVar18 = -param_1;
      if (0.0 <= param_1) {
        dVar18 = param_1;
      }
      if (dVar18 <= dVar19) {
        dVar19 = dVar18;
      }
      if (dVar19 < dVar20 * 1000000000000.0) {
        *(double *)(puVar15 + 10) = dVar21;
        *(double *)(puVar15 + 0xc) = param_1;
        std::function<void()>::function((function<void()> *)&local_40,param_4);
        pAVar3 = *(AppStepAnimator **)(puVar15 + 0x20);
        uVar12 = *(undefined8 *)(puVar15 + 0x22);
        *(AppStepAnimator **)(puVar15 + 0x20) = local_40;
        *(longlong *)(puVar15 + 0x22) = local_38;
        pcVar4 = *(code **)(puVar15 + 0x24);
        puVar2 = *(undefined1 **)(puVar15 + 0x26);
        *(code **)(puVar15 + 0x24) = local_30;
        *(undefined1 **)(puVar15 + 0x26) = local_28;
        local_40 = pAVar3;
        local_38 = uVar12;
        local_30 = pcVar4;
        local_28 = puVar2;
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)((function<void()> *)&local_40,(function<void()> *)&local_40,3);
        }
        if (*(long *)(puVar15 + 0x16) != -1) {
                    /* try { // try from 005d0dac to 005d0dcf has its CatchHandler @ 005d0ec0 */
          uVar12 = FUN_005cd6a8();
          FUN_005c62e0(uVar12,puVar15 + 0x16,0);
        }
        uVar16 = *(ulong *)(puVar15 + 0x12);
        if ((long)uVar16 < 1) {
          uVar16 = 0x21;
        }
        uVar12 = FUN_005cd6a8();
        local_30 = FUN_005d0248;
        local_28 = &LAB_005d1b30;
        local_40 = param_2;
        local_38 = param_3;
                    /* try { // try from 005d0dfc to 005d0dff has its CatchHandler @ 005d0e30 */
        uVar12 = FUN_005c6d18(uVar12,uVar16 & 0xffffffff,(function<void()> *)&local_40,0,0,0);
        *(undefined8 *)(puVar15 + 0x16) = uVar12;
        if (local_30 != (code *)0x0) {
          (*local_30)((function<void()> *)&local_40,(function<void()> *)&local_40,3);
        }
                    /* try { // try from 005d0e28 to 005d0e2b has its CatchHandler @ 005d0ec0 */
        App::AppStepAnimator::state_changed(param_2,param_3,'\x01');
      }
      else {
        dVar19 = *(double *)(puVar15 + 0xc);
        dVar21 = dVar19 - param_1;
        dVar20 = -dVar21;
        if (0.0 <= dVar21) {
          dVar20 = dVar21;
        }
        dVar21 = -dVar19;
        if (0.0 <= dVar19) {
          dVar21 = dVar19;
        }
        if (dVar18 <= dVar21) {
          dVar21 = dVar18;
        }
        if (dVar21 < dVar20 * 1000000000000.0) {
          *(double *)(puVar15 + 0xc) = param_1;
                    /* try { // try from 005d0d34 to 005d0d5f has its CatchHandler @ 005d0ec0 */
          App::AppStepAnimator::value_changed(param_2,param_3,param_1);
          App::AppStepAnimator::finished(param_2,param_3,param_1);
        }
      }
      if (param_5 != 0) {
                    /* try { // try from 005d0ca0 to 005d0ca3 has its CatchHandler @ 005d0ec0 */
        FUN_005c21b8(param_5);
      }
      uVar17 = 1;
    }
    goto LAB_005d0ca8;
  }
  if (param_5 != 0) {
    local_40 = (AppStepAnimator *)&DAT_006d79a8;
                    /* try { // try from 005d0cd8 to 005d0cdb has its CatchHandler @ 005d0e5c */
    FUN_005c2210(param_5,10,&local_40);
    if (*(int *)local_40 == 0) {
LAB_005d0d08:
      QArrayData::deallocate((QArrayData *)local_40,2,8);
    }
    else if (*(int *)local_40 != -1) {
      do {
        iVar1 = *(int *)local_40;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_40,0x10);
        if (bVar6) {
          *(int *)local_40 = iVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar1 + -1 == 0) goto LAB_005d0d08;
    }
  }
  uVar17 = 0;
LAB_005d0ca8:
  QMutex::unlock();
  return uVar17;
}

