// 功能：ECSDKFrameworkImpl：打开 MirrorConnection。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::openMirrorConnection
// address: 0x16bda0
// body: available
// range: 0x16bda0-0x16c607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16c604 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016c5c0) */
/* WARNING: Removing unreachable block (ram,0x0016c5d0) */
/* WARNING: Removing unreachable block (ram,0x0016c590) */
/* WARNING: Removing unreachable block (ram,0x0016c5a0) */
/* WARNING: Removing unreachable block (ram,0x0016c554) */
/* WARNING: Removing unreachable block (ram,0x0016c564) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::openMirrorConnection() */

void __thiscall ECSDKFrameWork::ECSDKFrameworkImpl::openMirrorConnection(ECSDKFrameworkImpl *this)

{
  long *plVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  AEvent *pAVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  void *pvVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  code *pcVar17;
  int local_1a8;
  int local_1a4;
  long *local_1a0;
  AEvent *local_198;
  long *local_190;
  undefined1 *local_188;
  long lStack_180;
  undefined1 auStack_178 [16];
  undefined1 *local_168;
  long *local_160;
  undefined1 auStack_158 [16];
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined2 local_128;
  short local_126;
  void *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  
  memset(&local_148,0,0x148);
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:openMirrorConnection_begin");
  if (this[0xdc] == (ECSDKFrameworkImpl)0x0) {
    if (this[0xd9] == (ECSDKFrameworkImpl)0x0) {
      ecLog(0x10,3,&DAT_001973f8,
            "[ECSDKFrameworkImpl]:openMirrorConnection_mIsTransportOpen is false");
      return;
    }
    if (this[0xda] == (ECSDKFrameworkImpl)0x0) {
      local_118 = *(undefined8 *)(this + 0x120);
      uStack_110 = *(undefined8 *)(this + 0x128);
      uVar11 = *(long *)(this + 0x110) - *(long *)(this + 0x108);
      local_130 = *(undefined4 *)(this + 0xf8);
      local_148 = *(undefined4 *)(this + 0xe0);
      uStack_144 = *(undefined4 *)(this + 0xe4);
      local_140 = *(undefined4 *)(this + 0xe8);
      uStack_13c = *(undefined4 *)(this + 0xec);
      local_1a8 = 0;
      local_1a4 = 0;
      local_138 = *(undefined4 *)(this + 0xf0);
      uStack_134 = *(undefined4 *)(this + 0xf4);
      uVar15 = ((long)uVar11 >> 1) * 0x2e8ba2e8ba2e8ba3;
      if (*(long *)(this + 0x108) != *(long *)(this + 0x110)) {
        local_128 = *(undefined2 *)(this + 0x100);
        local_126 = (short)uVar15;
        if (0x5d1745d1745d174 < uVar15) {
          uVar14 = __cxa_throw_bad_array_new_length();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0016bffc with catch @ 0016c5f4
                        */
          operator_delete(this);
                    /* WARNING: Subroutine does not return */
          _Unwind_Resume(uVar14);
        }
        local_120 = operator_new__(uVar11);
        lVar16 = 0;
        iVar10 = 0;
        if (0 < local_126) {
          do {
            puVar3 = (undefined8 *)((long)local_120 + lVar16);
            iVar10 = iVar10 + 1;
            puVar4 = (undefined8 *)(*(long *)(this + 0x108) + lVar16);
            lVar16 = lVar16 + 0x16;
            uVar14 = puVar4[1];
            *puVar3 = *puVar4;
            puVar3[1] = uVar14;
            *(undefined8 *)((long)puVar3 + 0xe) = *(undefined8 *)((long)puVar4 + 0xe);
          } while (iVar10 < local_126);
        }
        local_118 = *(undefined8 *)(this + 0x120);
        uStack_110 = *(undefined8 *)(this + 0x128);
      }
      local_108 = *(undefined4 *)(this + 0x130);
      plVar12 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar12 + 0x78))(plVar12,&local_148,&local_1a8,&local_1a4);
      if (local_120 != (void *)0x0) {
        operator_delete(local_120);
      }
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKFrameworkImpl]:openMirrorConnection_mirror width: %d, mirror height: %d",
              local_1a8,local_1a4);
        this[0xda] = (ECSDKFrameworkImpl)0x1;
        usleep(100000);
        pcVar17 = *(code **)(*(long *)(this + 8) + 0x20);
        local_168 = (undefined1 *)0x0;
        local_160 = (long *)0x0;
        plVar12 = operator_new(0x50);
        plVar12[1] = 0x100000001;
        *plVar12 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016bffc to 0016bfff has its CatchHandler @ 0016c5f4 */
        AEvent::AEvent((AEvent *)(plVar12 + 2),10,0);
        local_160 = plVar12;
        local_168 = (undefined1 *)
                    (**(code **)(*plVar12 + 0x20))(plVar12,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0016c02c to 0016c02f has its CatchHandler @ 0016c654 */
        (*pcVar17)(this + 8,&local_168);
        plVar12 = local_160;
        if (local_160 != (long *)0x0) {
          plVar1 = local_160 + 1;
          do {
            lVar16 = *plVar1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar8) {
              *(int *)plVar1 = (int)lVar16 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar16 == 1) {
            (**(code **)(*local_160 + 0x10))(local_160);
            piVar2 = (int *)((long)plVar12 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar8) {
                *piVar2 = iVar6 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar12 + 0x18))(plVar12);
            }
          }
        }
        ecLog(0x10,1,"DEBUG",
              "[ECSDKFrameworkImpl]:openMirrorConnection_open mirror connection successfully");
      }
      else {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKFrameworkImpl]:openMirrorConnection_open mirror connection failed, ret = %d",
              iVar10);
        usleep(500000);
        pcVar17 = *(code **)(*(long *)(this + 8) + 0x20);
        local_168 = (undefined1 *)0x0;
        local_160 = (long *)0x0;
        plVar12 = operator_new(0x50);
        plVar12[1] = 0x100000001;
        *plVar12 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016c394 to 0016c397 has its CatchHandler @ 0016c68c */
        AEvent::AEvent((AEvent *)(plVar12 + 2),8,0);
        local_160 = plVar12;
        local_168 = (undefined1 *)
                    (**(code **)(*plVar12 + 0x20))(plVar12,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0016c3c4 to 0016c3c7 has its CatchHandler @ 0016c688 */
        (*pcVar17)(this + 8,&local_168);
        plVar12 = local_160;
        if (local_160 != (long *)0x0) {
          plVar1 = local_160 + 1;
          do {
            lVar16 = *plVar1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar8) {
              *(int *)plVar1 = (int)lVar16 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar16 == 1) {
            (**(code **)(*local_160 + 0x10))(local_160);
            piVar2 = (int *)((long)plVar12 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar8) {
                *piVar2 = iVar6 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar12 + 0x18))(plVar12);
            }
          }
        }
      }
      local_198 = (AEvent *)0x0;
      local_190 = (long *)0x0;
      plVar12 = operator_new(0x50);
      plVar12[1] = 0x100000001;
      *plVar12 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016c0e4 to 0016c0e7 has its CatchHandler @ 0016c674 */
      AEvent::AEvent((AEvent *)(plVar12 + 2),2,0);
      local_190 = plVar12;
      local_198 = (AEvent *)
                  (**(code **)(*plVar12 + 0x20))(plVar12,&std::_Sp_make_shared_tag::typeinfo);
      local_188 = auStack_178;
                    /* try { // try from 0016c124 to 0016c127 has its CatchHandler @ 0016c66c */
      FUN_00168250(&local_188,"openMirrorConnection","");
      pAVar9 = local_198;
      local_168 = auStack_158;
                    /* try { // try from 0016c148 to 0016c14b has its CatchHandler @ 0016c718 */
      FUN_00168250((string *)&local_168,"OptType","");
                    /* try { // try from 0016c150 to 0016c153 has its CatchHandler @ 0016c710 */
      plVar12 = operator_new(0x28);
      *plVar12 = (long)&PTR__Content_001cd400;
      plVar12[1] = (long)(plVar12 + 3);
                    /* try { // try from 0016c178 to 0016c17b has its CatchHandler @ 0016c720 */
      FUN_00168250(plVar12 + 1,local_188,local_188 + lStack_180);
      local_1a0 = plVar12;
                    /* try { // try from 0016c18c to 0016c18f has its CatchHandler @ 0016c6d8 */
      AEvent::setVariant(pAVar9,(string *)&local_168,(ECVariant *)&local_1a0);
      if (local_1a0 != (long *)0x0) {
        (**(code **)(*local_1a0 + 8))();
      }
      if (local_168 != auStack_158) {
        operator_delete(local_168);
      }
      pAVar9 = local_198;
      local_168 = auStack_158;
                    /* try { // try from 0016c1d8 to 0016c1db has its CatchHandler @ 0016c718 */
      FUN_00168250((string *)&local_168,"result","");
                    /* try { // try from 0016c1e8 to 0016c1eb has its CatchHandler @ 0016c64c */
      AEvent::setInt32(pAVar9,(string *)&local_168,iVar10);
      if (local_168 != auStack_158) {
        operator_delete(local_168);
      }
      pAVar9 = local_198;
      local_168 = auStack_158;
                    /* try { // try from 0016c220 to 0016c223 has its CatchHandler @ 0016c718 */
      FUN_00168250((string *)&local_168,&DAT_0019f750,&DAT_0019f754);
                    /* try { // try from 0016c230 to 0016c233 has its CatchHandler @ 0016c608 */
      AEvent::setInt32(pAVar9,(string *)&local_168,local_1a8);
      if (local_168 != auStack_158) {
        operator_delete(local_168);
      }
      pAVar9 = local_198;
      local_168 = auStack_158;
                    /* try { // try from 0016c268 to 0016c26b has its CatchHandler @ 0016c718 */
      FUN_00168250((string *)&local_168,&DAT_0019f758,&DAT_0019f75c);
                    /* try { // try from 0016c278 to 0016c27b has its CatchHandler @ 0016c650 */
      AEvent::setInt32(pAVar9,(string *)&local_168,local_1a4);
      if (local_168 != auStack_158) {
        operator_delete(local_168);
      }
      if (((ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1) == 0) &&
         (iVar10 = __cxa_guard_acquire(), iVar10 != 0)) {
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
                    /* try { // try from 0016c494 to 0016c497 has its CatchHandler @ 0016c698 */
        pvVar13 = operator_new(0x40);
        uVar11 = DAT_001d3fe0 - 1U >> 1;
        pvVar5 = (void *)((long)pvVar13 + uVar11 * 8);
        DAT_001d3fd8 = pvVar13;
                    /* try { // try from 0016c4b8 to 0016c4bb has its CatchHandler @ 0016c690 */
        DAT_001d3fe8 = operator_new(0x200);
        DAT_001d3ff8 = (long)DAT_001d3fe8 + 0x200;
        *(void **)((long)pvVar13 + uVar11 * 8) = DAT_001d3fe8;
        DAT_001d4028 = 3;
        DAT_001d402c = 1;
        DAT_001d3ff0 = DAT_001d3fe8;
        DAT_001d4000 = pvVar5;
        DAT_001d4008 = DAT_001d3fe8;
        DAT_001d4010 = DAT_001d3fe8;
        DAT_001d4018 = DAT_001d3ff8;
        DAT_001d4020 = pvVar5;
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::
                             instance);
        __cxa_atexit(CallBackEventManager::~CallBackEventManager,
                     &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
      }
                    /* try { // try from 0016c2ac to 0016c2af has its CatchHandler @ 0016c718 */
      CallBackEventManager::postEvent
                ((CallBackEventManager *)
                 &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                 (shared_ptr *)&local_198);
      if (local_188 != auStack_178) {
        operator_delete(local_188);
      }
      plVar12 = local_190;
      if (local_190 != (long *)0x0) {
        plVar1 = local_190 + 1;
        do {
          lVar16 = *plVar1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar8) {
            *(int *)plVar1 = (int)lVar16 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar16 == 1) {
          (**(code **)(*local_190 + 0x10))(local_190);
          piVar2 = (int *)((long)plVar12 + 0xc);
          do {
            iVar10 = *piVar2;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar8) {
              *piVar2 = iVar10 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar10 == 1) {
            (**(code **)(*plVar12 + 0x18))(plVar12);
            return;
          }
        }
      }
      return;
    }
    ecLog(0x10,3,&DAT_001973f8,
          "[ECSDKFrameworkImpl]:openMirrorConnection_mirror connection already opened");
  }
  else {
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:openMirrorConnection_mIsInterrupt is true");
  }
  return;
}

