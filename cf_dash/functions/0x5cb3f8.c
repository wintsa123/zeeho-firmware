// 功能：功能未能确认；可见对 function、QThread::currentThread 的调用。
// rea decompile_all
// name: FUN_005cb3f8
// address: 0x5cb3f8
// body: available
// range: 0x5cb3f8-0x5cb8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_005cb3f8(double param_1,AppEaseAnimator *param_2,longlong param_3,function *param_4,long param_5
            )

{
  int iVar1;
  undefined1 *puVar2;
  AppEaseAnimator *pAVar3;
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
  undefined1 uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  code *local_98;
  undefined8 local_90;
  long local_88;
  AppEaseAnimator *local_80;
  longlong lStack_78;
  double local_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  code *local_58;
  undefined8 local_50;
  long local_48;
  AppEaseAnimator *local_40;
  longlong local_38;
  code *local_30;
  undefined1 *local_28;
  undefined8 uStack_20;
  code *local_18;
  undefined8 local_10;
  long local_8;
  
  std::function<void()>::function((function<void()> *)&local_a8,param_4);
  local_88 = param_5;
                    /* try { // try from 005cb444 to 005cb453 has its CatchHandler @ 005cb954 */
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
                    /* try { // try from 005cb4b8 to 005cb52b has its CatchHandler @ 005cb8fc */
    puVar10 = operator_new(0x50);
    *puVar10 = 1;
    *(AppEaseAnimator **)(puVar10 + 4) = local_40;
    puVar2 = *(undefined1 **)(puVar10 + 10);
    uVar12 = *(undefined8 *)(puVar10 + 0xc);
    *(undefined1 **)(puVar10 + 2) = &LAB_005cb960;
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
                    /* try { // try from 005cb5d4 to 005cb627 has its CatchHandler @ 005cb94c */
    FUN_005d01a0(param_2 + 0x20);
    puVar13 = *(uint **)(param_2 + 0x20);
  }
  puVar7 = *(uint **)(puVar13 + 4);
  puVar15 = (uint *)0x0;
  if (*(uint **)(puVar13 + 4) == (uint *)0x0) {
LAB_005cb610:
    puVar15 = puVar13 + 2;
  }
  else {
    do {
      while (puVar11 = puVar7, *(long *)(puVar11 + 6) < param_3) {
        puVar7 = *(uint **)(puVar11 + 4);
        if (*(uint **)(puVar11 + 4) == (uint *)0x0) goto LAB_005cb600;
      }
      puVar7 = *(uint **)(puVar11 + 2);
      puVar15 = puVar11;
    } while (*(uint **)(puVar11 + 2) != (uint *)0x0);
LAB_005cb600:
    if ((puVar15 == (uint *)0x0) || (param_3 < *(long *)(puVar15 + 6))) goto LAB_005cb610;
  }
  if (1 < *puVar13) {
    FUN_005d01a0(param_2 + 0x20);
    puVar13 = *(uint **)(param_2 + 0x20);
  }
  if (puVar15 != puVar13 + 2) {
    if ((char)puVar15[0x14] == '\0') {
      uVar16 = 0;
      if (param_5 != 0) {
        local_40 = (AppEaseAnimator *)&DAT_006d7630;
                    /* try { // try from 005cb668 to 005cb66b has its CatchHandler @ 005cb8f8 */
        FUN_005c2210(param_5,3,&local_40);
        if (*(int *)local_40 != 0) {
          if (*(int *)local_40 == -1) goto LAB_005cb740;
          do {
            iVar1 = *(int *)local_40;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(local_40,0x10);
            if (bVar6) {
              *(int *)local_40 = iVar1 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar1 + -1 != 0) goto LAB_005cb740;
        }
        QArrayData::deallocate((QArrayData *)local_40,2,8);
      }
    }
    else {
      dVar20 = *(double *)(puVar15 + 0xe);
      dVar18 = dVar20 - param_1;
      dVar19 = -dVar18;
      if (0.0 <= dVar18) {
        dVar19 = dVar18;
      }
      dVar18 = -dVar20;
      if (0.0 <= dVar20) {
        dVar18 = dVar20;
      }
      dVar17 = -param_1;
      if (0.0 <= param_1) {
        dVar17 = param_1;
      }
      if (dVar17 <= dVar18) {
        dVar18 = dVar17;
      }
      if (dVar18 < dVar19 * 1000000000000.0) {
        puVar15[0x12] = 0;
        puVar15[0x13] = 0;
        *(double *)(puVar15 + 10) = dVar20;
        *(double *)(puVar15 + 0xc) = param_1;
        std::function<void()>::function((function<void()> *)&local_40,param_4);
        pAVar3 = *(AppEaseAnimator **)(puVar15 + 0x20);
        uVar12 = *(undefined8 *)(puVar15 + 0x22);
        *(AppEaseAnimator **)(puVar15 + 0x20) = local_40;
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
                    /* try { // try from 005cb848 to 005cb85b has its CatchHandler @ 005cb94c */
          uVar12 = FUN_005cd6a8();
          FUN_005c62e0(uVar12,puVar15 + 0x16,0);
        }
        uVar12 = FUN_005cd6a8();
        local_30 = FUN_005cab80;
        local_28 = &LAB_005cc370;
        local_40 = param_2;
        local_38 = param_3;
                    /* try { // try from 005cb888 to 005cb88b has its CatchHandler @ 005cb8bc */
        uVar12 = FUN_005c6d18(uVar12,0x10,(function<void()> *)&local_40,0,0,0);
        *(undefined8 *)(puVar15 + 0x16) = uVar12;
        if (local_30 != (code *)0x0) {
          (*local_30)((function<void()> *)&local_40,(function<void()> *)&local_40,3);
        }
                    /* try { // try from 005cb8b4 to 005cb8b7 has its CatchHandler @ 005cb94c */
        App::AppEaseAnimator::state_changed(param_2,param_3,'\x01');
      }
      else {
        dVar18 = *(double *)(puVar15 + 0xc);
        dVar20 = dVar18 - param_1;
        dVar19 = -dVar20;
        if (0.0 <= dVar20) {
          dVar19 = dVar20;
        }
        dVar20 = -dVar18;
        if (0.0 <= dVar18) {
          dVar20 = dVar18;
        }
        if (dVar17 <= dVar20) {
          dVar20 = dVar17;
        }
        if (dVar20 < dVar19 * 1000000000000.0) {
          *(double *)(puVar15 + 0xc) = param_1;
                    /* try { // try from 005cb7cc to 005cb7fb has its CatchHandler @ 005cb94c */
          App::AppEaseAnimator::value_changed(param_2,param_3,param_1);
          App::AppEaseAnimator::finished(param_2,param_3,param_1);
        }
      }
      if (param_5 != 0) {
                    /* try { // try from 005cb738 to 005cb73b has its CatchHandler @ 005cb94c */
        FUN_005c21b8(param_5);
      }
      uVar16 = 1;
    }
    goto LAB_005cb740;
  }
  if (param_5 != 0) {
    local_40 = (AppEaseAnimator *)&DAT_006d75f8;
                    /* try { // try from 005cb770 to 005cb773 has its CatchHandler @ 005cb8e8 */
    FUN_005c2210(param_5,10,&local_40);
    if (*(int *)local_40 == 0) {
LAB_005cb7a0:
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
      if (iVar1 + -1 == 0) goto LAB_005cb7a0;
    }
  }
  uVar16 = 0;
LAB_005cb740:
  QMutex::unlock();
  return uVar16;
}

