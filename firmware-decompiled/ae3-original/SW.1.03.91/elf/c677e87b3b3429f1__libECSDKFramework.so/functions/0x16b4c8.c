// 功能：ECSDKFrameworkImpl：打开 Transport。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::openTransport
// address: 0x16b4c8
// body: available
// range: 0x16b4c8-0x16bc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016bbe4) */
/* WARNING: Removing unreachable block (ram,0x0016bbf4) */
/* WARNING: Removing unreachable block (ram,0x0016b958) */
/* WARNING: Removing unreachable block (ram,0x0016b968) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::openTransport(std::shared_ptr<AEvent> const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::openTransport(ECSDKFrameworkImpl *this,shared_ptr *param_1)

{
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  void *pvVar9;
  long lVar10;
  AEvent *pAVar11;
  code *pcVar12;
  ulong uVar13;
  uint local_94;
  long *local_90;
  AEvent *local_88;
  long *local_80;
  undefined1 *local_78;
  long lStack_70;
  undefined1 auStack_68 [16];
  undefined1 *local_58;
  long *local_50;
  undefined1 auStack_48 [16];
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  a_Stack_38 [16];
  long *local_28;
  
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:openTransport_begin");
  local_94 = 0xe;
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
                    /* try { // try from 0016b924 to 0016b927 has its CatchHandler @ 0016bd24 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  ECSDKFrameContext::getTransportInfo();
  if (this[0xdc] == (ECSDKFrameworkImpl)0x0) {
    if (this[0xd9] == (ECSDKFrameworkImpl)0x0) {
      local_58 = auStack_48;
      pAVar11 = *(AEvent **)param_1;
      FUN_00168250((string *)&local_58,"ECTransportType","");
                    /* try { // try from 0016b5d0 to 0016b5d3 has its CatchHandler @ 0016bd6c */
      cVar4 = AEvent::findInt32(pAVar11,(string *)&local_58,(int *)&local_94);
      if (local_58 != auStack_48) {
        operator_delete(local_58);
      }
      if (cVar4 == '\0') {
        ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]:openTransport find int32_t failed");
      }
      else {
        plVar8 = local_28;
        if ((this[0xdd] == (ECSDKFrameworkImpl)0x0) && ((local_94 & 0xfffffffb) == 2)) {
          ecLog(0x10,3,&DAT_001973f8,
                "[ECSDKFrameworkImpl]:openTransport netStatus is false, not allow open wifi transport[%d]"
               );
        }
        else {
          for (; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
                    /* try { // try from 0016b620 to 0016b69f has its CatchHandler @ 0016bcf4 */
            plVar7 = (long *)CarbitECSDK::ECSDK::getInstance();
            (**(code **)(*plVar7 + 0x2e0))
                      (plVar7,*(undefined4 *)(plVar8 + 1),*(undefined4 *)((long)plVar8 + 0xc));
          }
          if (1 < local_94 - 6 && local_94 != 2) {
            *(uint *)(this + 0x158) = local_94;
          }
          plVar8 = (long *)CarbitECSDK::ECSDK::getInstance();
          uVar5 = (**(code **)(*plVar8 + 0x68))(plVar8,local_94);
          if (uVar5 == 0) {
            this[0xd9] = (ECSDKFrameworkImpl)0x1;
            *(uint *)(this + 0x158) = local_94;
            if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0)
               && (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
                    /* try { // try from 0016bbbc to 0016bbbf has its CatchHandler @ 0016bd3c */
              ECSDKFrameContext::ECSDKFrameContext
                        ((ECSDKFrameContext *)
                         ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
              __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance);
              __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                           ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                           &PTR_LOOP_001d15d8);
            }
            if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance[0x2884] !=
                '\0') {
                    /* try { // try from 0016bacc to 0016baeb has its CatchHandler @ 0016bcf4 */
              lVar10 = ECSDKFramework::getInstance();
              pcVar12 = *(code **)(*(long *)(lVar10 + 8) + 0x20);
              local_58 = (undefined1 *)0x0;
              local_50 = (long *)0x0;
              plVar8 = operator_new(0x50);
              plVar8[1] = 0x100000001;
              *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016bb10 to 0016bb13 has its CatchHandler @ 0016bd14 */
              AEvent::AEvent((AEvent *)(plVar8 + 2),5,0);
              local_50 = plVar8;
              local_58 = (undefined1 *)
                         (**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0016bb3c to 0016bb3f has its CatchHandler @ 0016bcfc */
              (*pcVar12)(lVar10 + 8,(string *)&local_58);
              plVar8 = local_50;
              if (local_50 != (long *)0x0) {
                plVar7 = local_50 + 1;
                do {
                  lVar10 = *plVar7;
                  cVar4 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
                  if (bVar3) {
                    *(int *)plVar7 = (int)lVar10 + -1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                if ((int)lVar10 == 1) {
                  (**(code **)(*local_50 + 0x10))(local_50);
                  piVar1 = (int *)((long)plVar8 + 0xc);
                  do {
                    iVar6 = *piVar1;
                    cVar4 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar3) {
                      *piVar1 = iVar6 + -1;
                      cVar4 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar4 != '\0');
                  if (iVar6 == 1) {
                    (**(code **)(*plVar8 + 0x18))(plVar8);
                  }
                }
              }
            }
          }
          else if ((uVar5 & 0xfffffffd) != 0xfffffff8) {
                    /* try { // try from 0016b990 to 0016b9c7 has its CatchHandler @ 0016bcf4 */
            usleep(1000000);
            (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,param_1);
          }
          ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:openTransport_open transport return value: %d",
                uVar5);
          local_88 = (AEvent *)0x0;
          local_80 = (long *)0x0;
          plVar8 = operator_new(0x50);
          plVar8[1] = 0x100000001;
          *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016b6c4 to 0016b6c7 has its CatchHandler @ 0016bc9c */
          AEvent::AEvent((AEvent *)(plVar8 + 2),2,0);
          local_80 = plVar8;
          local_88 = (AEvent *)
                     (**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
          local_78 = auStack_68;
                    /* try { // try from 0016b708 to 0016b70b has its CatchHandler @ 0016bc94 */
          FUN_00168250(&local_78,"openTransport","");
          pAVar11 = local_88;
          local_58 = auStack_48;
                    /* try { // try from 0016b72c to 0016b72f has its CatchHandler @ 0016bc8c */
          FUN_00168250((string *)&local_58,"OptType","");
                    /* try { // try from 0016b734 to 0016b737 has its CatchHandler @ 0016bc84 */
          plVar8 = operator_new(0x28);
          *plVar8 = (long)&PTR__Content_001cd400;
          plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 0016b75c to 0016b75f has its CatchHandler @ 0016bc74 */
          FUN_00168250(plVar8 + 1,local_78,local_78 + lStack_70);
          local_90 = plVar8;
                    /* try { // try from 0016b770 to 0016b773 has its CatchHandler @ 0016bc14 */
          AEvent::setVariant(pAVar11,(string *)&local_58,(ECVariant *)&local_90);
          if (local_90 != (long *)0x0) {
            (**(code **)(*local_90 + 8))();
          }
          if (local_58 != auStack_48) {
            operator_delete(local_58);
          }
          pAVar11 = local_88;
          local_58 = auStack_48;
                    /* try { // try from 0016b7bc to 0016b7bf has its CatchHandler @ 0016bc8c */
          FUN_00168250((string *)&local_58,"result","");
                    /* try { // try from 0016b7cc to 0016b7cf has its CatchHandler @ 0016bd68 */
          AEvent::setInt32(pAVar11,(string *)&local_58,uVar5);
          if (local_58 != auStack_48) {
            operator_delete(local_58);
          }
          pAVar11 = local_88;
          local_58 = auStack_48;
                    /* try { // try from 0016b800 to 0016b803 has its CatchHandler @ 0016bc8c */
          FUN_00168250((string *)&local_58,"ECTransportType","");
                    /* try { // try from 0016b810 to 0016b813 has its CatchHandler @ 0016bd4c */
          AEvent::setInt32(pAVar11,(string *)&local_58,local_94);
          if (local_58 != auStack_48) {
            operator_delete(local_58);
          }
          if (((ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1) == 0
              ) && (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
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
                    /* try { // try from 0016ba28 to 0016ba2b has its CatchHandler @ 0016bcb4 */
            pvVar9 = operator_new(0x40);
            uVar13 = DAT_001d3fe0 - 1U >> 1;
            pvVar2 = (void *)((long)pvVar9 + uVar13 * 8);
            DAT_001d3fd8 = pvVar9;
                    /* try { // try from 0016ba4c to 0016ba4f has its CatchHandler @ 0016bcac */
            DAT_001d3fe8 = operator_new(0x200);
            DAT_001d3ff8 = (long)DAT_001d3fe8 + 0x200;
            *(void **)((long)pvVar9 + uVar13 * 8) = DAT_001d3fe8;
            DAT_001d4028 = 3;
            DAT_001d402c = 1;
            DAT_001d3ff0 = DAT_001d3fe8;
            DAT_001d4000 = pvVar2;
            DAT_001d4008 = DAT_001d3fe8;
            DAT_001d4010 = DAT_001d3fe8;
            DAT_001d4018 = DAT_001d3ff8;
            DAT_001d4020 = pvVar2;
            __cxa_guard_release(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::
                                 instance);
            __cxa_atexit(CallBackEventManager::~CallBackEventManager,
                         &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance
                         ,&PTR_LOOP_001d15d8);
          }
                    /* try { // try from 0016b844 to 0016b847 has its CatchHandler @ 0016bc8c */
          CallBackEventManager::postEvent
                    ((CallBackEventManager *)
                     &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                     (shared_ptr *)&local_88);
          if (local_78 != auStack_68) {
            operator_delete(local_78);
          }
          plVar8 = local_80;
          if (local_80 != (long *)0x0) {
            plVar7 = local_80 + 1;
            do {
              lVar10 = *plVar7;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar3) {
                *(int *)plVar7 = (int)lVar10 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if ((int)lVar10 == 1) {
              (**(code **)(*local_80 + 0x10))(local_80);
              piVar1 = (int *)((long)plVar8 + 0xc);
              do {
                iVar6 = *piVar1;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = iVar6 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar6 == 1) {
                (**(code **)(*plVar8 + 0x18))(plVar8);
              }
            }
          }
        }
      }
    }
    else {
                    /* try { // try from 0016b8e4 to 0016b91b has its CatchHandler @ 0016bcf4 */
      ecLog(0x10,3,&DAT_001973f8,"[ECSDKFrameworkImpl]:openTransport already opened");
    }
  }
  else {
                    /* try { // try from 0016b560 to 0016b5c3 has its CatchHandler @ 0016bcf4 */
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:openTransport_mIsInterrupt is true");
  }
  std::
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::~_Hashtable(a_Stack_38);
  return;
}

