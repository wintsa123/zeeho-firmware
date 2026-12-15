// 功能：ECSDKImp：打开 Transport。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::openTransport
// address: 0x200a58
// body: available
// range: 0x200a58-0x201b2b inclusive
// range: 0x201bc4-0x201bc7 inclusive
// range: 0x201ca8-0x201cb3 inclusive
// range: 0x201cbc-0x201cd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x201b28 to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x201bc4 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x201cb0 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x201cc4 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x201cd0 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jum
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002016dc) */
/* WARNING: Removing unreachable block (ram,0x002016ec) */
/* WARNING: Removing unreachable block (ram,0x0020170c) */
/* WARNING: Removing unreachable block (ram,0x0020171c) */
/* WARNING: Removing unreachable block (ram,0x002014fc) */
/* WARNING: Removing unreachable block (ram,0x0020150c) */
/* WARNING: Removing unreachable block (ram,0x002014cc) */
/* WARNING: Removing unreachable block (ram,0x002014dc) */
/* CarbitECSDK::ECSDKImp::openTransport(CarbitECSDK::ECTransportType) */

int __thiscall CarbitECSDK::ECSDKImp::openTransport(ECSDKImp *this,uint param_2)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  ECContext *this_00;
  long *plVar4;
  size_t sVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  string *psVar10;
  long lVar11;
  undefined8 uVar12;
  PXC *pPVar13;
  long *plVar14;
  undefined8 *puVar15;
  void *__dest;
  ulong __n;
  ulong uVar16;
  uint local_348;
  int local_31c;
  string *local_318;
  long *local_310;
  undefined4 *local_308;
  long *local_300;
  void *local_2f8;
  undefined4 *local_2f0;
  undefined4 *local_2e8;
  char *local_2e0;
  ulong local_2d8;
  char local_2d0 [16];
  char *local_2c0;
  ulong local_2b8;
  char local_2b0 [16];
  undefined1 *local_2a0;
  long local_298;
  undefined1 local_290 [16];
  undefined1 *local_280;
  size_t local_278;
  undefined1 auStack_270 [16];
  undefined8 *local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined1 *local_240;
  long local_238;
  undefined1 local_230 [16];
  ulong *local_220;
  undefined8 local_218;
  ulong local_210;
  undefined8 uStack_208;
  StatisticsTool aSStack_200 [40];
  void **local_1d8;
  void *local_1d0;
  void *local_1c8;
  undefined8 uStack_1c0;
  undefined1 *local_1b0;
  undefined1 auStack_1a0 [16];
  undefined1 *local_190;
  undefined1 auStack_180 [16];
  undefined1 *local_170;
  undefined1 auStack_160 [16];
  undefined1 *local_150;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_40 [24];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  local_1d8 = &local_1c8;
  local_31c = 0;
  FUN_001f2c80((string *)&local_1d8,"openTransport","");
                    /* try { // try from 00200ab4 to 00200ab7 has its CatchHandler @ 00201d34 */
  StatisticsTool::StatisticsTool(aSStack_200,(string *)&local_1d8,&local_31c);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
                    /* try { // try from 00200ad4 to 00200ad7 has its CatchHandler @ 00201bc8 */
  StatisticsTool::getInfo_abi_cxx11_(aSStack_200);
                    /* try { // try from 00200af4 to 00200af7 has its CatchHandler @ 00201d68 */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]openTransport begin|%s",local_1d8);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
                    /* try { // try from 00200b24 to 00200b27 has its CatchHandler @ 00201bc8 */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]openTransport: type=%d",param_2);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00201bc4 to 00201bc7 has its CatchHandler @ 00201bc8 */
    std::__throw_system_error(iVar8);
  }
  local_2e0 = local_2d0;
  local_2c0 = local_2b0;
  local_2a0 = local_290;
  local_318 = (string *)0x0;
  local_310 = (long *)0x0;
  local_308 = (undefined4 *)0x0;
  local_300 = (long *)0x0;
  local_2d8 = 0;
  local_2d0[0] = '\0';
  local_2b8 = 0;
  local_2b0[0] = '\0';
  local_298 = 0;
  local_290[0] = 0;
                    /* try { // try from 00200ba8 to 00200bbf has its CatchHandler @ 00201d8c */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  local_2f8 = (void *)0x0;
  local_2f0 = (undefined4 *)0x0;
  __dest = (void *)0x0;
  uVar16 = (long)local_1c8 - (long)local_1d0;
  local_2e8 = (undefined4 *)0x0;
  __n = uVar16;
  if ((long)uVar16 >> 2 != 0) {
    if (0x3fffffffffffffff < (ulong)((long)uVar16 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00201b28 to 00201b2b has its CatchHandler @ 00201b2c */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00200bf4 to 00200bf7 has its CatchHandler @ 00201b2c */
    __dest = operator_new(uVar16);
    __n = (long)local_1c8 - (long)local_1d0;
  }
  local_2e8 = (undefined4 *)((long)__dest + uVar16);
  local_2f8 = __dest;
  if (local_1c8 != local_1d0) {
    local_2f0 = __dest;
    __dest = memmove(__dest,local_1d0,__n);
  }
  local_2f0 = (undefined4 *)((long)__dest + __n);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  if (local_b0 != auStack_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != auStack_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_130 != auStack_120) {
    operator_delete(local_130);
  }
  if (local_150 != auStack_140) {
    operator_delete(local_150);
  }
  if (local_170 != auStack_160) {
    operator_delete(local_170);
  }
  if (local_190 != auStack_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != auStack_1a0) {
    operator_delete(local_1b0);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
                    /* try { // try from 00200d50 to 00200eff has its CatchHandler @ 00201da4 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  if (local_2f0 == local_2e8) {
                    /* try { // try from 00201668 to 0020166b has its CatchHandler @ 00201cec */
    std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
              ((vector<int,std::allocator<int>> *)&local_2f8,local_2f0,(string *)&local_1d8);
  }
  else {
    if (local_2f0 != (undefined4 *)0x0) {
      *local_2f0 = (uint)local_1d8;
    }
    local_2f0 = local_2f0 + 1;
  }
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  if (local_b0 != auStack_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != auStack_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_130 != auStack_120) {
    operator_delete(local_130);
  }
  if (local_150 != auStack_140) {
    operator_delete(local_150);
  }
  if (local_170 != auStack_160) {
    operator_delete(local_170);
  }
  if (local_190 != auStack_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != auStack_1a0) {
    operator_delete(local_1b0);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
  if (*(long *)(this + 0xb0) == 0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar6 = ECContext::isPhoneConnected(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar6 == '\0') {
                    /* try { // try from 002014c4 to 002014c7 has its CatchHandler @ 00201da4 */
      ecLog(1,4,"ERROR","[ECSDKImp]openTransport: there haven\'t connected phone");
    }
    if (param_2 != 8) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::initTransport(Singleton<CarbitECSDK::ECContext>::sInstance);
      local_280 = auStack_270;
      FUN_001f2c80((string *)&local_280,&DAT_003eb0d8,&DAT_003eb0e1);
      local_348 = param_2 & 0xfffffffb;
      if ((param_2 & 0xfffffffb) == 2 || param_2 == 7) {
        local_1d8 = (void **)CONCAT44(local_1d8._4_4_,0xe);
                    /* try { // try from 00200f24 to 00200fc3 has its CatchHandler @ 00201d60 */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar10 = (string *)
                  ECContext::getWifiPhoneIp_abi_cxx11_
                            (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_1d8);
        std::__cxx11::string::_M_assign((string *)&local_280,psVar10);
        if ((local_348 == 2) && ((uint)local_1d8 != 0xe)) {
          param_2 = (uint)local_1d8;
        }
      }
      ecLog(1,2,&DAT_003e7610,"[ECSDKImp]openTransport: currentIp=%s",local_280);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      lVar11 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (param_2 == 5) {
        local_220 = &local_210;
        local_1d8 = &local_1c8;
        local_218 = 0;
        local_210 = local_210 & 0xffffffffffffff00;
        local_1d0 = (void *)0x0;
        local_1c8 = (void *)((ulong)local_1c8 & 0xffffffffffffff00);
                    /* try { // try from 002015dc to 00201627 has its CatchHandler @ 00201d00 */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::getAirplayInfo
                  (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_220,
                   (string *)&local_1d8);
        system((char *)local_220);
        system((char *)local_1d8);
        system("echo nameserver 172.20.10.1 >> /etc/resolv.conf");
        Util::sleep(100);
        cVar6 = ::ping("172.20.10.1",2000);
        if (cVar6 != '\0') {
          if (local_1d8 != &local_1c8) {
            operator_delete(local_1d8);
          }
          if (local_220 != &local_210) {
            operator_delete(local_220);
          }
          goto LAB_00201388;
        }
                    /* try { // try from 00201754 to 00201757 has its CatchHandler @ 00201d00 */
        ecLog(1,4,"ERROR","[ECSDKImp]openTransport: EC_Ping false.");
        local_31c = -3;
        if (local_1d8 != &local_1c8) {
          operator_delete(local_1d8);
        }
        if (local_220 != &local_210) {
          operator_delete(local_220);
        }
        iVar8 = -3;
      }
      else {
        if (param_2 == 7) {
LAB_00201388:
          ecLog(1,1,"DEBUG",
                "[ECSDKImp]openTransport:startLicenseCheck via local network ,connect type=%d",
                param_2);
          local_1d8 = (void **)CONCAT44(local_1d8._4_4_,1);
          local_31c = LicenseManager::startLicenseCheck
                                (0,*(undefined8 *)(this + 0xa0),&local_2f8,(string *)&local_1d8,0,
                                 param_2);
joined_r0x002013d0:
          if (local_31c == 0) {
            *(uint *)(this + 0x98) = param_2;
            plVar14 = operator_new(0xd8);
            plVar14[1] = 0x100000001;
            *plVar14 = (long)&PTR___Sp_counted_ptr_inplace_004acbf8;
                    /* try { // try from 002010a0 to 002010a3 has its CatchHandler @ 00201d94 */
            AEvent::AEvent((AEvent *)(plVar14 + 2),0x12,(AEventListner *)0x0,0);
            local_318 = (string *)
                        (**(code **)(*plVar14 + 0x20))(plVar14,&std::_Sp_make_shared_tag::typeinfo);
            plVar4 = local_310;
            if (local_310 != (long *)0x0) {
              plVar1 = local_310 + 1;
              do {
                lVar11 = *plVar1;
                cVar6 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                if (bVar3) {
                  *(int *)plVar1 = (int)lVar11 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if ((int)lVar11 == 1) {
                lVar11 = *local_310;
                local_310 = plVar14;
                (**(code **)(lVar11 + 0x10))(plVar4);
                piVar2 = (int *)((long)plVar4 + 0xc);
                do {
                  iVar8 = *piVar2;
                  cVar6 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                  if (bVar3) {
                    *piVar2 = iVar8 + -1;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
                plVar14 = local_310;
                if (iVar8 == 1) {
                  (**(code **)(*plVar4 + 0x18))(plVar4);
                  plVar14 = local_310;
                }
              }
            }
            local_310 = plVar14;
            sVar5 = local_278;
                    /* try { // try from 002010f8 to 002010fb has its CatchHandler @ 00201d60 */
            plVar14 = operator_new(0x20);
            plVar14[1] = 0x100000001;
            *plVar14 = (long)&PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 0020111c to 0020111f has its CatchHandler @ 00201da0 */
            ABuffer::ABuffer((ABuffer *)(plVar14 + 2),(uint)sVar5);
            local_308 = (undefined4 *)
                        (**(code **)(*plVar14 + 0x20))(plVar14,&std::_Sp_make_shared_tag::typeinfo);
            plVar4 = local_300;
            if (local_300 != (long *)0x0) {
              plVar1 = local_300 + 1;
              do {
                lVar11 = *plVar1;
                cVar6 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                if (bVar3) {
                  *(int *)plVar1 = (int)lVar11 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if ((int)lVar11 == 1) {
                lVar11 = *local_300;
                local_300 = plVar14;
                (**(code **)(lVar11 + 0x10))(plVar4);
                piVar2 = (int *)((long)plVar4 + 0xc);
                do {
                  iVar8 = *piVar2;
                  cVar6 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                  if (bVar3) {
                    *piVar2 = iVar8 + -1;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
                plVar14 = local_300;
                if (iVar8 == 1) {
                  (**(code **)(*plVar4 + 0x18))(plVar4);
                  plVar14 = local_300;
                  goto LAB_0020116c;
                }
              }
              local_300 = plVar14;
              plVar14 = local_300;
            }
LAB_0020116c:
            local_300 = plVar14;
            *local_308 = (int)local_278;
            memcpy(*(void **)(local_308 + 2),local_280,local_278);
            psVar10 = local_318;
            local_1d8 = &local_1c8;
                    /* try { // try from 002011a0 to 002011a3 has its CatchHandler @ 00201d60 */
            FUN_001f2c80((string *)&local_1d8,&DAT_003ec5d8,&DAT_003ec5da);
                    /* try { // try from 002011b0 to 002011b3 has its CatchHandler @ 00201c40 */
            AEvent::setABuffer((AEvent *)psVar10,(string *)&local_1d8,(shared_ptr *)&local_308);
            if (local_1d8 != &local_1c8) {
              operator_delete(local_1d8);
            }
            psVar10 = local_318;
            local_1d8 = &local_1c8;
                    /* try { // try from 002011e8 to 002011eb has its CatchHandler @ 00201d60 */
            FUN_001f2c80((string *)&local_1d8,"transportType","");
                    /* try { // try from 002011f8 to 002011fb has its CatchHandler @ 00201c60 */
            AEvent::setInt32(psVar10,(int)(string *)&local_1d8);
            if (local_1d8 != &local_1c8) {
              operator_delete(local_1d8);
            }
                    /* try { // try from 00201220 to 0020149b has its CatchHandler @ 00201d60 */
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_318);
            ecLog(1,2,&DAT_003e7610,"[ECSDKImp]openTransport end");
            iVar8 = 0;
            goto LAB_00201254;
          }
          ecLog(1,4,"ERROR","[ECSDKImp]openTransport: failed to start LicenseManager");
        }
        else {
          if (param_2 == 8) {
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            cVar6 = ECContext::isLightningBindApp(Singleton<CarbitECSDK::ECContext>::sInstance);
            if (cVar6 == '\0') goto LAB_00201388;
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          uVar12 = ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
          pPVar13 = operator_new(0xb8);
                    /* try { // try from 00200fe0 to 00200fe3 has its CatchHandler @ 00201bd4 */
          PXC::PXC(pPVar13,(string *)&local_280,uVar12,*(undefined4 *)(lVar11 + 0x148),
                   *(undefined8 *)(this + 0xa0),param_2);
          *(PXC **)(this + 0xb0) = pPVar13;
                    /* try { // try from 00200ff4 to 00201077 has its CatchHandler @ 00201d60 */
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setPXC(Singleton<CarbitECSDK::ECContext>::sInstance,*(void **)(this + 0xb0));
          if (*(PXC **)(this + 0xb0) != (PXC *)0x0) {
            local_31c = PXC::start(*(PXC **)(this + 0xb0));
            if (local_31c != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              bVar7 = ECContext::isLaunched(Singleton<CarbitECSDK::ECContext>::sInstance);
              if ((param_2 == 0 & (bVar7 ^ 1)) != 0) {
                    /* try { // try from 002018b8 to 002018d7 has its CatchHandler @ 00201d60 */
                ecLog(1,2,&DAT_003e7610,"[ECSDKImp]openTransport: launch app");
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                ECContext::getAppInfo
                          (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_2e0,
                           (string *)&local_2c0);
                local_240 = local_230;
                local_238 = 0;
                local_230[0] = 0;
                    /* try { // try from 002018f4 to 0020192b has its CatchHandler @ 00201cd4 */
                std::__cxx11::string::reserve((string *)&local_240,local_2d8 + 0x13);
                if (0x7fffffffffffffffU - local_238 < 0x13) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00201cd0 to 00201cd3 has its CatchHandler @ 00201cd4 */
                  std::__throw_length_error("basic_string::append");
                }
                std::__cxx11::string::_M_append((string *)&local_240,"shell am start -n \"",0x13);
                std::__cxx11::string::_M_append((string *)&local_240,local_2e0,local_2d8);
                if (local_238 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00201cc4 to 00201cc7 has its CatchHandler @ 00201cb4 */
                  std::__throw_length_error("basic_string::append");
                }
                    /* try { // try from 0020194c to 0020194f has its CatchHandler @ 00201cb4 */
                puVar15 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_240,"/",1);
                local_220 = &local_210;
                if ((ulong *)*puVar15 == puVar15 + 2) {
                  local_210 = puVar15[2];
                  uStack_208 = puVar15[3];
                }
                else {
                  local_210 = puVar15[2];
                  local_220 = (ulong *)*puVar15;
                }
                local_218 = puVar15[1];
                *puVar15 = puVar15 + 2;
                puVar15[1] = 0;
                *(undefined1 *)(puVar15 + 2) = 0;
                    /* try { // try from 00201994 to 00201997 has its CatchHandler @ 00201c08 */
                puVar15 = (undefined8 *)
                          std::__cxx11::string::_M_append((string *)&local_220,local_2c0,local_2b8);
                local_1d8 = &local_1c8;
                if ((void **)*puVar15 == (void **)(puVar15 + 2)) {
                  local_1c8 = (void *)puVar15[2];
                  uStack_1c0 = puVar15[3];
                }
                else {
                  local_1c8 = (void *)puVar15[2];
                  local_1d8 = (void **)*puVar15;
                }
                local_1d0 = (void *)puVar15[1];
                *puVar15 = puVar15 + 2;
                puVar15[1] = 0;
                *(undefined1 *)(puVar15 + 2) = 0;
                if (0x7fffffffffffffffU - (long)local_1d0 < 0x43) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00201cb0 to 00201cb3 has its CatchHandler @ 00201c88 */
                  std::__throw_length_error("basic_string::append");
                }
                    /* try { // try from 002019f0 to 002019f3 has its CatchHandler @ 00201c88 */
                puVar15 = (undefined8 *)
                          std::__cxx11::string::_M_append
                                    ((string *)&local_1d8,
                                     "\" -a android.intent.action.MAIN -c android.intent.category.LAUNCHER"
                                     ,0x43);
                local_260 = &local_250;
                if ((undefined8 *)*puVar15 == puVar15 + 2) {
                  local_250 = puVar15[2];
                  uStack_248 = puVar15[3];
                }
                else {
                  local_250 = puVar15[2];
                  local_260 = (undefined8 *)*puVar15;
                }
                local_258 = puVar15[1];
                *puVar15 = puVar15 + 2;
                puVar15[1] = 0;
                *(undefined1 *)(puVar15 + 2) = 0;
                if (local_1d8 != &local_1c8) {
                  operator_delete(local_1d8);
                }
                if (local_220 != &local_210) {
                  operator_delete(local_220);
                }
                if (local_240 != local_230) {
                  operator_delete(local_240);
                }
                    /* try { // try from 00201a80 to 00201a9b has its CatchHandler @ 00201c68 */
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                           Singleton<CarbitECSDK::DeviceManager>::createInstance);
                DeviceManager::exeCommand
                          (Singleton<CarbitECSDK::DeviceManager>::sInstance,(string *)&local_260,
                           (string *)&local_2a0);
                if (local_298 != 0) {
                    /* try { // try from 00201ae8 to 00201afb has its CatchHandler @ 00201c68 */
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  ECContext::setLaunched(Singleton<CarbitECSDK::ECContext>::sInstance,true);
                }
                if (local_260 != &local_250) {
                  operator_delete(local_260);
                }
              }
              if (local_31c != 0) goto LAB_002013f8;
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setLaunched(Singleton<CarbitECSDK::ECContext>::sInstance,true);
            param_2 = PXC::getTransportType(*(PXC **)(this + 0xb0));
            local_1d8 = (void **)((ulong)local_1d8 & 0xffffffff00000000);
            local_31c = LicenseManager::startLicenseCheck
                                  (this + 0xb0,*(undefined8 *)(this + 0xa0),&local_2f8,
                                   (string *)&local_1d8,0,param_2);
            goto joined_r0x002013d0;
          }
                    /* try { // try from 00201690 to 002016af has its CatchHandler @ 00201d60 */
          ecLog(1,4,"ERROR","[ECSDKImp]openTransport: failed to create pxc, type=%d",param_2);
        }
LAB_002013f8:
        ecLog(1,4,"ERROR","[ECSDKImp]openTransport fail,ret=%d",local_31c);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::setPXC(Singleton<CarbitECSDK::ECContext>::sInstance,(void *)0x0);
        pPVar13 = *(PXC **)(this + 0xb0);
        if (pPVar13 != (PXC *)0x0) {
          PXC::~PXC(pPVar13);
          operator_delete(pPVar13);
          *(undefined8 *)(this + 0xb0) = 0;
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::uninitTransport(Singleton<CarbitECSDK::ECContext>::sInstance);
        iVar9 = std::__cxx11::string::compare((string *)&local_280,"127.0.0.1");
        iVar8 = local_31c;
        if ((iVar9 != 0) && (local_31c == -6)) {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          cVar6 = ECContext::isPhoneConnected(Singleton<CarbitECSDK::ECContext>::sInstance);
          if (cVar6 != '\0') {
                    /* try { // try from 00201820 to 0020184b has its CatchHandler @ 00201d60 */
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            this_00 = Singleton<CarbitECSDK::ECContext>::sInstance;
            local_1d8 = &local_1c8;
            FUN_001f2c80((string *)&local_1d8,&DAT_003eb0d8,&DAT_003eb0e1);
                    /* try { // try from 00201858 to 0020185b has its CatchHandler @ 00201c64 */
            ECContext::setPhoneIp(this_00,(string *)&local_1d8,true);
            if (local_1d8 != &local_1c8) {
              operator_delete(local_1d8);
              iVar8 = local_31c;
              goto LAB_00201254;
            }
          }
          iVar8 = local_31c;
        }
      }
LAB_00201254:
      if (local_280 != auStack_270) {
        operator_delete(local_280);
      }
      goto LAB_00201268;
    }
                    /* try { // try from 00201ad8 to 00201adb has its CatchHandler @ 00201da4 */
    ecLog(1,3,&DAT_003e7808,
          "[ECSDKImp]openTransport: EC_TRANSPORT_IOS_USB_LIGHTNING is not supported by HU");
  }
  else {
                    /* try { // try from 00201894 to 00201897 has its CatchHandler @ 00201da4 */
    ecLog(1,4,"ERROR","[ECSDKImp]openTransport: transport already opened, type=%d",param_2);
  }
  iVar8 = -1;
  local_31c = -1;
LAB_00201268:
  if (local_2f8 != (void *)0x0) {
    operator_delete(local_2f8);
  }
  plVar4 = local_300;
  if (local_300 != (long *)0x0) {
    plVar14 = local_300 + 1;
    do {
      lVar11 = *plVar14;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar3) {
        *(int *)plVar14 = (int)lVar11 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar11 == 1) {
      (**(code **)(*local_300 + 0x10))(local_300);
      piVar2 = (int *)((long)plVar4 + 0xc);
      do {
        iVar9 = *piVar2;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar9 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
  }
  plVar4 = local_310;
  if (local_310 != (long *)0x0) {
    plVar14 = local_310 + 1;
    do {
      lVar11 = *plVar14;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar3) {
        *(int *)plVar14 = (int)lVar11 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar11 == 1) {
      (**(code **)(*local_310 + 0x10))(local_310);
      piVar2 = (int *)((long)plVar4 + 0xc);
      do {
        iVar9 = *piVar2;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar9 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
  }
  if (local_2a0 != local_290) {
    operator_delete(local_2a0);
  }
  if (local_2c0 != local_2b0) {
    operator_delete(local_2c0);
  }
  if (local_2e0 != local_2d0) {
    operator_delete(local_2e0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
  StatisticsTool::~StatisticsTool(aSStack_200);
  return iVar8;
}

