// 功能：ECSDKFrameworkImpl：启动 Mirror。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::startMirror
// address: 0x16c748
// body: available
// range: 0x16c748-0x16d387 inclusive
// range: 0x16d3fc-0x16d3ff inclusive
// range: 0x16d410-0x16d413 inclusive
// range: 0x16d57c-0x16d583 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16d3fc to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x16d410 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x16d580 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016d318) */
/* WARNING: Removing unreachable block (ram,0x0016d328) */
/* WARNING: Removing unreachable block (ram,0x0016d2d4) */
/* WARNING: Removing unreachable block (ram,0x0016d2e4) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::startMirror(std::shared_ptr<AEvent> const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::startMirror(ECSDKFrameworkImpl *this,shared_ptr *param_1)

{
  long *plVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined8 uVar5;
  bool bVar6;
  long lVar7;
  char cVar8;
  int iVar9;
  undefined *puVar10;
  char *__s1;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  void *pvVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  AEvent *pAVar19;
  code *pcVar20;
  ulong uVar21;
  long *local_188;
  long *local_180;
  AEvent *local_178;
  long *local_170;
  undefined4 local_168;
  undefined8 local_164;
  undefined8 local_15c;
  undefined4 local_154;
  undefined4 local_150;
  undefined2 local_148;
  undefined8 *local_140;
  undefined8 *puStack_138;
  long local_130;
  long local_128;
  long lStack_120;
  undefined4 local_118;
  undefined8 *local_110;
  size_t local_108;
  undefined8 local_100 [2];
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined2 local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined1 *local_98 [2];
  undefined1 auStack_88 [16];
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined2 local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  long local_40;
  long local_38;
  long lStack_30;
  undefined4 local_28;
  undefined8 *local_20;
  size_t local_18;
  undefined8 local_10 [2];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:startMirror_startMirror()_begin");
  local_110 = local_100;
  local_168 = 0;
  local_164 = 0;
  local_15c = 0;
  local_154 = 0;
  local_150 = 0;
  local_148 = 0;
  local_140 = (undefined8 *)0x0;
  puStack_138 = (undefined8 *)0x0;
  local_130 = 0;
  local_128 = 0;
  lStack_120 = 0;
  local_118 = 0;
                    /* try { // try from 0016c7c4 to 0016c7c7 has its CatchHandler @ 0016d3d0 */
  FUN_00168250(&local_110,"");
  local_188 = (long *)0x0;
  if (this[0xdc] != (ECSDKFrameworkImpl)0x0) {
                    /* try { // try from 0016c7f0 to 0016c8a7 has its CatchHandler @ 0016d574 */
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:startMirror_mIsInterrupt is true");
    goto LAB_0016c7f4;
  }
  if (this[0xd9] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_001973f8,"[ECSDKFrameworkImpl]:startMirror_mIsTransportOpen is false");
    goto LAB_0016c7f4;
  }
  if (this[0xdb] != (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_001973f8,"[ECSDKFrameworkImpl]:startMirror_mirror already started");
    goto LAB_0016c7f4;
  }
  local_78 = &local_68;
  pAVar19 = *(AEvent **)param_1;
  FUN_00168250((string *)&local_78,"mirrorConfig","");
                    /* try { // try from 0016c8b4 to 0016c8b7 has its CatchHandler @ 0016d55c */
  cVar8 = AEvent::findVariant(pAVar19,(string *)&local_78,(ECVariant *)&local_188);
  if (local_78 != &local_68) {
    operator_delete(local_78);
  }
  if (cVar8 == '\0') {
LAB_0016ce40:
    if (this[0xda] != (ECSDKFrameworkImpl)0x0) {
      ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:startMirror_mTransportType = %d",
            *(undefined4 *)(this + 0x158));
      plVar14 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar9 = (**(code **)(*plVar14 + 0x80))();
      ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:startMirror_startMirror() = %d",iVar9);
      if (iVar9 == 0) {
        this[0xdb] = (ECSDKFrameworkImpl)0x1;
                    /* try { // try from 0016d0e4 to 0016d0e7 has its CatchHandler @ 0016d574 */
        ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:startMirror_start mirror successfully");
        iVar9 = -7;
      }
      else if ((iVar9 + 6U & 0xfffffffd) == 0) {
        ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:startMirror_starting mirror errror");
      }
      else {
                    /* try { // try from 0016d1f8 to 0016d213 has its CatchHandler @ 0016d574 */
        usleep(200000);
        pcVar20 = *(code **)(*(long *)(this + 8) + 0x20);
        local_78 = (undefined4 *)0x0;
        local_70 = (long *)0x0;
        plVar14 = operator_new(0x50);
        plVar14[1] = 0x100000001;
        *plVar14 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016d238 to 0016d23b has its CatchHandler @ 0016d3c0 */
        AEvent::AEvent((AEvent *)(plVar14 + 2),10,0);
        local_70 = plVar14;
        local_78 = (undefined4 *)
                   (**(code **)(*plVar14 + 0x20))(plVar14,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0016d264 to 0016d267 has its CatchHandler @ 0016d500 */
        (*pcVar20)(this + 8,(string *)&local_78);
        plVar14 = local_70;
        if (local_70 != (long *)0x0) {
          plVar1 = local_70 + 1;
          do {
            lVar7 = *plVar1;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar6) {
              *(int *)plVar1 = (int)lVar7 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar7 == 1) {
            (**(code **)(*local_70 + 0x10))(local_70);
            piVar2 = (int *)((long)plVar14 + 0xc);
            do {
              iVar4 = *piVar2;
              cVar8 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar6) {
                *piVar2 = iVar4 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar4 == 1) {
              (**(code **)(*plVar14 + 0x18))(plVar14);
            }
          }
        }
                    /* try { // try from 0016d2b4 to 0016d2b7 has its CatchHandler @ 0016d574 */
        ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:startMirror_starting mirror, return value: %d",
              iVar9);
        iVar9 = -7;
      }
      local_178 = (AEvent *)0x0;
      local_170 = (long *)0x0;
      plVar14 = operator_new(0x50);
      plVar14[1] = 0x100000001;
      *plVar14 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016cef4 to 0016cef7 has its CatchHandler @ 0016d484 */
      AEvent::AEvent((AEvent *)(plVar14 + 2),2,0);
      local_170 = plVar14;
      local_178 = (AEvent *)
                  (**(code **)(*plVar14 + 0x20))(plVar14,&std::_Sp_make_shared_tag::typeinfo);
      local_f0 = &local_e0;
                    /* try { // try from 0016cf38 to 0016cf3b has its CatchHandler @ 0016d47c */
      FUN_00168250(&local_f0,"startMirror","");
      pAVar19 = local_178;
      local_78 = &local_68;
                    /* try { // try from 0016cf5c to 0016cf5f has its CatchHandler @ 0016d4f8 */
      FUN_00168250((string *)&local_78,"OptType","");
                    /* try { // try from 0016cf64 to 0016cf67 has its CatchHandler @ 0016d4f0 */
      plVar14 = operator_new(0x28);
      *plVar14 = (long)&PTR__Content_001cd400;
      plVar14[1] = (long)(plVar14 + 3);
                    /* try { // try from 0016cf8c to 0016cf8f has its CatchHandler @ 0016d4dc */
      FUN_00168250(plVar14 + 1,local_f0,(long)local_f0 + CONCAT44(uStack_e4,local_e8));
      local_180 = plVar14;
                    /* try { // try from 0016cfa0 to 0016cfa3 has its CatchHandler @ 0016d4a8 */
      AEvent::setVariant(pAVar19,(string *)&local_78,(ECVariant *)&local_180);
      if (local_180 != (long *)0x0) {
        (**(code **)(*local_180 + 8))();
      }
      if (local_78 != &local_68) {
        operator_delete(local_78);
      }
      pAVar19 = local_178;
      local_78 = &local_68;
                    /* try { // try from 0016cfec to 0016cfef has its CatchHandler @ 0016d4f8 */
      FUN_00168250((string *)&local_78,"result","");
                    /* try { // try from 0016cffc to 0016cfff has its CatchHandler @ 0016d518 */
      AEvent::setInt32(pAVar19,(string *)&local_78,iVar9);
      if (local_78 != &local_68) {
        operator_delete(local_78);
      }
      if (((ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1) == 0) &&
         (iVar9 = __cxa_guard_acquire(), iVar9 != 0)) {
        DAT_001d3f68 = 0;
        DAT_001d3f70 = 0;
        DAT_001d3f78 = 0;
        DAT_001d3f80 = 0;
        DAT_001d3f88 = 0;
        DAT_001d3f90 = 0;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance =
             &PTR_start_001cddd0;
        DAT_001d3f60 = 0x32;
        std::condition_variable::condition_variable((condition_variable *)&DAT_001d3f98);
        DAT_001d3fd8 = (void *)0x0;
        DAT_001d3fe0 = 8;
        DAT_001d3fe8 = (void *)0x0;
        DAT_001d3ff0 = (void *)0x0;
        DAT_001d3ff8 = 0;
        DAT_001d4000 = (void *)0x0;
        DAT_001d4008 = (void *)0x0;
        DAT_001d4010 = (void *)0x0;
        DAT_001d4018 = 0;
        DAT_001d4020 = (void *)0x0;
        DAT_001d3fc8 = 0;
        DAT_001d3fd0 = 0;
                    /* try { // try from 0016d14c to 0016d14f has its CatchHandler @ 0016d41c */
        pvVar15 = operator_new(0x40);
        uVar11 = DAT_001d3fe0 - 1U >> 1;
        pvVar3 = (void *)((long)pvVar15 + uVar11 * 8);
        DAT_001d3fd8 = pvVar15;
                    /* try { // try from 0016d170 to 0016d173 has its CatchHandler @ 0016d414 */
        DAT_001d3fe8 = operator_new(0x200);
        DAT_001d3ff8 = (long)DAT_001d3fe8 + 0x200;
        *(void **)((long)pvVar15 + uVar11 * 8) = DAT_001d3fe8;
        DAT_001d4028 = 3;
        DAT_001d402c = 1;
        DAT_001d3ff0 = DAT_001d3fe8;
        DAT_001d4000 = pvVar3;
        DAT_001d4008 = DAT_001d3fe8;
        DAT_001d4010 = DAT_001d3fe8;
        DAT_001d4018 = DAT_001d3ff8;
        DAT_001d4020 = pvVar3;
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::
                             instance);
        __cxa_atexit(CallBackEventManager::~CallBackEventManager,
                     &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
      }
                    /* try { // try from 0016d030 to 0016d033 has its CatchHandler @ 0016d4f8 */
      CallBackEventManager::postEvent
                ((CallBackEventManager *)
                 &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                 (shared_ptr *)&local_178);
      if (local_f0 != &local_e0) {
        operator_delete(local_f0);
      }
      plVar14 = local_170;
      if (local_170 != (long *)0x0) {
        plVar1 = local_170 + 1;
        do {
          lVar7 = *plVar1;
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *(int *)plVar1 = (int)lVar7 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar7 == 1) {
          (**(code **)(*local_170 + 0x10))(local_170);
          piVar2 = (int *)((long)plVar14 + 0xc);
          do {
            iVar9 = *piVar2;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = iVar9 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*plVar14 + 0x18))(plVar14);
          }
        }
      }
      goto LAB_0016c7f4;
    }
  }
  else {
    if (local_188 == (long *)0x0) {
      puVar10 = &void::typeinfo;
    }
    else {
                    /* try { // try from 0016c8e8 to 0016c99b has its CatchHandler @ 0016d574 */
      puVar10 = (undefined *)(**(code **)(*local_188 + 0x10))();
    }
    __s1 = *(char **)(puVar10 + 8);
    if (((__s1 != "N14ECSDKFrameWork14ECMirrorConfigE") &&
        ((*__s1 == '*' || (iVar9 = strcmp(__s1,"N14ECSDKFrameWork14ECMirrorConfigE"), iVar9 != 0))))
       || (plVar14 = local_188, local_188 == (long *)0xfffffffffffffff8)) {
                    /* try { // try from 0016d57c to 0016d583 has its CatchHandler @ 0016d574 */
      FUN_001382b8();
LAB_0016d580:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_58 = (undefined2)local_188[5];
    uVar21 = local_188[7] - local_188[6];
    local_78 = (undefined4 *)local_188[1];
    uVar11 = ((long)uVar21 >> 1) * 0x2e8ba2e8ba2e8ba3;
    local_70 = (long *)local_188[2];
    local_68 = (undefined4)local_188[3];
    local_64 = *(undefined4 *)((long)local_188 + 0x1c);
    local_60 = (undefined4)local_188[4];
    local_50 = (undefined8 *)0x0;
    local_48 = (undefined8 *)0x0;
    local_40 = 0;
    puVar12 = (undefined8 *)0x0;
    if (uVar11 != 0) {
      if (0xba2e8ba2e8ba2e8 < uVar11) goto LAB_0016d580;
      puVar12 = operator_new(uVar21);
    }
    local_40 = (long)puVar12 + uVar21;
    puVar17 = (undefined8 *)plVar14[6];
    puVar13 = (undefined8 *)plVar14[7];
    local_48 = puVar12;
    if (puVar17 != puVar13) {
      puVar16 = puVar17;
      puVar18 = puVar12;
      do {
        if (puVar18 != (undefined8 *)0x0) {
          uVar5 = puVar16[1];
          *puVar18 = *puVar16;
          puVar18[1] = uVar5;
          *(undefined8 *)((long)puVar18 + 0xe) = *(undefined8 *)((long)puVar16 + 0xe);
        }
        puVar16 = (undefined8 *)((long)puVar16 + 0x16);
        puVar18 = (undefined8 *)((long)puVar18 + 0x16);
      } while (puVar13 != puVar16);
      local_48 = (undefined8 *)
                 ((long)puVar12 +
                 ((((ulong)((long)puVar13 - ((long)puVar17 + 0x16)) >> 1) * 0x2e8ba2e8ba2e8ba3 &
                  0x7fffffffffffffff) + 1) * 0x16);
    }
    local_38 = plVar14[9];
    lStack_30 = plVar14[10];
    local_28 = (undefined4)plVar14[0xb];
    local_20 = local_10;
    local_50 = puVar12;
                    /* try { // try from 0016ca48 to 0016ca4b has its CatchHandler @ 0016d388 */
    FUN_00168250(&local_20,plVar14[0xc],plVar14[0xc] + plVar14[0xd]);
    puVar12 = local_140;
    local_148 = local_58;
    local_168 = (undefined4)local_78;
    local_164 = CONCAT44((undefined4)local_70,local_78._4_4_);
    local_15c = CONCAT44(local_68,local_70._4_4_);
    local_154 = local_64;
    local_150 = local_60;
    local_140 = local_50;
    puStack_138 = local_48;
    local_130 = local_40;
    local_50 = (void *)0x0;
    local_48 = (undefined8 *)0x0;
    local_40 = 0;
    if (puVar12 != (undefined8 *)0x0) {
      operator_delete(puVar12);
    }
    uVar5 = local_100[0];
    puVar12 = local_110;
    local_118 = local_28;
    local_128 = local_38;
    lStack_120 = lStack_30;
    if (local_20 == local_10) {
      local_108 = local_18;
      if (local_18 != 0) {
        if (local_18 == 1) {
          *(undefined1 *)local_110 = (undefined1)local_10[0];
          local_108 = local_18;
        }
        else {
          memcpy(local_110,local_20,local_18);
          local_108 = local_18;
        }
      }
      *(undefined1 *)((long)local_110 + local_108) = 0;
    }
    else {
      if (local_110 != local_100) {
        local_110 = local_20;
        local_108 = local_18;
        local_100[0] = local_10[0];
        if (puVar12 != (undefined8 *)0x0) {
          local_20 = puVar12;
          local_10[0] = uVar5;
          goto LAB_0016caec;
        }
      }
      local_100[0] = local_10[0];
      local_108 = local_18;
      local_110 = local_20;
      local_20 = local_10;
    }
LAB_0016caec:
    local_18 = 0;
    *(undefined1 *)local_20 = 0;
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (local_50 != (void *)0x0) {
      operator_delete(local_50);
    }
    puVar12 = *(undefined8 **)(this + 0x108);
    puVar17 = *(undefined8 **)(this + 0x110);
    uVar21 = (long)puVar17 - (long)puVar12;
    local_d0 = *(undefined2 *)(this + 0x100);
    local_f0 = *(undefined4 **)(this + 0xe0);
    local_e8 = *(undefined4 *)(this + 0xe8);
    uVar11 = ((long)uVar21 >> 1) * 0x2e8ba2e8ba2e8ba3;
    uStack_e4 = *(undefined4 *)(this + 0xec);
    local_e0 = *(undefined4 *)(this + 0xf0);
    local_dc = *(undefined4 *)(this + 0xf4);
    local_d8 = *(undefined4 *)(this + 0xf8);
    local_c8 = (undefined8 *)0x0;
    local_c0 = (undefined8 *)0x0;
    local_b8 = 0;
    puVar13 = (undefined8 *)0x0;
    if (uVar11 != 0) {
      if (0xba2e8ba2e8ba2e8 < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0016d3fc to 0016d3ff has its CatchHandler @ 0016d574 */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 0016cb8c to 0016cb8f has its CatchHandler @ 0016d574 */
      puVar13 = operator_new(uVar21);
      puVar12 = *(undefined8 **)(this + 0x108);
      puVar17 = *(undefined8 **)(this + 0x110);
    }
    local_b8 = (long)puVar13 + uVar21;
    local_c0 = puVar13;
    if (puVar17 != puVar12) {
      puVar16 = puVar12;
      puVar18 = puVar13;
      do {
        if (puVar18 != (undefined8 *)0x0) {
          uVar5 = puVar16[1];
          *puVar18 = *puVar16;
          puVar18[1] = uVar5;
          *(undefined8 *)((long)puVar18 + 0xe) = *(undefined8 *)((long)puVar16 + 0xe);
        }
        puVar16 = (undefined8 *)((long)puVar16 + 0x16);
        puVar18 = (undefined8 *)((long)puVar18 + 0x16);
      } while (puVar16 != puVar17);
      local_c0 = (undefined8 *)
                 ((long)puVar13 +
                 ((((ulong)((long)puVar16 - ((long)puVar12 + 0x16)) >> 1) * 0x2e8ba2e8ba2e8ba3 &
                  0x7fffffffffffffff) + 1) * 0x16);
    }
    local_a0 = *(undefined4 *)(this + 0x130);
    local_98[0] = auStack_88;
    local_b0 = *(undefined8 *)(this + 0x120);
    uStack_a8 = *(undefined8 *)(this + 0x128);
    local_c8 = puVar13;
                    /* try { // try from 0016cc38 to 0016cc3b has its CatchHandler @ 0016d3ec */
    FUN_00168250(local_98,*(long *)(this + 0x138),*(long *)(this + 0x138) + *(long *)(this + 0x140))
    ;
    uVar21 = (long)puStack_138 - (long)local_140;
    local_58 = local_148;
    uVar11 = ((long)uVar21 >> 1) * 0x2e8ba2e8ba2e8ba3;
    local_78 = (undefined4 *)CONCAT44((undefined4)local_164,local_168);
    local_70 = (long *)CONCAT44((undefined4)local_15c,local_164._4_4_);
    local_68 = local_15c._4_4_;
    local_64 = local_154;
    local_60 = local_150;
    local_50 = (undefined8 *)0x0;
    local_48 = (undefined8 *)0x0;
    local_40 = 0;
    puVar12 = (undefined8 *)0x0;
    if (uVar11 != 0) {
      if (0xba2e8ba2e8ba2e8 < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0016d410 to 0016d413 has its CatchHandler @ 0016d400 */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 0016ccb4 to 0016ccb7 has its CatchHandler @ 0016d400 */
      puVar12 = operator_new(uVar21);
    }
    local_40 = (long)puVar12 + uVar21;
    local_48 = puVar12;
    if (puStack_138 != local_140) {
      puVar17 = local_140;
      puVar13 = puVar12;
      do {
        if (puVar13 != (undefined8 *)0x0) {
          uVar5 = puVar17[1];
          *puVar13 = *puVar17;
          puVar13[1] = uVar5;
          *(undefined8 *)((long)puVar13 + 0xe) = *(undefined8 *)((long)puVar17 + 0xe);
        }
        puVar17 = (undefined8 *)((long)puVar17 + 0x16);
        puVar13 = (undefined8 *)((long)puVar13 + 0x16);
      } while (puVar17 != puStack_138);
      local_48 = (undefined8 *)
                 ((long)puVar12 +
                 ((((ulong)((long)puVar17 - ((long)local_140 + 0x16)) >> 1) * 0x2e8ba2e8ba2e8ba3 &
                  0x7fffffffffffffff) + 1) * 0x16);
    }
    local_20 = local_10;
    local_28 = local_118;
    local_38 = local_128;
    lStack_30 = lStack_120;
    local_50 = puVar12;
                    /* try { // try from 0016cd5c to 0016cd5f has its CatchHandler @ 0016d544 */
    FUN_00168250(&local_20,local_110,(undefined1 *)((long)local_110 + local_108));
                    /* try { // try from 0016cd6c to 0016cd6f has its CatchHandler @ 0016d534 */
    cVar8 = isECMirrorConfigSame(this,&local_f0,(string *)&local_78);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (local_50 != (undefined8 *)0x0) {
      operator_delete(local_50);
    }
    if (local_98[0] != auStack_88) {
      operator_delete(local_98[0]);
    }
    if (local_c8 != (undefined8 *)0x0) {
      operator_delete(local_c8);
    }
    if (cVar8 != '\0') goto LAB_0016ce40;
    *(undefined4 *)(this + 0xe0) = local_168;
    *(undefined4 *)(this + 0xe4) = (undefined4)local_164;
    *(undefined4 *)(this + 0xe8) = local_164._4_4_;
    *(undefined4 *)(this + 0xec) = (undefined4)local_15c;
    *(undefined4 *)(this + 0xf0) = local_15c._4_4_;
    *(undefined4 *)(this + 0xf4) = local_154;
    *(undefined4 *)(this + 0xf8) = local_150;
    *(undefined2 *)(this + 0x100) = local_148;
                    /* try { // try from 0016cdec to 0016cecf has its CatchHandler @ 0016d574 */
    std::vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::operator=
              ((vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> *)
               (this + 0x108),(vector *)&local_140);
    *(undefined4 *)(this + 0x130) = local_118;
    *(long *)(this + 0x120) = local_128;
    *(long *)(this + 0x128) = lStack_120;
    std::__cxx11::string::_M_assign((string *)(this + 0x138));
    closeMirrorConnection(this);
  }
  openMirrorConnection(this);
LAB_0016c7f4:
  if (local_188 != (long *)0x0) {
    (**(code **)(*local_188 + 8))();
  }
  if (local_110 != local_100) {
    operator_delete(local_110);
  }
  if (local_140 != (undefined8 *)0x0) {
    operator_delete(local_140);
  }
  return;
}

