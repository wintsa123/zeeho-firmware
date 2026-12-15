// 功能：功能未能确认；可见对 ecLog、ECContext::getGlobalLoop 的调用。
// rea decompile_all
// name: CarbitECSDK::EventManager::eventLoop
// address: 0x244c48
// body: available
// range: 0x244c48-0x24ca9b inclusive
// range: 0x24cabc-0x24caff inclusive
// range: 0x24cb60-0x24cbbb inclusive
// range: 0x24cc10-0x24cc67 inclusive
// range: 0x24ce8c-0x24ceab inclusive
// range: 0x24d000-0x24d013 inclusive
// range: 0x24d19c-0x24d19f inclusive
// range: 0x24d3f0-0x24d3f7 inclusive
// range: 0x24d454-0x24d47f inclusive
// range: 0x24d72c-0x24d73b inclusive
// range: 0x24d9e4-0x24d9f3 inclusive
// range: 0x24da80-0x24da9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24c214 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d19c to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d72c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d730 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d738 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0024be00) */
/* WARNING: Removing unreachable block (ram,0x0024be10) */
/* WARNING: Removing unreachable block (ram,0x0024c0f4) */
/* WARNING: Removing unreachable block (ram,0x0024c104) */
/* WARNING: Removing unreachable block (ram,0x0024c154) */
/* WARNING: Removing unreachable block (ram,0x0024c164) */
/* WARNING: Removing unreachable block (ram,0x0024c1b4) */
/* WARNING: Removing unreachable block (ram,0x0024c1c4) */
/* WARNING: Removing unreachable block (ram,0x0024c218) */
/* WARNING: Removing unreachable block (ram,0x0024c228) */
/* WARNING: Removing unreachable block (ram,0x0024bf48) */
/* WARNING: Removing unreachable block (ram,0x0024bf58) */
/* WARNING: Removing unreachable block (ram,0x0024c008) */
/* WARNING: Removing unreachable block (ram,0x0024c018) */
/* WARNING: Removing unreachable block (ram,0x0024c248) */
/* WARNING: Removing unreachable block (ram,0x0024c258) */
/* WARNING: Removing unreachable block (ram,0x0024bebc) */
/* WARNING: Removing unreachable block (ram,0x0024becc) */
/* WARNING: Removing unreachable block (ram,0x0024bf78) */
/* WARNING: Removing unreachable block (ram,0x0024bf88) */
/* WARNING: Removing unreachable block (ram,0x0024c2a8) */
/* WARNING: Removing unreachable block (ram,0x0024c2b8) */
/* WARNING: Removing unreachable block (ram,0x0024c338) */
/* WARNING: Removing unreachable block (ram,0x0024c348) */
/* WARNING: Removing unreachable block (ram,0x0024c064) */
/* WARNING: Removing unreachable block (ram,0x0024c074) */
/* WARNING: Removing unreachable block (ram,0x0024c308) */
/* WARNING: Removing unreachable block (ram,0x0024c318) */
/* WARNING: Removing unreachable block (ram,0x00245134) */
/* WARNING: Removing unreachable block (ram,0x0024513c) */
/* WARNING: Removing unreachable block (ram,0x002451b0) */
/* WARNING: Removing unreachable block (ram,0x002451c0) */
/* WARNING: Removing unreachable block (ram,0x00245170) */
/* WARNING: Removing unreachable block (ram,0x00245180) */
/* WARNING: Removing unreachable block (ram,0x00245190) */
/* WARNING: Removing unreachable block (ram,0x0024bfd8) */
/* WARNING: Removing unreachable block (ram,0x0024bfe8) */
/* WARNING: Removing unreachable block (ram,0x0024be30) */
/* WARNING: Removing unreachable block (ram,0x0024be40) */
/* WARNING: Removing unreachable block (ram,0x0024c0c4) */
/* WARNING: Removing unreachable block (ram,0x0024c0d4) */
/* WARNING: Removing unreachable block (ram,0x0024c094) */
/* WARNING: Removing unreachable block (ram,0x0024c0a4) */
/* WARNING: Removing unreachable block (ram,0x0024bda0) */
/* WARNING: Removing unreachable block (ram,0x0024bdb0) */
/* WARNING: Removing unreachable block (ram,0x0024c124) */
/* WARNING: Removing unreachable block (ram,0x0024c134) */
/* WARNING: Removing unreachable block (ram,0x0024be8c) */
/* WARNING: Removing unreachable block (ram,0x0024be9c) */
/* WARNING: Removing unreachable block (ram,0x0024c2d8) */
/* WARNING: Removing unreachable block (ram,0x0024c2e8) */
/* WARNING: Removing unreachable block (ram,0x0024bfa8) */
/* WARNING: Removing unreachable block (ram,0x0024bfb8) */
/* WARNING: Removing unreachable block (ram,0x0024beec) */
/* WARNING: Removing unreachable block (ram,0x0024befc) */
/* WARNING: Removing unreachable block (ram,0x0024c278) */
/* WARNING: Removing unreachable block (ram,0x0024c288) */
/* WARNING: Removing unreachable block (ram,0x0024c184) */
/* WARNING: Removing unreachable block (ram,0x0024c194) */
/* WARNING: Removing unreachable block (ram,0x0024bdd0) */
/* WARNING: Removing unreachable block (ram,0x0024bde0) */
/* WARNING: Removing unreachable block (ram,0x0024c420) */
/* WARNING: Removing unreachable block (ram,0x0024c430) */
/* WARNING: Removing unreachable block (ram,0x002453d4) */
/* WARNING: Removing unreachable block (ram,0x002453dc) */
/* WARNING: Removing unreachable block (ram,0x002453ec) */
/* WARNING: Removing unreachable block (ram,0x0024520c) */
/* WARNING: Removing unreachable block (ram,0x0024521c) */
/* WARNING: Removing unreachable block (ram,0x002452f0) */
/* WARNING: Removing unreachable block (ram,0x00245300) */
/* WARNING: Removing unreachable block (ram,0x00245290) */
/* WARNING: Removing unreachable block (ram,0x00245298) */
/* WARNING: Removing unreachable block (ram,0x002452a8) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x004f1a98 : 0x0024adbc */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* CarbitECSDK::EventManager::eventLoop(void*) */

void CarbitECSDK::EventManager::eventLoop(void *param_1)

{
  pthread_mutex_t *ppVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  long lVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  int iVar5;
  bool bVar6;
  uint *puVar7;
  ECContext *pEVar8;
  DeviceManager *pDVar9;
  AEvent *pAVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  char cVar14;
  char cVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var20;
  long lVar21;
  ulong uVar22;
  int *__s;
  int *piVar23;
  string *psVar24;
  Value *pVVar25;
  byte extraout_var;
  undefined8 *puVar26;
  Value *pVVar27;
  undefined8 uVar28;
  size_t sVar29;
  undefined4 *puVar30;
  byte *pbVar31;
  int iVar32;
  code *pcVar33;
  char *pcVar34;
  int *piVar35;
  long *plVar36;
  char *pcVar37;
  long lVar38;
  undefined8 *puVar40;
  undefined8 *puVar39;
  void *pvVar41;
  long lVar42;
  long *plVar43;
  undefined4 local_2270;
  undefined4 local_226c;
  ulong local_2250;
  undefined8 *local_2240;
  undefined8 *local_2238;
  int local_2224;
  int local_2220;
  int local_221c;
  int iStack_2218;
  int local_2214;
  int local_2210;
  int local_220c;
  int local_2208;
  int iStack_2204;
  AEvent *local_2200;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_21f8;
  uint *local_21f0;
  long *local_21e8;
  undefined1 *local_21e0 [2];
  undefined1 auStack_21d0 [16];
  undefined8 local_21c0;
  long *local_21b8;
  uint auStack_21b0 [4];
  uint *local_21a0;
  long *local_2198;
  uint auStack_2190 [4];
  undefined8 local_2180;
  long *local_2178;
  uint auStack_2170 [4];
  undefined8 local_2160;
  long *local_2158;
  uint auStack_2150 [4];
  undefined8 local_2140;
  long *local_2138;
  undefined8 local_2130;
  undefined8 local_2128;
  undefined4 local_2118;
  int iStack_2114;
  undefined8 local_2110;
  int local_2108;
  undefined4 uStack_2104;
  uint *local_2100;
  undefined8 local_20f8;
  undefined8 *local_20f0;
  ulong local_20e8;
  undefined8 uStack_20e0;
  undefined8 local_20d8;
  long local_20d0;
  void *local_20c8;
  undefined8 uStack_20c0;
  undefined4 local_20b8;
  undefined4 uStack_20b4;
  long local_20a8;
  long *local_20a0;
  long local_2098;
  long local_2090;
  long *local_2080;
  undefined1 *local_2078;
  undefined1 auStack_2068 [56];
  undefined1 *local_2030;
  undefined1 auStack_2020 [24];
  timespec local_2008;
  ulong local_1ff8;
  undefined8 uStack_1ff0;
  long local_1fe8;
  undefined8 local_1fe0;
  undefined8 local_1fd8;
  long local_1fd0;
  long local_1fc8;
  long local_1fc0;
  void *local_1fb8;
  undefined8 uStack_1fb0;
  undefined4 local_1fa8;
  undefined4 uStack_1fa4;
  long local_1f98;
  long *local_1f90;
  long local_1f88;
  long local_1f80;
  long *local_1f70;
  undefined1 *local_1f68;
  undefined1 auStack_1f58 [56];
  undefined1 *local_1f20;
  undefined1 auStack_1f10 [3856];
  char acStack_1000 [4096];
  
  ecLog(1,1,"DEBUG","[EventManager]eventLoop: begin");
  local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
LAB_00244cb0:
  cVar14 = *(char *)param_1;
  do {
    plVar43 = local_2110;
    if (cVar14 == '\0') {
LAB_002450f4:
      local_2110 = plVar43;
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: end");
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar14 = ECContext::getGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    plVar43 = local_2110;
    if (cVar14 == '\0') goto LAB_002450f4;
    ppVar1 = (pthread_mutex_t *)((long)param_1 + 0x58);
    local_2200 = (AEvent *)0x0;
    local_21f8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    local_2118._0_2_ = SUB82(ppVar1,0);
    local_2118._2_2_ = (undefined2)((ulong)ppVar1 >> 0x10);
    iStack_2114 = (int)((ulong)ppVar1 >> 0x20);
    local_2110._0_4_ = (uint)local_2110 & 0xffffff00;
    if (ppVar1 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar16 = pthread_mutex_lock(ppVar1);
    if (iVar16 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0024d72c to 0024d73b has its CatchHandler @ 0024d724 */
      std::__throw_system_error(iVar16);
    }
    local_2110._0_4_ = CONCAT31(local_2110._1_3_,1);
    while (*(char *)param_1 != '\0') {
                    /* try { // try from 00244d34 to 00244dc3 has its CatchHandler @ 0024d43c */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar14 = ECContext::getGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if ((cVar14 == '\0') || (*(long *)((long)param_1 + 0x38) != *(long *)((long)param_1 + 0x18)))
      break;
      lVar21 = std::chrono::_V2::system_clock::now();
      local_2008.tv_sec = (lVar21 + 1000000000) / 1000000000;
      local_2008.tv_nsec = (lVar21 + 1000000000) % 1000000000;
      pthread_cond_timedwait
                ((pthread_cond_t *)((long)param_1 + 0x88),
                 (pthread_mutex_t *)
                 CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118)),&local_2008
                );
      std::chrono::_V2::system_clock::now();
    }
    if (*(char *)param_1 == '\0') {
LAB_00245320:
      plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      p_Var2 = local_21f8;
      if (((char)local_2110 != '\0') &&
         (ppVar1 = (pthread_mutex_t *)
                   CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118)),
         ppVar1 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(ppVar1);
        plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        p_Var2 = local_21f8;
      }
      local_21f8 = p_Var2;
      if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        p_Var4 = p_Var2 + 8;
        do {
          iVar16 = *(int *)p_Var4;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
          if (bVar6) {
            *(int *)p_Var4 = iVar16 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if (iVar16 == 1) {
          (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
          p_Var4 = p_Var2 + 0xc;
          do {
            iVar16 = *(int *)p_Var4;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
            if (bVar6) {
              *(int *)p_Var4 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2);
            plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      goto LAB_002450f4;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar14 = ECContext::getGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    p_Var2 = local_21f8;
    if (cVar14 == '\0') goto LAB_00245320;
    local_2200 = (AEvent *)**(undefined8 **)((long)param_1 + 0x18);
    p_Var4 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
             (*(undefined8 **)((long)param_1 + 0x18))[1];
    if (p_Var4 != local_21f8) {
      if (p_Var4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var20 = p_Var4 + 8;
        do {
          cVar15 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var20,0x10);
          if (bVar6) {
            *(int *)p_Var20 = *(int *)p_Var20 + 1;
            cVar15 = ExclusiveMonitorsStatus();
          }
        } while (cVar15 != '\0');
      }
      if (local_21f8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        do {
          p_Var20 = local_21f8 + 8;
          iVar16 = *(int *)p_Var20;
          cVar15 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var20,0x10);
          if (bVar6) {
            *(int *)p_Var20 = iVar16 + -1;
            cVar15 = ExclusiveMonitorsStatus();
          }
        } while (cVar15 != '\0');
        if (iVar16 == 1) {
          (**(code **)(*(long *)local_21f8 + 0x10))(local_21f8);
          p_Var20 = p_Var2 + 0xc;
          do {
            iVar16 = *(int *)p_Var20;
            cVar15 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(p_Var20,0x10);
            if (bVar6) {
              *(int *)p_Var20 = iVar16 + -1;
              cVar15 = ExclusiveMonitorsStatus();
            }
          } while (cVar15 != '\0');
          if (iVar16 == 1) {
            (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2);
          }
        }
      }
      local_21f8 = p_Var4;
    }
    plVar43 = *(long **)(*(long *)((long)param_1 + 0x18) + 8);
    if (*(long *)((long)param_1 + 0x18) == *(long *)((long)param_1 + 0x28) + -0x10) {
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar15 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar15 = ExclusiveMonitorsStatus();
          }
        } while (cVar15 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar15 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar15 = ExclusiveMonitorsStatus();
            }
          } while (cVar15 != '\0');
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
          }
        }
      }
      operator_delete(*(void **)((long)param_1 + 0x20));
      lVar21 = *(long *)(*(long *)((long)param_1 + 0x30) + 8);
      *(long *)((long)param_1 + 0x20) = lVar21;
      *(long *)((long)param_1 + 0x30) = *(long *)((long)param_1 + 0x30) + 8;
      *(long *)((long)param_1 + 0x28) = lVar21 + 0x200;
      *(long *)((long)param_1 + 0x18) = lVar21;
    }
    else {
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar15 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar15 = ExclusiveMonitorsStatus();
          }
        } while (cVar15 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar15 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar15 = ExclusiveMonitorsStatus();
            }
          } while (cVar15 != '\0');
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
          }
        }
      }
      *(long *)((long)param_1 + 0x18) = *(long *)((long)param_1 + 0x18) + 0x10;
    }
    if (((char)local_2110 != '\0') &&
       (ppVar1 = (pthread_mutex_t *)
                 CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118)),
       ppVar1 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(ppVar1);
    }
                    /* try { // try from 00244e90 to 00244ec3 has its CatchHandler @ 0024d724 */
    iVar16 = AEvent::getEventType(local_2200);
    if (iVar16 != 3) {
      uVar17 = AEvent::getEventType(local_2200);
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: handle event=%d begin",uVar17);
    }
    ppVar1 = (pthread_mutex_t *)((long)param_1 + 0x100);
    iVar16 = pthread_mutex_lock(ppVar1);
    if (iVar16 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar16);
    }
    plVar43 = *(long **)((long)param_1 + 0x140);
    if (plVar43 != (long *)0x0) {
      if (plVar43[7] == 0) {
LAB_0024c1ec:
                    /* try { // try from 0024c1ec to 0024c1ef has its CatchHandler @ 0024c1f0 */
        uVar28 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00244f10 with catch @ 0024c1f0
                       catch() { ... } // from try @ 0024c1ec with catch @ 0024c1f0 */
        pthread_mutex_unlock(ppVar1);
        if (local_21f8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_21f8);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar28);
      }
      while( true ) {
                    /* try { // try from 00244f10 to 00244f43 has its CatchHandler @ 0024c1f0 */
        cVar15 = (*(code *)plVar43[8])(plVar43 + 5,&local_2200);
        if (cVar15 != '\0') {
          uVar17 = AEvent::getEventType(local_2200);
          ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: handle event=%d end",uVar17);
          pthread_mutex_unlock(ppVar1);
          p_Var4 = local_21f8;
          p_Var2 = local_21f8 + 8;
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (local_21f8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            do {
              iVar16 = *(int *)p_Var2;
              cVar14 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
              if (bVar6) {
                *(int *)p_Var2 = iVar16 + -1;
                cVar14 = ExclusiveMonitorsStatus();
              }
            } while (cVar14 != '\0');
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
            if (iVar16 == 1) {
              (**(code **)(*(long *)local_21f8 + 0x10))(local_21f8);
              p_Var2 = p_Var4 + 0xc;
              do {
                iVar16 = *(int *)p_Var2;
                cVar14 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
                if (bVar6) {
                  *(int *)p_Var2 = iVar16 + -1;
                  cVar14 = ExclusiveMonitorsStatus();
                }
              } while (cVar14 != '\0');
              if (iVar16 == 1) {
                (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
              }
            }
          }
          goto LAB_00244cb0;
        }
        plVar43 = (long *)*plVar43;
        if (plVar43 == (long *)0x0) break;
        if (plVar43[7] == 0) goto LAB_0024c1ec;
      }
    }
    pthread_mutex_unlock(ppVar1);
                    /* try { // try from 0024500c to 0024507f has its CatchHandler @ 0024d724 */
    uVar17 = AEvent::getEventType(local_2200);
    pAVar10 = local_2200;
    local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
    switch(uVar17) {
    case 1:
      local_2008.tv_sec = (__time_t)&local_1ff8;
                    /* try { // try from 002480b4 to 002480b7 has its CatchHandler @ 0024d724 */
      FUN_00244410(&local_2008,"transport","");
                    /* try { // try from 002480c4 to 002480c7 has its CatchHandler @ 0024d4d4 */
      cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2008,&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 == '\0') {
                    /* try { // try from 00249e10 to 00249e13 has its CatchHandler @ 0024d724 */
        ecLog(1,4,"ERROR",
              "[EventManager]eventLoop: ET_PHONE_CONNECTED, transport or authenticated not found");
      }
      else {
                    /* try { // try from 002480f0 to 0024818b has its CatchHandler @ 0024d724 */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        puVar26 = (undefined8 *)
                  ECContext::getPhoneIp_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PHONE_CONNECTED mIp=%s",*puVar26);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::setPhoneConnected(Singleton<CarbitECSDK::ECContext>::sInstance,true);
        (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x10))
                  (*(long **)((long)param_1 + 0xb8),
                   CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PHONE_CONNECTED end");
      }
      break;
    case 2:
                    /* try { // try from 0024659c to 002465c7 has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PHONE_DISCONNECTED, onPhoneDisconnected")
      ;
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      FUN_00244410(&local_2008,"transport","");
                    /* try { // try from 002465d4 to 002465d7 has its CatchHandler @ 0024d10c */
      cVar15 = AEvent::findInt32(pAVar10,(string *)&local_2008,(int *)&local_2140);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      pAVar10 = local_2200;
      if (cVar15 != '\0') {
        cVar14 = 1 < (int)local_2140 - 6U && (int)local_2140 != 2;
      }
      local_2008.tv_sec = (__time_t)&local_1ff8;
                    /* try { // try from 00246630 to 00246633 has its CatchHandler @ 0024d724 */
      FUN_00244410(&local_2008,"errCode","");
                    /* try { // try from 00246640 to 00246643 has its CatchHandler @ 0024d088 */
      AEvent::findInt32(pAVar10,(string *)&local_2008,&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
                    /* try { // try from 00246670 to 00246713 has its CatchHandler @ 0024d724 */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
                   Singleton<CarbitECSDK::ECSDKImp>::createInstance);
        cVar14 = ECSDKImp::isWifiConnected(Singleton<CarbitECSDK::ECSDKImp>::sInstance);
        if (cVar14 != '\0') {
                    /* try { // try from 0024c484 to 0024c487 has its CatchHandler @ 0024d724 */
          ecLog(1,2,&DAT_003e7610,
                "[EventManager]eventLoop: it is connecting to phone via wifi, no need to emit onPhoneDisconnected because of usb device detached"
               );
          break;
        }
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setAppReported(Singleton<CarbitECSDK::ECContext>::sInstance,true);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setPhoneConnected(Singleton<CarbitECSDK::ECContext>::sInstance,false);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setLaunched(Singleton<CarbitECSDK::ECContext>::sInstance,false);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      FUN_00244410(&local_2008,&DAT_003eb0d8,&DAT_003eb0e1);
                    /* try { // try from 00246720 to 00246723 has its CatchHandler @ 0024d174 */
      ECContext::setPhoneIp(pEVar8,(string *)&local_2008,true);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
                    /* try { // try from 00246740 to 002467cb has its CatchHandler @ 0024d724 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setHIDSupportStatus(Singleton<CarbitECSDK::ECContext>::sInstance,1);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance,true);
      unInitMirrorInfo(param_1);
      (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x18))
                (*(long **)((long)param_1 + 0xb8),CONCAT22(local_2118._2_2_,(undefined2)local_2118))
      ;
      ecLog(1,2,&DAT_003e7610,
            "[EventManager]eventLoop: ET_PHONE_DISCONNECTED, onPhoneDisconnected end");
      break;
    case 3:
      local_2008.tv_sec = (__time_t)&local_1ff8;
                    /* try { // try from 002482c8 to 002482cb has its CatchHandler @ 0024d724 */
      FUN_00244410(&local_2008,"status","");
                    /* try { // try from 002482d8 to 002482db has its CatchHandler @ 0024d4b4 */
      cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2008,&local_2224);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 == '\0') {
                    /* try { // try from 0024a0f0 to 0024a0f3 has its CatchHandler @ 0024d724 */
        ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_STATUS_MESSAGE, status not found");
      }
      else {
                    /* try { // try from 00248310 to 00248397 has its CatchHandler @ 0024d724 */
        (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x20))
                  (*(long **)((long)param_1 + 0xb8),local_2224);
        if (DAT_004f0ba4 != local_2224) {
          ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: onECStatusMessage status=%d");
          DAT_004f0ba4 = local_2224;
        }
        pAVar10 = local_2200;
        if (local_2224 - 2U < 5 || local_2224 - 0x2fU < 2) {
          local_2008.tv_sec = (__time_t)&local_1ff8;
          FUN_00244410(&local_2008,"enableAccessibility","");
                    /* try { // try from 002483a4 to 002483a7 has its CatchHandler @ 0024d6f4 */
          cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2008,&local_2220);
          if ((ulong *)local_2008.tv_sec != &local_1ff8) {
            operator_delete((void *)local_2008.tv_sec);
          }
          if (cVar14 != '\0') {
            plVar43 = *(long **)((long)param_1 + 0xb8);
            if (local_2220 == 0) {
                    /* try { // try from 0024b2b4 to 0024b2b7 has its CatchHandler @ 0024d724 */
              (**(code **)(*plVar43 + 0x20))(plVar43,0x25);
            }
            else {
                    /* try { // try from 002483e4 to 002483ff has its CatchHandler @ 0024d724 */
              (**(code **)(*plVar43 + 0x20))(plVar43,0x24);
            }
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          plVar43 = (long *)ECContext::getPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
          pAVar10 = local_2200;
          local_2008.tv_sec = *plVar43;
          local_2008.tv_nsec = plVar43[1];
          local_1ff8 = plVar43[2];
          local_2160 = auStack_2150;
          local_1fe8 = plVar43[4];
          local_1fe0 = (undefined8 *)plVar43[5];
          local_1fd8 = plVar43[6];
          local_1fd0 = plVar43[7];
          local_1fc8 = plVar43[8];
          local_2210 = 0;
          local_220c = 0;
          local_2208 = 0;
          iStack_2204 = 0;
          local_21f0 = (uint *)((ulong)local_21f0 & 0xffffffff00000000);
          local_21e0[0] = (undefined1 *)((ulong)local_21e0[0] & 0xffffffff00000000);
          local_21c0 = (uint *)((ulong)local_21c0 & 0xffffffff00000000);
          local_21a0 = (uint *)((ulong)local_21a0 & 0xffffffff00000000);
          uStack_1ff0._0_4_ = (undefined4)plVar43[3];
          uStack_1ff0 = CONCAT44(local_2224,(undefined4)uStack_1ff0);
                    /* try { // try from 00248470 to 00248473 has its CatchHandler @ 0024da30 */
          FUN_00244410((string *)&local_2160,"displayRotation","");
                    /* try { // try from 00248480 to 00248483 has its CatchHandler @ 0024cf38 */
          cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2160,&local_221c);
          pAVar10 = local_2200;
          if (cVar14 == '\0') {
            if (local_2160 != auStack_2150) {
              operator_delete(local_2160);
            }
LAB_002484a4:
                    /* try { // try from 002484bc to 002485bf has its CatchHandler @ 0024d724 */
            ecLog(1,3,&DAT_003e7808,
                  "[EventManager]eventLoop:  hid key information missed, HID won\'t work");
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance,true);
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setHIDSupportStatus(Singleton<CarbitECSDK::ECContext>::sInstance,0,2);
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setPhoneInfo
                      (Singleton<CarbitECSDK::ECContext>::sInstance,(ECPhoneInfo *)&local_2008);
          }
          else {
            local_2140 = (uint *)&local_2130;
                    /* try { // try from 0024c4b0 to 0024c4b3 has its CatchHandler @ 0024cf14 */
            FUN_00244410((string *)&local_2140,"width","");
                    /* try { // try from 0024c4c0 to 0024c4c3 has its CatchHandler @ 0024db00 */
            cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2140,&iStack_2218);
            pAVar10 = local_2200;
            cVar15 = '\0';
            if (cVar14 != '\0') {
              local_2118._0_2_ = SUB82(&local_2108,0);
              local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
              iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
                    /* try { // try from 0024c7bc to 0024c7bf has its CatchHandler @ 0024d894 */
              FUN_00244410((string *)&local_2118,"height","");
                    /* try { // try from 0024c7cc to 0024c7cf has its CatchHandler @ 0024d854 */
              cVar15 = AEvent::findInt32(pAVar10,(string *)&local_2118,&local_2214);
              piVar35 = (int *)CONCAT44(iStack_2114,
                                        CONCAT22(local_2118._2_2_,(undefined2)local_2118));
              if (piVar35 != &local_2108) {
                operator_delete(piVar35);
              }
            }
            if (local_2140 != (uint *)&local_2130) {
              operator_delete(local_2140);
            }
            if (local_2160 != auStack_2150) {
              operator_delete(local_2160);
            }
            pAVar10 = local_2200;
            if (cVar15 == '\0') goto LAB_002484a4;
            if (local_2224 - 0x2fU < 2) {
              local_2180 = auStack_2170;
                    /* try { // try from 0024c624 to 0024c627 has its CatchHandler @ 0024cf08 */
              FUN_00244410((string *)&local_2180,"mirrorOverlayPosX","");
                    /* try { // try from 0024c634 to 0024c637 has its CatchHandler @ 0024cf00 */
              cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2180,&local_2210);
              pAVar10 = local_2200;
              if (cVar14 == '\0') {
                if (local_2180 != auStack_2170) {
                  operator_delete(local_2180);
                }
              }
              else {
                local_2160 = auStack_2150;
                    /* try { // try from 0024c8f8 to 0024c8fb has its CatchHandler @ 0024cc04 */
                FUN_00244410((string *)&local_2160,"mirrorOverlayPosY","");
                    /* try { // try from 0024c908 to 0024c90b has its CatchHandler @ 0024cbbc */
                cVar15 = AEvent::findInt32(pAVar10,(string *)&local_2160,&local_220c);
                pAVar10 = local_2200;
                cVar14 = '\0';
                if (cVar15 != '\0') {
                  local_2140 = (uint *)&local_2130;
                    /* try { // try from 0024cb80 to 0024cb83 has its CatchHandler @ 0024cc90 */
                  FUN_00244410((string *)&local_2140,"mirrorOverlayPosW","");
                    /* try { // try from 0024cb90 to 0024cb93 has its CatchHandler @ 0024cc68 */
                  cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2140,&local_2208);
                  pAVar10 = local_2200;
                  if (cVar14 == '\0') {
                    cVar14 = '\0';
                  }
                  else {
                    local_2118._0_2_ = SUB82(&local_2108,0);
                    local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
                    iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
                    /* try { // try from 0024cc34 to 0024cc37 has its CatchHandler @ 0024ccc8 */
                    FUN_00244410((string *)&local_2118,"mirrorOverlayPosH","");
                    /* try { // try from 0024cc44 to 0024cc47 has its CatchHandler @ 0024cc9c */
                    cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2118,&iStack_2204);
                    piVar35 = (int *)CONCAT44(iStack_2114,
                                              CONCAT22(local_2118._2_2_,(undefined2)local_2118));
                    if (piVar35 != &local_2108) {
                      operator_delete(piVar35);
                    }
                  }
                  if (local_2140 != (uint *)&local_2130) {
                    operator_delete(local_2140);
                  }
                }
                if (local_2160 != auStack_2150) {
                  operator_delete(local_2160);
                }
                if (local_2180 != auStack_2170) {
                  operator_delete(local_2180);
                }
                pAVar10 = local_2200;
                if (cVar14 != '\0') {
                  local_2118._0_2_ = SUB82(&local_2108,0);
                  local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
                  iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
                    /* try { // try from 0024c96c to 0024c96f has its CatchHandler @ 0024d724 */
                  FUN_00244410((string *)&local_2118,"uncoveredAreaX","");
                    /* try { // try from 0024c97c to 0024c97f has its CatchHandler @ 0024cb40 */
                  AEvent::findInt32(pAVar10,(string *)&local_2118,(int *)&local_21f0);
                  piVar35 = (int *)CONCAT44(iStack_2114,
                                            CONCAT22(local_2118._2_2_,(undefined2)local_2118));
                  if (piVar35 != &local_2108) {
                    operator_delete(piVar35);
                  }
                  pAVar10 = local_2200;
                  local_2118._0_2_ = SUB82(&local_2108,0);
                  local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
                  iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
                    /* try { // try from 0024c9b4 to 0024c9b7 has its CatchHandler @ 0024d724 */
                  FUN_00244410((string *)&local_2118,"uncoveredAreaY","");
                    /* try { // try from 0024c9c4 to 0024c9c7 has its CatchHandler @ 0024cb20 */
                  AEvent::findInt32(pAVar10,(string *)&local_2118,(int *)local_21e0);
                  piVar35 = (int *)CONCAT44(iStack_2114,
                                            CONCAT22(local_2118._2_2_,(undefined2)local_2118));
                  if (piVar35 != &local_2108) {
                    operator_delete(piVar35);
                  }
                  pAVar10 = local_2200;
                  local_2118._0_2_ = SUB82(&local_2108,0);
                  local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
                  iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
                    /* try { // try from 0024c9fc to 0024c9ff has its CatchHandler @ 0024d724 */
                  FUN_00244410((string *)&local_2118,"uncoveredAreaW","");
                    /* try { // try from 0024ca0c to 0024ca0f has its CatchHandler @ 0024cb00 */
                  AEvent::findInt32(pAVar10,(string *)&local_2118,(int *)&local_21c0);
                  piVar35 = (int *)CONCAT44(iStack_2114,
                                            CONCAT22(local_2118._2_2_,(undefined2)local_2118));
                  if (piVar35 != &local_2108) {
                    operator_delete(piVar35);
                  }
                  pAVar10 = local_2200;
                  local_2118._0_2_ = SUB82(&local_2108,0);
                  local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
                  iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
                    /* try { // try from 0024ca44 to 0024ca47 has its CatchHandler @ 0024d724 */
                  FUN_00244410((string *)&local_2118,"uncoveredAreaH","");
                    /* try { // try from 0024ca54 to 0024ca57 has its CatchHandler @ 0024ca9c */
                  AEvent::findInt32(pAVar10,(string *)&local_2118,(int *)&local_21a0);
                  piVar35 = (int *)CONCAT44(iStack_2114,
                                            CONCAT22(local_2118._2_2_,(undefined2)local_2118));
                  if (piVar35 != &local_2108) {
                    operator_delete(piVar35);
                  }
                    /* try { // try from 0024ca88 to 0024cafb has its CatchHandler @ 0024d724 */
                  cVar14 = Util::RectInRect((int)local_21f0,(uint)local_21e0[0],(uint)local_21c0,
                                            (uint)local_21a0,0,0,local_2208,iStack_2204);
                  if (cVar14 != '\0') goto LAB_0024c514;
                  ecLog(1,4,"ERROR",
                        "[EventManager]eventLoop: uncoredArea[%d,%d,%d,%d] no in mirrorOverlay[%d,%d,%d,%d]"
                        ,(ulong)local_21f0 & 0xffffffff,(ulong)local_21e0[0] & 0xffffffff,
                        (ulong)local_21c0 & 0xffffffff,(ulong)local_21a0 & 0xffffffff,0,0,local_2208
                        ,iStack_2204);
                }
              }
              goto LAB_002484a4;
            }
LAB_0024c514:
            local_2008.tv_nsec = CONCAT44(iStack_2218,local_221c);
            local_1ff8 = CONCAT44(local_1ff8._4_4_,local_2214);
            uStack_1ff0 = CONCAT44(local_2224,(undefined4)uStack_1ff0);
            local_1fe0 = (undefined8 *)CONCAT44(local_220c,local_2210);
            local_1fd8 = CONCAT44(iStack_2204,local_2208);
            local_1fd0 = CONCAT44((uint)local_21e0[0],(int)local_21f0);
            local_1fc8 = CONCAT44((uint)local_21a0,(int)local_21c0);
                    /* try { // try from 0024c568 to 0024c5a3 has its CatchHandler @ 0024d724 */
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setPhoneInfo
                      (Singleton<CarbitECSDK::ECContext>::sInstance,(ECPhoneInfo *)&local_2008);
            pAVar10 = local_2200;
            local_2118._0_2_ = SUB82(&local_2108,0);
            local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
            iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
            FUN_00244410((string *)&local_2118,"enableAOAHid","");
                    /* try { // try from 0024c5b0 to 0024c5b3 has its CatchHandler @ 0024d670 */
            cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2118,(int *)&local_2140);
            piVar35 = (int *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118))
            ;
            if (piVar35 != &local_2108) {
              operator_delete(piVar35);
            }
            if (cVar14 == '\0') {
                    /* try { // try from 0024c660 to 0024c673 has its CatchHandler @ 0024d724 */
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::setDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance,false);
            }
            else {
                    /* try { // try from 0024c5dc to 0024c5f7 has its CatchHandler @ 0024d724 */
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::setDisableAoaHID
                        (Singleton<CarbitECSDK::ECContext>::sInstance,(int)local_2140 == 0);
            }
          }
          notifyMirrorChanged(param_1);
        }
        if (local_2224 - 7U < 2) {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          plVar43 = (long *)ECContext::getPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
          local_2008.tv_sec = *plVar43;
          local_2008.tv_nsec = plVar43[1];
          local_1ff8 = plVar43[2];
          local_1fe8 = plVar43[4];
          local_1fe0 = (undefined8 *)plVar43[5];
          local_1fd8 = plVar43[6];
          local_1fd0 = plVar43[7];
          local_1fc8 = plVar43[8];
          uStack_1ff0._0_4_ = (undefined4)plVar43[3];
          uStack_1ff0 = CONCAT44(local_2224,(undefined4)uStack_1ff0);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setPhoneInfo
                    (Singleton<CarbitECSDK::ECContext>::sInstance,(ECPhoneInfo *)&local_2008);
          notifyMirrorChanged(param_1);
        }
      }
      break;
    case 4:
                    /* try { // try from 00247b94 to 00247c4b has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,
            "[EventManager]eventLoop: ET_STATUS_MIRROR_DISCONNECTED, onMirrorDisconnected");
      unInitMirrorInfo(param_1);
      (**(code **)(**(long **)((long)param_1 + 0xb8) + 0xa0))(*(long **)((long)param_1 + 0xb8));
      ecLog(1,2,&DAT_003e7610,
            "[EventManager]eventLoop: ET_STATUS_MIRROR_DISCONNECTED, onMirrorDisconnected end");
      break;
    case 5:
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_STOP_SERVICE, onTransportStopedByApp"
           );
      (**(code **)(**(long **)((long)param_1 + 0xb8) + 0xb0))(*(long **)((long)param_1 + 0xb8));
      ecLog(1,2,&DAT_003e7610,
            "[EventManager]eventLoop: ET_APP_STOP_SERVICE, onTransportStopedByApp end");
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      pEVar8 = Singleton<CarbitECSDK::ECContext>::sInstance;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      FUN_00244410(&local_2008,&DAT_003eb0d8,&DAT_003eb0e1);
                    /* try { // try from 00247c58 to 00247c5b has its CatchHandler @ 0024dbc8 */
      ECContext::setPhoneIp(pEVar8,(string *)&local_2008,true);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      break;
    case 6:
                    /* try { // try from 002489f0 to 002489f3 has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,
            "[EventManager]eventLoop: ET_CAR_MICRO_RECORD_START, onStartCarMicRecord");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2180 = (uint *)0x0;
      local_2178 = (long *)0x0;
                    /* try { // try from 00248a18 to 00248a1b has its CatchHandler @ 0024d668 */
      FUN_00244410(&local_2008,"record","");
                    /* try { // try from 00248a28 to 00248a2b has its CatchHandler @ 0024d664 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2180);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 == '\0') {
                    /* try { // try from 0024a110 to 0024a113 has its CatchHandler @ 0024d668 */
        ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_CAR_MICRO_RECORD_START, record not found");
      }
      else {
                    /* try { // try from 00248a64 to 00248aa7 has its CatchHandler @ 0024d668 */
        (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x68))
                  (*(long **)((long)param_1 + 0xb8),*(undefined8 *)(local_2180 + 2));
        ecLog(1,2,&DAT_003e7610,
              "[EventManager]eventLoop: ET_CAR_MICRO_RECORD_START, onStartCarMicRecord end");
        pAVar10 = local_2200;
        local_2008.tv_sec = (__time_t)&local_1ff8;
        FUN_00244410(&local_2008,"reserved","");
                    /* try { // try from 00248ab4 to 00248ab7 has its CatchHandler @ 0024d644 */
        AEvent::findInt32(pAVar10,(string *)&local_2008,(int *)&local_21a0);
        if ((ulong *)local_2008.tv_sec != &local_1ff8) {
          operator_delete((void *)local_2008.tv_sec);
        }
                    /* try { // try from 00248ad0 to 00248b17 has its CatchHandler @ 0024d668 */
        puVar26 = (undefined8 *)AEvent::getListener(local_2200);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        plVar43 = (long *)ECContext::getSEParam_abi_cxx11_
                                    (Singleton<CarbitECSDK::ECContext>::sInstance);
        local_2160 = auStack_2150;
        FUN_00244410((string *)&local_2160,*plVar43,*plVar43 + plVar43[1]);
                    /* try { // try from 00248b1c to 00248b1f has its CatchHandler @ 0024d63c */
        Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 00248b2c to 00248b2f has its CatchHandler @ 0024d634 */
        Json::Value::Value((Value *)&local_2140,0);
                    /* try { // try from 00248b40 to 00248b63 has its CatchHandler @ 0024d62c */
        Json::Reader::parse((Reader *)&local_2008,(string *)&local_2160,(Value *)&local_2140,true);
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"reserved");
        Json::Value::Value((Value *)&local_2118,(uint)local_21a0);
                    /* try { // try from 00248b6c to 00248b6f has its CatchHandler @ 0024d628 */
        Json::Value::operator=(pVVar25,(Value *)&local_2118);
        Json::Value::~Value((Value *)&local_2118);
                    /* try { // try from 00248b84 to 00248b9f has its CatchHandler @ 0024d62c */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"status");
        Json::Value::Value((Value *)&local_2118,(bool)((byte)~extraout_var >> 7));
                    /* try { // try from 00248ba8 to 00248bab has its CatchHandler @ 0024d5e4 */
        Json::Value::operator=(pVVar25,(Value *)&local_2118);
        Json::Value::~Value((Value *)&local_2118);
                    /* try { // try from 00248bbc to 00248bbf has its CatchHandler @ 0024d62c */
        Json::Value::toStyledString_abi_cxx11_((Value *)&local_2140);
                    /* try { // try from 00248bd8 to 00248c07 has its CatchHandler @ 0024da10 */
        ecLog(1,2,&DAT_003e7610,
              "[EventManager]eventLoop: ET_CAR_MICRO_RECORD_START, onStartCarMicRecord config=%s",
              CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118)));
        if (puVar26 != (undefined8 *)0x0) {
          pcVar33 = *(code **)*puVar26;
          uVar17 = AEvent::getListenerParam(local_2200);
          (*pcVar33)(puVar26,uVar17,
                     CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118)));
        }
        piVar35 = (int *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        if (piVar35 != &local_2108) {
          operator_delete(piVar35);
        }
        Json::Value::~Value((Value *)&local_2140);
        if (local_1f20 != auStack_1f10) {
          operator_delete(local_1f20);
        }
        if (local_1f68 != auStack_1f58) {
          operator_delete(local_1f68);
        }
        plVar13 = local_1f70;
        lVar38 = local_1f80;
        lVar12 = local_1f88;
        plVar36 = local_1f90;
        lVar11 = local_1f98;
        lVar21 = CONCAT44(uStack_1fa4,local_1fa8);
        plVar43 = local_1f90;
        while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
          lVar42 = *plVar43;
          lVar3 = lVar42 + 0x200;
          do {
            if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
              operator_delete(*(void **)(lVar42 + 0x18));
            }
            lVar42 = lVar42 + 0x40;
          } while (lVar3 != lVar42);
        }
        if (plVar36 == plVar13) {
          for (; lVar21 != lVar12; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
        }
        else {
          for (; lVar21 != lVar11; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
          for (; lVar12 != lVar38; lVar38 = lVar38 + 0x40) {
            if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
              operator_delete(*(void **)(lVar38 + 0x18));
            }
          }
        }
        if (local_1fb8 != (void *)0x0) {
          plVar43 = local_1f70 + 1;
          for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
            operator_delete((void *)*plVar36);
          }
          operator_delete(local_1fb8);
        }
        if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
          puVar26 = (undefined8 *)(local_1fc0 + 8);
          for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
            operator_delete((void *)*puVar39);
          }
          operator_delete((void *)local_2008.tv_sec);
        }
        if (local_2160 != auStack_2150) {
          operator_delete(local_2160);
        }
      }
      plVar43 = local_2178;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2178 != (long *)0x0) {
        plVar36 = local_2178 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2178 + 0x10))(local_2178);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
          }
        }
      }
      break;
    case 7:
                    /* try { // try from 00246a50 to 00246a9f has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,
            "[EventManager]eventLoop: ET_CAR_MICRO_RECORD_STOP, onStopCarMicRecord");
      (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x70))(*(long **)((long)param_1 + 0xb8));
      ecLog(1,2,&DAT_003e7610,
            "[EventManager]eventLoop: ET_CAR_MICRO_RECORD_STOP, onStopCarMicRecord end");
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      break;
    case 8:
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_HUD, onPhoneAppHUD");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      iStack_2114 = 0;
      local_2110._0_4_ = 0;
      local_2110._4_4_ = 0;
                    /* try { // try from 00246ac4 to 00246ac7 has its CatchHandler @ 0024d5bc */
      FUN_00244410(&local_2008,&DAT_003f91d8,&DAT_003f91db);
                    /* try { // try from 00246ad4 to 00246ad7 has its CatchHandler @ 0024cfd4 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 == '\0') {
                    /* try { // try from 0024a130 to 0024a133 has its CatchHandler @ 0024d5bc */
        ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_APP_HUD, hud not found");
      }
      else {
                    /* try { // try from 00246b10 to 00246b2b has its CatchHandler @ 0024d5bc */
        (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x28))
                  (*(long **)((long)param_1 + 0xb8),
                   *(undefined8 *)
                    (CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118)) + 8));
        ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_HUD, onPhoneAppHUD end");
      }
      plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      local_2110 = plVar43;
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 9:
      local_2160 = (uint *)0x0;
      local_2158 = (long *)0x0;
                    /* try { // try from 00246ba0 to 00246ba3 has its CatchHandler @ 0024cfcc */
      Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 00246bb0 to 00246bb3 has its CatchHandler @ 0024cfb0 */
      Json::Value::Value((Value *)&local_2118,0);
                    /* try { // try from 00246bcc to 00246bf7 has its CatchHandler @ 0024d590 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_PHONE_CALL, onCallAction");
      pAVar10 = local_2200;
      local_2140 = (uint *)&local_2130;
      FUN_00244410((string *)&local_2140,&DAT_003f5340,&DAT_003f5344);
                    /* try { // try from 00246c04 to 00246c07 has its CatchHandler @ 0024d568 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2140,(shared_ptr *)&local_2160);
      if (local_2140 != (uint *)&local_2130) {
        operator_delete(local_2140);
      }
      if (cVar14 == '\0') {
                    /* try { // try from 00249e30 to 00249e33 has its CatchHandler @ 0024d590 */
        ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_APP_PHONE_CALL, call not found");
      }
      else {
        local_2140 = (uint *)&local_2130;
                    /* try { // try from 00246c44 to 00246c47 has its CatchHandler @ 0024d590 */
        FUN_00244410((string *)&local_2140,*(long *)(local_2160 + 2),
                     *(long *)(local_2160 + 2) + (ulong)*local_2160);
                    /* try { // try from 00246c58 to 00246d1f has its CatchHandler @ 0024d598 */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2140,
                                     (Value *)&local_2118,true);
        if (cVar14 == '\0') {
                    /* try { // try from 0024c3cc to 0024c3cf has its CatchHandler @ 0024d598 */
          ecLog(1,4,"ERROR","[EventManager]statusLoop: ET_APP_PHONE_CALL not valid json string");
        }
        else {
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"type");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 != '\0') {
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"number");
            cVar14 = Json::Value::isString(pVVar25);
            if (cVar14 != '\0') {
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"type");
              uVar17 = Json::Value::asInt(pVVar25);
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"number");
              uVar28 = Json::Value::asCString(pVVar25);
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"name");
              cVar14 = Json::Value::isString(pVVar25);
              pcVar37 = "";
              if (cVar14 != '\0') {
                    /* try { // try from 0024d008 to 0024d00f has its CatchHandler @ 0024d598 */
                pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"name");
                pcVar37 = (char *)Json::Value::asCString(pVVar25);
              }
              (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x80))
                        (*(long **)((long)param_1 + 0xb8),uVar17,pcVar37,uVar28);
              ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_PHONE_CALL, onCallAction end"
                   );
              goto LAB_0024b2f8;
            }
          }
                    /* try { // try from 0024b2f4 to 0024b2f7 has its CatchHandler @ 0024d598 */
          ecLog(1,4,"ERROR","[EventManager]statusLoop: ET_APP_PHONE_CALL data type wrong");
        }
LAB_0024b2f8:
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
      }
      Json::Value::~Value((Value *)&local_2118);
      if (local_1f20 != auStack_1f10) {
        operator_delete(local_1f20);
      }
      if (local_1f68 != auStack_1f58) {
        operator_delete(local_1f68);
      }
      plVar13 = local_1f70;
      lVar21 = local_1f80;
      lVar12 = local_1f88;
      plVar36 = local_1f90;
      lVar11 = local_1f98;
      lVar38 = CONCAT44(uStack_1fa4,local_1fa8);
      plVar43 = local_1f90;
      while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
        lVar42 = *plVar43;
        lVar3 = lVar42 + 0x200;
        do {
          if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
            operator_delete(*(void **)(lVar42 + 0x18));
          }
          lVar42 = lVar42 + 0x40;
        } while (lVar3 != lVar42);
      }
      if (plVar36 == plVar13) {
        for (; lVar38 != lVar12; lVar38 = lVar38 + 0x40) {
          if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
            operator_delete(*(void **)(lVar38 + 0x18));
          }
        }
      }
      else {
        for (; lVar38 != lVar11; lVar38 = lVar38 + 0x40) {
          if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
            operator_delete(*(void **)(lVar38 + 0x18));
          }
        }
        for (; lVar12 != lVar21; lVar21 = lVar21 + 0x40) {
          if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
            operator_delete(*(void **)(lVar21 + 0x18));
          }
        }
      }
      if (local_1fb8 != (void *)0x0) {
        plVar43 = local_1f70 + 1;
        for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
          operator_delete((void *)*plVar36);
        }
        operator_delete(local_1fb8);
      }
      if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
        puVar26 = (undefined8 *)(local_1fc0 + 8);
        for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
          operator_delete((void *)*puVar39);
        }
        operator_delete((void *)local_2008.tv_sec);
      }
      plVar43 = local_2158;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2158 != (long *)0x0) {
        plVar36 = local_2158 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2158 + 0x10))(local_2158);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 10:
      break;
    case 0xb:
                    /* try { // try from 00246d3c to 00246dcf has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_SWITCH_AOA_FAIL");
      (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x20))(*(long **)((long)param_1 + 0xb8),0xb);
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_SWITCH_AOA_FAIL end");
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      break;
    case 0xc:
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_EXITED");
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance,true);
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      FUN_00244410(&local_2008,"transport","");
                    /* try { // try from 00246ddc to 00246ddf has its CatchHandler @ 0024db0c */
      AEvent::findInt32(pAVar10,(string *)&local_2008,&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
                    /* try { // try from 00246df8 to 00246e4f has its CatchHandler @ 0024d724 */
      unInitMirrorInfo(param_1);
      (**(code **)(**(long **)((long)param_1 + 0xb8) + 200))(*(long **)((long)param_1 + 0xb8));
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_EXITED end");
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      break;
    default:
      uVar17 = AEvent::getEventType(local_2200);
      ecLog(1,3,&DAT_003e7808,"[EventManager]eventLoop: Unknown event type=%d",uVar17);
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      break;
    case 0x11:
      local_21c0 = (uint *)((ulong)local_21c0._4_4_ << 0x20);
      local_21a0 = (uint *)((ulong)local_21a0 & 0xffffffff00000000);
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_OPEN_FTP_SERVER_RESULT");
      pAVar10 = local_2200;
      local_2118._0_2_ = SUB82(&local_2108,0);
      local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
      iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
                    /* try { // try from 00246e74 to 00246e77 has its CatchHandler @ 0024db38 */
      FUN_00244410((string *)&local_2118,"ftpServerPort","");
                    /* try { // try from 00246e84 to 00246e87 has its CatchHandler @ 0024db2c */
      cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2118,(int *)&local_21c0);
      pAVar10 = local_2200;
      if (cVar14 == '\0') {
        piVar35 = (int *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if (piVar35 != &local_2108) {
          operator_delete(piVar35);
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        }
      }
      else {
        local_2008.tv_sec = (__time_t)&local_1ff8;
                    /* try { // try from 0024abcc to 0024abcf has its CatchHandler @ 0024da38 */
        FUN_00244410(&local_2008,"passivePort","");
                    /* try { // try from 0024abdc to 0024abdf has its CatchHandler @ 0024cf78 */
        cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2008,(int *)&local_21a0);
        if ((ulong *)local_2008.tv_sec != &local_1ff8) {
          operator_delete((void *)local_2008.tv_sec);
        }
        piVar35 = (int *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        if (piVar35 != &local_2108) {
          operator_delete(piVar35);
        }
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if (cVar14 != '\0') {
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (0 < (int)(uint)local_21c0) {
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
            if (0 < (int)(uint)local_21a0) {
              local_20b8 = 0;
              local_2118._0_2_ = 0;
              local_2118._2_2_ = 0;
              iStack_2114 = 0;
              local_2110._0_4_ = 0;
              local_2110._4_4_ = 0;
              local_2108 = 0;
              uStack_2104 = 0;
              local_2100 = (uint *)0x0;
              local_20f8 = (uint *)0x0;
              local_20f0 = (undefined8 *)0x0;
              local_20e8 = 0;
              uStack_20e0 = 0;
              local_20d8 = 0;
              local_20d0 = 0;
              local_20c8 = (void *)0x0;
              uStack_20c0 = 0;
              local_2008.tv_sec = 0;
              local_2008.tv_nsec = 0;
              local_1ff8 = 0;
              uStack_1ff0 = 0;
              local_1fe8 = 0;
              local_1fe0 = (undefined8 *)0x0;
              local_1fd8 = 0;
              local_1fd0 = 0;
              local_1fc8 = 0;
              local_1fc0 = 0;
              local_1fb8 = (void *)0x0;
              uStack_1fb0 = 0;
              local_1fa8 = 0;
                    /* try { // try from 0024ac70 to 0024ad07 has its CatchHandler @ 0024d724 */
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::getFtpPort
                        (Singleton<CarbitECSDK::ECContext>::sInstance,(uint *)&local_2180);
              snprintf((char *)&local_2118,100,"tcp:%u",(uint)local_2180);
              snprintf((char *)&local_2008,100,"tcp:%d",(uint)local_21c0);
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                         Singleton<CarbitECSDK::DeviceManager>::createInstance);
              pDVar9 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
              local_2160 = auStack_2150;
              sVar29 = strlen((char *)&local_2118);
              FUN_00244410((string *)&local_2160,(string *)&local_2118,
                           (string *)&local_2118 + sVar29);
              local_2140 = (uint *)&local_2130;
              sVar29 = strlen((char *)&local_2008);
                    /* try { // try from 0024ad28 to 0024ad2b has its CatchHandler @ 0024d9f4 */
              FUN_00244410((string *)&local_2140,&local_2008,(long)&local_2008.tv_sec + sVar29);
                    /* try { // try from 0024ad38 to 0024ad3b has its CatchHandler @ 0024d9a8 */
              DeviceManager::forward(pDVar9,(string *)&local_2160,(string *)&local_2140);
              if (local_2140 != (uint *)&local_2130) {
                operator_delete(local_2140);
              }
              if (local_2160 != auStack_2150) {
                operator_delete(local_2160);
              }
              snprintf((char *)&local_2118,100,"tcp:%u",(uint)local_2180 + 1);
              snprintf((char *)&local_2008,100,"tcp:%d",(uint)local_21a0);
                    /* try { // try from 0024ada0 to 0024add3 has its CatchHandler @ 0024d724 */
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                         Singleton<CarbitECSDK::DeviceManager>::createInstance);
              pDVar9 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
              local_2160 = auStack_2150;
              sVar29 = strlen((char *)&local_2118);
              FUN_00244410((string *)&local_2160,(string *)&local_2118,
                           (string *)&local_2118 + sVar29);
              local_2140 = (uint *)&local_2130;
              sVar29 = strlen((char *)&local_2008);
                    /* try { // try from 0024adf0 to 0024adf3 has its CatchHandler @ 0024d9a0 */
              FUN_00244410((string *)&local_2140,&local_2008,(long)&local_2008.tv_sec + sVar29);
                    /* try { // try from 0024ae00 to 0024ae03 has its CatchHandler @ 0024ce18 */
              DeviceManager::forward(pDVar9,(string *)&local_2160,(string *)&local_2140);
              if (local_2140 != (uint *)&local_2130) {
                operator_delete(local_2140);
              }
              local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
              if (local_2160 != auStack_2150) {
                operator_delete(local_2160);
                local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
              }
            }
          }
        }
      }
      break;
    case 0x12:
      local_2160 = (uint *)0x0;
      local_2158 = (long *)0x0;
                    /* try { // try from 00246eb8 to 00246ebb has its CatchHandler @ 0024db50 */
      Json::Value::Value((Value *)&local_2118,0);
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2180 = (uint *)((ulong)local_2180 & 0xffffffff00000000);
                    /* try { // try from 00246ee0 to 00246ee3 has its CatchHandler @ 0024db48 */
      FUN_00244410(&local_2008,&DAT_003ec5d8,&DAT_003ec5da);
                    /* try { // try from 00246ef8 to 00246efb has its CatchHandler @ 0024db44 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2160);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      if (cVar14 == '\0') {
                    /* try { // try from 0024a028 to 0024a02b has its CatchHandler @ 0024db48 */
        FUN_00244410(&local_2008,"result","");
                    /* try { // try from 0024a038 to 0024a03b has its CatchHandler @ 0024d3f8 */
        cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2160);
        if ((ulong *)local_2008.tv_sec != &local_1ff8) {
          operator_delete((void *)local_2008.tv_sec);
        }
        if (cVar14 != '\0') {
          local_2008.tv_sec = (__time_t)&local_1ff8;
                    /* try { // try from 0024a078 to 0024a07b has its CatchHandler @ 0024db48 */
          FUN_00244410(&local_2008,*(long *)(local_2160 + 2),
                       *(long *)(local_2160 + 2) + (ulong)*local_2160);
                    /* try { // try from 0024a098 to 0024a0d3 has its CatchHandler @ 0024cf44 */
          ecLog(1,1,"DEBUG","[EventManager]eventLoop: ET_PHONE_APP_INFO json=%s",local_2008.tv_sec);
          (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x78))
                    (*(long **)((long)param_1 + 0xb8),local_2008.tv_sec,
                     local_2008.tv_nsec & 0xffffffff);
          ecLog(1,1,"DEBUG","[EventManager]eventLoop: ET_PHONE_APP_INFO end");
          goto LAB_002473c4;
        }
      }
      else {
                    /* try { // try from 00246f3c to 00246f3f has its CatchHandler @ 0024db48 */
        FUN_00244410(&local_2008,"transportType","");
                    /* try { // try from 00246f4c to 00246f4f has its CatchHandler @ 0024db40 */
        AEvent::findInt32(pAVar10,(string *)&local_2008,(int *)&local_2180);
        if ((ulong *)local_2008.tv_sec != &local_1ff8) {
          operator_delete((void *)local_2008.tv_sec);
        }
                    /* try { // try from 00246f70 to 00246f9b has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"phoneOs");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar24 = (string *)
                  ECContext::getOs_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2008,psVar24);
                    /* try { // try from 00246fa4 to 00246fa7 has its CatchHandler @ 0024db80 */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
                    /* try { // try from 00246fbc to 00246fe7 has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"phoneOsVersion");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar24 = (string *)
                  ECContext::getOsVersion_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2008,psVar24);
                    /* try { // try from 00246ff0 to 00246ff3 has its CatchHandler @ 0024db7c */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
                    /* try { // try from 00247008 to 00247033 has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"phoneModel");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar24 = (string *)
                  ECContext::getPhoneModel_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2008,psVar24);
                    /* try { // try from 0024703c to 0024703f has its CatchHandler @ 0024db78 */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
                    /* try { // try from 00247054 to 0024707f has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"phoneBrand");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar24 = (string *)
                  ECContext::getPhoneBrand_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2008,psVar24);
                    /* try { // try from 00247088 to 0024708b has its CatchHandler @ 0024db74 */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
                    /* try { // try from 002470a0 to 002470cb has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"phoneUuid");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar24 = (string *)
                  ECContext::getPhoneUuid_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2008,psVar24);
                    /* try { // try from 002470d4 to 002470d7 has its CatchHandler @ 0024db70 */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
                    /* try { // try from 002470ec to 00247117 has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"phoneAppPackage");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar24 = (string *)
                  ECContext::getPhoneAppPackage_abi_cxx11_
                            (Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2008,psVar24);
                    /* try { // try from 00247120 to 00247123 has its CatchHandler @ 0024db6c */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
                    /* try { // try from 00247138 to 00247163 has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"phoneAppVersionCode");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        uVar18 = ECContext::getPhoneAppVersionCode(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2008,uVar18);
                    /* try { // try from 0024716c to 0024716f has its CatchHandler @ 0024db68 */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
                    /* try { // try from 00247184 to 002471af has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"bluetoothName");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar24 = (string *)
                  ECContext::getPhoneBluetoothName_abi_cxx11_
                            (Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2008,psVar24);
                    /* try { // try from 002471b8 to 002471bb has its CatchHandler @ 0024db58 */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
                    /* try { // try from 002471d0 to 002471fb has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"bluetoothAddress");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar24 = (string *)
                  ECContext::getPhoneBluetoothAddress_abi_cxx11_
                            (Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2008,psVar24);
                    /* try { // try from 00247204 to 00247207 has its CatchHandler @ 0024dbc4 */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
                    /* try { // try from 00247218 to 00247243 has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"ip");
        local_2140 = (uint *)&local_2130;
        FUN_00244410((string *)&local_2140,*(long *)(local_2160 + 2),
                     *(long *)(local_2160 + 2) + (ulong)*local_2160);
                    /* try { // try from 0024724c to 0024724f has its CatchHandler @ 0024dbbc */
        Json::Value::Value((Value *)&local_2008,(string *)&local_2140);
                    /* try { // try from 00247258 to 0024725b has its CatchHandler @ 0024db9c */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
                    /* try { // try from 00247284 to 002472af has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"supportFunction");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        uVar22 = ECContext::getAppSupportFunction(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2008,uVar22);
                    /* try { // try from 002472b8 to 002472bb has its CatchHandler @ 0024db98 */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
                    /* try { // try from 002472d0 to 002472e3 has its CatchHandler @ 0024db48 */
        pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"transportType");
        Json::Value::Value((Value *)&local_2008,(uint)local_2180);
                    /* try { // try from 002472ec to 002472ef has its CatchHandler @ 0024db94 */
        Json::Value::operator=(pVVar25,&local_2008);
        Json::Value::~Value((Value *)&local_2008);
                    /* try { // try from 00247300 to 0024734b has its CatchHandler @ 0024db48 */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        iVar16 = ECContext::getSpeechEngineType(Singleton<CarbitECSDK::ECContext>::sInstance);
        if (-1 < iVar16) {
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"speechEngineType");
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          iVar16 = ECContext::getSpeechEngineType(Singleton<CarbitECSDK::ECContext>::sInstance);
          Json::Value::Value((Value *)&local_2008,iVar16);
                    /* try { // try from 00247354 to 00247357 has its CatchHandler @ 0024db90 */
          Json::Value::operator=(pVVar25,&local_2008);
          Json::Value::~Value((Value *)&local_2008);
        }
                    /* try { // try from 00247368 to 0024736b has its CatchHandler @ 0024db48 */
        Json::Value::toStyledString_abi_cxx11_((Value *)&local_2118);
                    /* try { // try from 00247388 to 002473c3 has its CatchHandler @ 0024d404 */
        ecLog(1,1,"DEBUG","[EventManager]eventLoop: ET_PHONE_APP_INFO json=%s",local_2008.tv_sec);
        (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x78))
                  (*(long **)((long)param_1 + 0xb8),local_2008.tv_sec,
                   local_2008.tv_nsec & 0xffffffff);
        ecLog(1,1,"DEBUG","[EventManager]eventLoop: ET_PHONE_APP_INFO end");
LAB_002473c4:
        if ((ulong *)local_2008.tv_sec != &local_1ff8) {
          operator_delete((void *)local_2008.tv_sec);
        }
      }
      Json::Value::~Value((Value *)&local_2118);
      plVar43 = local_2158;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2158 != (long *)0x0) {
        plVar36 = local_2158 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2158 + 0x10))(local_2158);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x13:
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_21c0 = (uint *)0x0;
      local_21b8 = (long *)0x0;
                    /* try { // try from 00247470 to 00247473 has its CatchHandler @ 0024dc1c */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00247480 to 00247483 has its CatchHandler @ 0024dbfc */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_21c0);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
                    /* try { // try from 0024a898 to 0024a89b has its CatchHandler @ 0024dc1c */
        Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 0024a8a8 to 0024a8ab has its CatchHandler @ 0024d690 */
        Json::Value::Value((Value *)&local_2140,0);
        local_2118._0_2_ = SUB82(&local_2108,0);
        local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
        iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
                    /* try { // try from 0024a8cc to 0024a8cf has its CatchHandler @ 0024d6d4 */
        FUN_00244410((string *)&local_2118,*(long *)(local_21c0 + 2),
                     *(long *)(local_21c0 + 2) + (ulong)*local_21c0);
                    /* try { // try from 0024a8e0 to 0024a8e3 has its CatchHandler @ 0024d6ac */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2118,
                                     (Value *)&local_2140,true);
        piVar35 = (int *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        if (piVar35 != &local_2108) {
          operator_delete(piVar35);
        }
        if (cVar14 != '\0') {
          local_2118._0_2_ = 0;
          local_2118._2_2_ = 0;
          iStack_2114 = 0;
          local_2110._0_4_ = 0;
          local_2110._4_4_ = 0;
          local_2108 = 0;
          uStack_2104 = 0;
          local_2100 = (uint *)0x0;
          local_20f8 = (uint *)0x0;
          local_20f0 = (undefined8 *)0x0;
                    /* try { // try from 0024a91c to 0024a9bb has its CatchHandler @ 0024d6d4 */
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"type");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') {
            uVar22 = 0;
          }
          else {
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"type");
            uVar22 = Json::Value::asInt(pVVar25);
            uVar22 = uVar22 & 0xffffffff;
          }
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"responser");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 != '\0') {
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"responser");
            uVar17 = Json::Value::asInt(pVVar25);
            local_20f8 = (uint *)CONCAT44(uVar17,(undefined4)local_20f8);
          }
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"thresholdLevel");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 != '\0') {
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"thresholdLevel");
            uVar17 = Json::Value::asInt(pVVar25);
            local_20f0 = (undefined8 *)CONCAT44(local_20f0._4_4_,uVar17);
          }
          Json::Value::operator[]((Value *)&local_2140,"FunId");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0024a9c8 to 0024a9db has its CatchHandler @ 0024daa0 */
          Json::Value::operator[]((Value *)&local_2140,"RegCmd");
          Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0024a9e8 to 0024a9fb has its CatchHandler @ 0024daf8 */
          Json::Value::operator[]((Value *)&local_2140,"VrText");
          Json::Value::asString_abi_cxx11_();
          local_2118._0_2_ = (undefined2)uVar22;
          local_2118._2_2_ = (undefined2)(uVar22 >> 0x10);
          local_2110._0_4_ = (uint)local_21a0;
          local_2110._4_4_ = (undefined4)((ulong)local_21a0 >> 0x20);
          local_2108 = (int)local_2180;
          uStack_2104 = (undefined4)((ulong)local_2180 >> 0x20);
          local_2100 = local_2160;
                    /* try { // try from 0024aa40 to 0024aa77 has its CatchHandler @ 0024dabc */
          ecLog(1,1,"DEBUG",
                "[EventManager]eventLoop: ET_CAR_CMD type = %d, id=%s, cmd=%s, vr=%s, responser=%d,thresholdLevel=%d"
                ,uVar22);
          (**(code **)(**(long **)((long)param_1 + 0xb8) + 0xd0))
                    (*(long **)((long)param_1 + 0xb8),(string *)&local_2118);
          ecLog(1,1,"DEBUG","[EventManager]eventLoop: ET_CAR_CMD end");
          if (local_2160 != auStack_2150) {
            operator_delete(local_2160);
          }
          if (local_2180 != auStack_2170) {
            operator_delete(local_2180);
          }
          if (local_21a0 != auStack_2190) {
            operator_delete(local_21a0);
          }
        }
        Json::Value::~Value((Value *)&local_2140);
        if (local_1f20 != auStack_1f10) {
          operator_delete(local_1f20);
        }
        if (local_1f68 != auStack_1f58) {
          operator_delete(local_1f68);
        }
        plVar13 = local_1f70;
        lVar38 = local_1f80;
        lVar12 = local_1f88;
        plVar36 = local_1f90;
        lVar11 = local_1f98;
        lVar21 = CONCAT44(uStack_1fa4,local_1fa8);
        plVar43 = local_1f90;
        while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
          lVar42 = *plVar43;
          lVar3 = lVar42 + 0x200;
          do {
            if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
              operator_delete(*(void **)(lVar42 + 0x18));
            }
            lVar42 = lVar42 + 0x40;
          } while (lVar3 != lVar42);
        }
        if (plVar36 == plVar13) {
          for (; lVar21 != lVar12; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
        }
        else {
          for (; lVar21 != lVar11; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
          for (; lVar12 != lVar38; lVar38 = lVar38 + 0x40) {
            if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
              operator_delete(*(void **)(lVar38 + 0x18));
            }
          }
        }
        if (local_1fb8 != (void *)0x0) {
          plVar43 = local_1f70 + 1;
          for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
            operator_delete((void *)*plVar36);
          }
          operator_delete(local_1fb8);
        }
        if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
          puVar26 = (undefined8 *)(local_1fc0 + 8);
          for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
            operator_delete((void *)*puVar39);
          }
          operator_delete((void *)local_2008.tv_sec);
        }
      }
      plVar43 = local_21b8;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_21b8 != (long *)0x0) {
        plVar36 = local_21b8 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_21b8 + 0x10))(local_21b8);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x14:
      local_21e0[0] = (undefined1 *)((ulong)local_21e0[0] & 0xffffffff00000000);
      local_21c0 = (uint *)((ulong)local_21c0._4_4_ << 0x20);
                    /* try { // try from 0024542c to 0024542f has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_OPEN_OTA_FTP_SERVER_RESULT");
      pAVar10 = local_2200;
      local_2118._0_2_ = SUB82(&local_2108,0);
      local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
      iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
                    /* try { // try from 00245454 to 00245457 has its CatchHandler @ 0024d7d0 */
      FUN_00244410((string *)&local_2118,"dataPort","");
                    /* try { // try from 00245464 to 00245467 has its CatchHandler @ 0024d7c4 */
      cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2118,(int *)local_21e0);
      pAVar10 = local_2200;
      if (cVar14 == '\0') {
        piVar35 = (int *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if (piVar35 != &local_2108) {
          operator_delete(piVar35);
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        }
      }
      else {
        local_2008.tv_sec = (__time_t)&local_1ff8;
                    /* try { // try from 0024a1f8 to 0024a1fb has its CatchHandler @ 0024d164 */
        FUN_00244410(&local_2008,"ctrlPort","");
                    /* try { // try from 0024a208 to 0024a20b has its CatchHandler @ 0024d12c */
        cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2008,(int *)&local_21c0);
        if ((ulong *)local_2008.tv_sec != &local_1ff8) {
          operator_delete((void *)local_2008.tv_sec);
        }
        piVar35 = (int *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        if (piVar35 != &local_2108) {
          operator_delete(piVar35);
        }
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if (cVar14 != '\0') {
          if (((int)(uint)local_21e0[0] < 1) || ((int)(uint)local_21c0 < 1)) {
            cVar14 = false;
          }
          else {
            local_2118._0_2_ = 0;
            local_2118._2_2_ = 0;
            iStack_2114 = 0;
            local_2110._0_4_ = 0;
            local_2110._4_4_ = 0;
            local_2108 = 0;
            uStack_2104 = 0;
            local_2100 = (uint *)0x0;
            local_20f8 = (uint *)0x0;
            local_20f0 = (undefined8 *)0x0;
            local_20e8 = 0;
            uStack_20e0 = 0;
            local_20d8 = 0;
            local_20d0 = 0;
            local_20c8 = (void *)0x0;
            uStack_20c0 = 0;
            local_2008.tv_sec = 0;
            local_2008.tv_nsec = 0;
            local_1ff8 = 0;
            uStack_1ff0 = 0;
            local_1fe8 = 0;
            local_1fe0 = (undefined8 *)0x0;
            local_1fd8 = 0;
            local_1fd0 = 0;
            local_1fc8 = 0;
            local_1fc0 = 0;
            local_1fb8 = (void *)0x0;
            uStack_1fb0 = 0;
            local_20b8 = 0;
            local_1fa8 = 0;
                    /* try { // try from 0024afc4 to 0024b067 has its CatchHandler @ 0024d724 */
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                       Singleton<CarbitECSDK::OTAManager>::createInstance);
            OTAManager::getOTAPort
                      (Singleton<CarbitECSDK::OTAManager>::sInstance,(uint *)&local_21a0,
                       (uint *)&local_2180);
            snprintf((char *)&local_2118,100,"tcp:%u",(uint)local_21a0);
            snprintf((char *)&local_2008,100,"tcp:%u",(uint)local_21e0[0]);
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                       Singleton<CarbitECSDK::DeviceManager>::createInstance);
            pDVar9 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
            local_2160 = auStack_2150;
            sVar29 = strlen((char *)&local_2118);
            FUN_00244410((string *)&local_2160,(string *)&local_2118,(string *)&local_2118 + sVar29)
            ;
            local_2140 = (uint *)&local_2130;
            sVar29 = strlen((char *)&local_2008);
                    /* try { // try from 0024b088 to 0024b08b has its CatchHandler @ 0024cdf8 */
            FUN_00244410((string *)&local_2140,&local_2008,(long)&local_2008.tv_sec + sVar29);
                    /* try { // try from 0024b098 to 0024b09b has its CatchHandler @ 0024d2b4 */
            DeviceManager::forward(pDVar9,(string *)&local_2160,(string *)&local_2140);
            if (local_2140 != (uint *)&local_2130) {
              operator_delete(local_2140);
            }
            if (local_2160 != auStack_2150) {
              operator_delete(local_2160);
            }
            snprintf((char *)&local_2118,100,"tcp:%u",(uint)local_2180);
            snprintf((char *)&local_2008,100,"tcp:%u",(uint)local_21c0);
                    /* try { // try from 0024b100 to 0024b133 has its CatchHandler @ 0024d724 */
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                       Singleton<CarbitECSDK::DeviceManager>::createInstance);
            pDVar9 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
            local_2160 = auStack_2150;
            sVar29 = strlen((char *)&local_2118);
            FUN_00244410((string *)&local_2160,(string *)&local_2118,(string *)&local_2118 + sVar29)
            ;
            local_2140 = (uint *)&local_2130;
            sVar29 = strlen((char *)&local_2008);
                    /* try { // try from 0024b150 to 0024b153 has its CatchHandler @ 0024d2ac */
            FUN_00244410((string *)&local_2140,&local_2008,(long)&local_2008.tv_sec + sVar29);
                    /* try { // try from 0024b160 to 0024b163 has its CatchHandler @ 0024d0d4 */
            DeviceManager::forward(pDVar9,(string *)&local_2160,(string *)&local_2140);
            if (local_2140 != (uint *)&local_2130) {
              operator_delete(local_2140);
            }
            if (local_2160 != auStack_2150) {
              operator_delete(local_2160);
            }
          }
                    /* try { // try from 0024a274 to 0024a28b has its CatchHandler @ 0024d724 */
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                     Singleton<CarbitECSDK::OTAManager>::createInstance);
          OTAManager::notifyFtpServiceResult
                    (Singleton<CarbitECSDK::OTAManager>::sInstance,(bool)cVar14);
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        }
      }
      break;
    case 0x15:
                    /* try { // try from 002454a0 to 002454a3 has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_OTA_RESULT");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      iStack_2114 = 0;
      local_2110._0_4_ = 0;
      local_2110._4_4_ = 0;
                    /* try { // try from 002454c8 to 002454cb has its CatchHandler @ 0024d7bc */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 002454d8 to 002454db has its CatchHandler @ 0024d790 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
                    /* try { // try from 0024a480 to 0024a49f has its CatchHandler @ 0024d7bc */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                   Singleton<CarbitECSDK::OTAManager>::createInstance);
        puVar7 = (uint *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        OTAManager::addOTAResult
                  (Singleton<CarbitECSDK::OTAManager>::sInstance,*(void **)(puVar7 + 2),*puVar7);
      }
      plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      local_2110 = plVar43;
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x16:
                    /* try { // try from 00245d98 to 00245d9b has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_MUSIC_INFO");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_21f0 = (uint *)0x0;
      local_21e8 = (long *)0x0;
                    /* try { // try from 00245dc0 to 00245dc3 has its CatchHandler @ 0024d268 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00245dd0 to 00245dd3 has its CatchHandler @ 0024d248 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_21f0);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
        local_21e0[0] = auStack_21d0;
                    /* try { // try from 0024a4c8 to 0024a4cb has its CatchHandler @ 0024d268 */
        FUN_00244410((string *)local_21e0,*(long *)(local_21f0 + 2),
                     *(long *)(local_21f0 + 2) + (ulong)*local_21f0);
                    /* try { // try from 0024a4d0 to 0024a4d3 has its CatchHandler @ 0024d3ac */
        Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 0024a4e0 to 0024a4e3 has its CatchHandler @ 0024d71c */
        Json::Value::Value((Value *)&local_2140,0);
                    /* try { // try from 0024a4f4 to 0024a57f has its CatchHandler @ 0024d714 */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)local_21e0,(Value *)&local_2140
                                     ,true);
        if (cVar14 != '\0') {
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"status");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 != '\0') {
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"status");
            uVar17 = Json::Value::asInt(pVVar25);
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"title");
            cVar14 = Json::Value::isString(pVVar25);
            if (cVar14 == '\0') {
              pcVar37 = "";
LAB_0024c8c4:
              local_21c0 = auStack_21b0;
              sVar29 = strlen(pcVar37);
              pcVar34 = pcVar37 + sVar29;
            }
            else {
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"title");
              pcVar37 = (char *)Json::Value::asCString(pVVar25);
              local_21c0 = auStack_21b0;
              if (pcVar37 != (char *)0x0) goto LAB_0024c8c4;
              pcVar34 = (char *)0xffffffffffffffff;
            }
            FUN_00244410(&local_21c0,pcVar37,pcVar34);
                    /* try { // try from 0024a58c to 0024a5cf has its CatchHandler @ 0024cef0 */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"artist");
            cVar14 = Json::Value::isString(pVVar25);
            if (cVar14 == '\0') {
              pcVar37 = "";
LAB_0024c8a0:
              local_21a0 = auStack_2190;
              sVar29 = strlen(pcVar37);
              pcVar34 = pcVar37 + sVar29;
            }
            else {
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"artist");
              pcVar37 = (char *)Json::Value::asCString(pVVar25);
              local_21a0 = auStack_2190;
              if (pcVar37 != (char *)0x0) goto LAB_0024c8a0;
              pcVar34 = (char *)0xffffffffffffffff;
            }
            FUN_00244410(&local_21a0,pcVar37,pcVar34);
                    /* try { // try from 0024a5dc to 0024a623 has its CatchHandler @ 0024cd20 */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"album");
            cVar14 = Json::Value::isString(pVVar25);
            if (cVar14 == '\0') {
              pcVar37 = "";
LAB_0024c87c:
              local_2180 = auStack_2170;
              sVar29 = strlen(pcVar37);
              pcVar34 = pcVar37 + sVar29;
            }
            else {
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"album");
              pcVar37 = (char *)Json::Value::asCString(pVVar25);
              local_2180 = auStack_2170;
              if (pcVar37 != (char *)0x0) goto LAB_0024c87c;
              pcVar34 = (char *)0xffffffffffffffff;
            }
            local_2240 = &local_2180;
            FUN_00244410(local_2240,pcVar37,pcVar34);
                    /* try { // try from 0024a630 to 0024a677 has its CatchHandler @ 0024d3fc */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"albumArtist");
            cVar14 = Json::Value::isString(pVVar25);
            if (cVar14 == '\0') {
              pcVar37 = "";
LAB_0024c778:
              local_2160 = auStack_2150;
              sVar29 = strlen(pcVar37);
              pcVar34 = pcVar37 + sVar29;
            }
            else {
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"albumArtist");
              pcVar37 = (char *)Json::Value::asCString(pVVar25);
              local_2160 = auStack_2150;
              if (pcVar37 != (char *)0x0) goto LAB_0024c778;
              pcVar34 = (char *)0xffffffffffffffff;
            }
            local_2238 = &local_2160;
            FUN_00244410(local_2238,pcVar37,pcVar34);
                    /* try { // try from 0024a684 to 0024a747 has its CatchHandler @ 0024d3b4 */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"length");
            cVar14 = Json::Value::isUInt64(pVVar25);
            if (cVar14 == '\0') {
              puVar26 = (undefined8 *)0x0;
            }
            else {
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"length");
              puVar26 = (undefined8 *)Json::Value::asUInt64(pVVar25);
            }
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"page");
            cVar14 = Json::Value::isInt(pVVar25);
            if (cVar14 == '\0') {
              uVar18 = 0;
            }
            else {
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"page");
              uVar18 = Json::Value::asInt(pVVar25);
            }
            local_2118._0_2_ = (undefined2)uVar17;
            local_2118._2_2_ = (undefined2)((uint)uVar17 >> 0x10);
            local_20e8 = (ulong)uVar18;
            iStack_2114 = 0;
            pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x38);
            local_2110._0_4_ = (uint)local_21c0;
            local_2110._4_4_ = (undefined4)((ulong)local_21c0 >> 0x20);
            local_2108 = (int)local_21a0;
            uStack_2104 = (undefined4)((ulong)local_21a0 >> 0x20);
            local_2100 = local_2180;
            local_20f8 = local_2160;
            local_20f0 = puVar26;
            if (pcVar33 != IECCallback::onPhoneAppMusicInfo) {
                    /* try { // try from 0024d3f0 to 0024d3f3 has its CatchHandler @ 0024d3b4 */
              (*pcVar33)();
            }
            ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_MUSIC_INFO end");
            if (local_2160 != auStack_2150) {
              operator_delete(local_2160);
            }
            if (local_2180 != auStack_2170) {
              operator_delete(local_2180);
            }
            if (local_21a0 != auStack_2190) {
              operator_delete(local_21a0);
            }
            if (local_21c0 != auStack_21b0) {
              operator_delete(local_21c0);
            }
          }
        }
        Json::Value::~Value((Value *)&local_2140);
        if (local_1f20 != auStack_1f10) {
          operator_delete(local_1f20);
        }
        if (local_1f68 != auStack_1f58) {
          operator_delete(local_1f68);
        }
        plVar13 = local_1f70;
        lVar38 = local_1f80;
        lVar12 = local_1f88;
        plVar36 = local_1f90;
        lVar11 = local_1f98;
        lVar21 = CONCAT44(uStack_1fa4,local_1fa8);
        plVar43 = local_1f90;
        while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
          lVar42 = *plVar43;
          lVar3 = lVar42 + 0x200;
          do {
            if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
              operator_delete(*(void **)(lVar42 + 0x18));
            }
            lVar42 = lVar42 + 0x40;
          } while (lVar3 != lVar42);
        }
        if (plVar36 == plVar13) {
          for (; lVar21 != lVar12; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
        }
        else {
          for (; lVar21 != lVar11; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
          for (; lVar12 != lVar38; lVar38 = lVar38 + 0x40) {
            if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
              operator_delete(*(void **)(lVar38 + 0x18));
            }
          }
        }
        if (local_1fb8 != (void *)0x0) {
          plVar43 = local_1f70 + 1;
          for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
            operator_delete((void *)*plVar36);
          }
          operator_delete(local_1fb8);
        }
        if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
          puVar26 = (undefined8 *)(local_1fc0 + 8);
          for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
            operator_delete((void *)*puVar39);
          }
          operator_delete((void *)local_2008.tv_sec);
        }
        if (local_21e0[0] != auStack_21d0) {
          operator_delete(local_21e0[0]);
        }
      }
      plVar43 = local_21e8;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_21e8 != (long *)0x0) {
        plVar36 = local_21e8 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_21e8 + 0x10))(local_21e8);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x17:
                    /* try { // try from 002456e4 to 0024573b has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_STATUS_MIRROR_RECONNECT");
      pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0xa8);
      if (pcVar33 != IECCallback::onMirrorRequestReconnect) {
                    /* try { // try from 0024c1e4 to 0024c1e7 has its CatchHandler @ 0024d724 */
        (*pcVar33)();
      }
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_STATUS_MIRROR_RECONNECT end");
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      break;
    case 0x18:
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_INPUT_START");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2160 = (uint *)0x0;
      local_2158 = (long *)0x0;
                    /* try { // try from 00245760 to 00245763 has its CatchHandler @ 0024d84c */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00245770 to 00245773 has its CatchHandler @ 0024d82c */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2160);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
                    /* try { // try from 00245798 to 0024579b has its CatchHandler @ 0024d84c */
        Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 002457a8 to 002457ab has its CatchHandler @ 0024d824 */
        Json::Value::Value((Value *)&local_2118,0);
        local_2140 = (uint *)&local_2130;
                    /* try { // try from 002457cc to 002457cf has its CatchHandler @ 0024d81c */
        FUN_00244410((string *)&local_2140,*(long *)(local_2160 + 2),
                     *(long *)(local_2160 + 2) + (ulong)*local_2160);
                    /* try { // try from 002457e0 to 002457e3 has its CatchHandler @ 0024d7e0 */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2140,
                                     (Value *)&local_2118,true);
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
        if (cVar14 == '\0') {
LAB_00245828:
          ecLog(1,2,&DAT_003e7610,
                "[EventManager]eventLoop: ET_INPUT_START, ECInputInfo cann\'t be gained");
        }
        else {
          local_2140 = (uint *)0x0;
          local_2138 = (long *)0x0;
          local_2130 = 0;
          local_2128 = 0;
                    /* try { // try from 00245818 to 0024583f has its CatchHandler @ 0024d81c */
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"inputType");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') goto LAB_00245828;
                    /* try { // try from 0024bb88 to 0024bcd3 has its CatchHandler @ 0024d81c */
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"imeOptions");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') goto LAB_00245828;
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"rawText");
          cVar14 = Json::Value::isString(pVVar25);
          if (cVar14 == '\0') goto LAB_00245828;
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"minLines");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') goto LAB_00245828;
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"maxLines");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') goto LAB_00245828;
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"maxLength");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') goto LAB_00245828;
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"inputType");
          uVar17 = Json::Value::asInt(pVVar25);
          local_2140 = (uint *)CONCAT44(local_2140._4_4_,uVar17);
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"imeOptions");
          uVar17 = Json::Value::asInt(pVVar25);
          local_2140 = (uint *)CONCAT44(uVar17,(int)local_2140);
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"rawText");
          local_2138 = (long *)Json::Value::asCString(pVVar25);
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"minLines");
          uVar17 = Json::Value::asInt(pVVar25);
          local_2130 = CONCAT44(local_2130._4_4_,uVar17);
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"maxLines");
          uVar17 = Json::Value::asInt(pVVar25);
          local_2130 = CONCAT44(uVar17,(uint)local_2130);
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"maxLength");
          uVar17 = Json::Value::asInt(pVVar25);
          local_2128 = CONCAT44(local_2128._4_4_,uVar17);
          ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: onInputStart begin");
          (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x100))
                    (*(long **)((long)param_1 + 0xb8),(string *)&local_2140);
          ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: onInputStart end");
        }
        Json::Value::~Value((Value *)&local_2118);
        if (local_1f20 != auStack_1f10) {
          operator_delete(local_1f20);
        }
        if (local_1f68 != auStack_1f58) {
          operator_delete(local_1f68);
        }
        plVar13 = local_1f70;
        lVar38 = local_1f80;
        lVar12 = local_1f88;
        plVar36 = local_1f90;
        lVar11 = local_1f98;
        lVar21 = CONCAT44(uStack_1fa4,local_1fa8);
        plVar43 = local_1f90;
        while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
          lVar42 = *plVar43;
          lVar3 = lVar42 + 0x200;
          do {
            if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
              operator_delete(*(void **)(lVar42 + 0x18));
            }
            lVar42 = lVar42 + 0x40;
          } while (lVar3 != lVar42);
        }
        if (plVar36 == plVar13) {
          for (; lVar21 != lVar12; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
        }
        else {
          for (; lVar21 != lVar11; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
          for (; lVar12 != lVar38; lVar38 = lVar38 + 0x40) {
            if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
              operator_delete(*(void **)(lVar38 + 0x18));
            }
          }
        }
        if (local_1fb8 != (void *)0x0) {
          plVar43 = local_1f70 + 1;
          for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
            operator_delete((void *)*plVar36);
          }
          operator_delete(local_1fb8);
        }
        if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
          puVar26 = (undefined8 *)(local_1fc0 + 8);
          for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
            operator_delete((void *)*puVar39);
          }
          operator_delete((void *)local_2008.tv_sec);
        }
      }
                    /* try { // try from 002497e4 to 002497e7 has its CatchHandler @ 0024d84c */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_INPUT_START end");
      plVar43 = local_2158;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2158 != (long *)0x0) {
        plVar36 = local_2158 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2158 + 0x10))(local_2158);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x19:
                    /* try { // try from 00245580 to 002455d7 has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_INPUT_CANCEL");
      pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x108);
      if (pcVar33 != IECCallback::onInputCancel) {
                    /* try { // try from 0024bd6c to 0024bd6f has its CatchHandler @ 0024d724 */
        (*pcVar33)();
      }
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_INPUT_CANCEL end");
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      break;
    case 0x1a:
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_INPUT_SELECTION");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2160 = (uint *)0x0;
      local_2158 = (long *)0x0;
                    /* try { // try from 002455fc to 002455ff has its CatchHandler @ 0024d788 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 0024560c to 0024560f has its CatchHandler @ 0024d75c */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2160);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 == '\0') {
LAB_00245630:
                    /* try { // try from 00245644 to 0024565f has its CatchHandler @ 0024d788 */
        ecLog(1,2,&DAT_003e7610,
              "[EventManager]eventLoop: ET_INPUT_SELECTION, start and stop cann\'t be gained");
      }
      else {
                    /* try { // try from 0024a294 to 0024a297 has its CatchHandler @ 0024d788 */
        Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 0024a2a4 to 0024a2a7 has its CatchHandler @ 0024da78 */
        Json::Value::Value((Value *)&local_2118,0);
        local_2140 = (uint *)&local_2130;
                    /* try { // try from 0024a2c8 to 0024a2cb has its CatchHandler @ 0024da70 */
        FUN_00244410((string *)&local_2140,*(long *)(local_2160 + 2),
                     *(long *)(local_2160 + 2) + (ulong)*local_2160);
                    /* try { // try from 0024a2dc to 0024a2df has its CatchHandler @ 0024da40 */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2140,
                                     (Value *)&local_2118,true);
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
        cVar15 = '\0';
        if (cVar14 != '\0') {
                    /* try { // try from 0024a314 to 0024a36b has its CatchHandler @ 0024da70 */
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"start");
          cVar14 = Json::Value::isInt(pVVar25);
          cVar15 = '\0';
          if (cVar14 != '\0') {
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"stop");
            cVar15 = Json::Value::isInt(pVVar25);
            if (cVar15 != '\0') {
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"start");
              local_226c = Json::Value::asInt(pVVar25);
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"stop");
              local_2270 = Json::Value::asInt(pVVar25);
            }
          }
        }
        Json::Value::~Value((Value *)&local_2118);
        if (local_1f20 != auStack_1f10) {
          operator_delete(local_1f20);
        }
        if (local_1f68 != auStack_1f58) {
          operator_delete(local_1f68);
        }
        plVar13 = local_1f70;
        lVar38 = local_1f80;
        lVar12 = local_1f88;
        plVar36 = local_1f90;
        lVar11 = local_1f98;
        lVar21 = CONCAT44(uStack_1fa4,local_1fa8);
        plVar43 = local_1f90;
        while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
          lVar42 = *plVar43;
          lVar3 = lVar42 + 0x200;
          do {
            if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
              operator_delete(*(void **)(lVar42 + 0x18));
            }
            lVar42 = lVar42 + 0x40;
          } while (lVar3 != lVar42);
        }
        if (plVar36 == plVar13) {
          for (; lVar21 != lVar12; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
        }
        else {
          for (; lVar21 != lVar11; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
          for (; lVar12 != lVar38; lVar38 = lVar38 + 0x40) {
            if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
              operator_delete(*(void **)(lVar38 + 0x18));
            }
          }
        }
        if (local_1fb8 != (void *)0x0) {
          plVar43 = local_1f70 + 1;
          for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
            operator_delete((void *)*plVar36);
          }
          operator_delete(local_1fb8);
        }
        if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
          puVar26 = (undefined8 *)(local_1fc0 + 8);
          for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
            operator_delete((void *)*puVar39);
          }
          operator_delete((void *)local_2008.tv_sec);
        }
        if (cVar15 == '\0') goto LAB_00245630;
                    /* try { // try from 0024b3c4 to 0024b3fb has its CatchHandler @ 0024d788 */
        ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: onInputSelection begin");
        pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x110);
        if (pcVar33 != IECCallback::onInputSelection) {
                    /* try { // try from 0024c6d0 to 0024c6d3 has its CatchHandler @ 0024d788 */
          (*pcVar33)(*(long **)((long)param_1 + 0xb8),local_226c,local_2270);
        }
        ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: onInputSelection end");
      }
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_INPUT_SELECTION end");
      plVar43 = local_2158;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2158 != (long *)0x0) {
        plVar36 = local_2158 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2158 + 0x10))(local_2158);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x1b:
                    /* try { // try from 00245e78 to 00245e7b has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_BULK_DATA");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      iStack_2114 = 0;
      local_2110._0_4_ = 0;
      local_2110._4_4_ = 0;
                    /* try { // try from 00245ea0 to 00245ea3 has its CatchHandler @ 0024d300 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00245eb0 to 00245eb3 has its CatchHandler @ 0024d2d4 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
        puVar30 = (undefined4 *)
                  CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
                    /* try { // try from 00245ef0 to 00245f0b has its CatchHandler @ 0024d300 */
        (**(code **)(**(long **)((long)param_1 + 0xb8) + 0x98))
                  (*(long **)((long)param_1 + 0xb8),*(undefined8 *)(puVar30 + 2),*puVar30);
      }
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_BULK_DATA end");
      plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      local_2110 = plVar43;
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x1c:
                    /* try { // try from 00245f90 to 00245f93 has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_VR_TEXT");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_21a0 = (uint *)0x0;
      local_2198 = (long *)0x0;
                    /* try { // try from 00245fb8 to 00245fbb has its CatchHandler @ 0024d240 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00245fc8 to 00245fcb has its CatchHandler @ 0024d220 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_21a0);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
                    /* try { // try from 00245ff4 to 00245ff7 has its CatchHandler @ 0024d240 */
        Json::Reader::Reader((Reader *)&local_2118);
                    /* try { // try from 00246004 to 00246007 has its CatchHandler @ 0024d218 */
        Json::Value::Value((Value *)&local_2140,0);
        local_2008.tv_sec = (__time_t)&local_1ff8;
                    /* try { // try from 00246024 to 00246027 has its CatchHandler @ 0024d210 */
        FUN_00244410(&local_2008,*(long *)(local_21a0 + 2),
                     *(long *)(local_21a0 + 2) + (ulong)*local_21a0);
                    /* try { // try from 00246038 to 0024603b has its CatchHandler @ 0024d1d4 */
        cVar14 = Json::Reader::parse((Reader *)&local_2118,(string *)&local_2008,
                                     (Value *)&local_2140,true);
        if ((ulong *)local_2008.tv_sec != &local_1ff8) {
          operator_delete((void *)local_2008.tv_sec);
        }
        if (cVar14 != '\0') {
          memset(&local_2008,0,0x2008);
                    /* try { // try from 00246078 to 0024611b has its CatchHandler @ 0024d210 */
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"source");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 != '\0') {
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"sequence");
            cVar14 = Json::Value::isInt(pVVar25);
            if (cVar14 != '\0') {
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"source");
              iVar19 = Json::Value::asInt(pVVar25);
              iVar16 = 1;
              if (iVar19 != 1) {
                iVar16 = (uint)(iVar19 == 2) << 1;
              }
              local_2008.tv_sec = CONCAT44(local_2008.tv_sec._4_4_,iVar16);
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"sequence");
              uVar17 = Json::Value::asInt(pVVar25);
              local_2008.tv_sec = CONCAT44(uVar17,(undefined4)local_2008.tv_sec);
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"text");
              cVar14 = Json::Value::isString(pVVar25);
              if (cVar14 != '\0') {
                Json::Value::operator[]((Value *)&local_2140,"text");
                Json::Value::asString_abi_cxx11_();
                    /* try { // try from 00246130 to 00246133 has its CatchHandler @ 0024d740 */
                Util::subUtf8String((Util *)&local_2180,&local_2160,0xfff);
                if (local_2160 != auStack_2150) {
                  operator_delete(local_2160);
                }
                puVar7 = local_2180;
                memcpy(&local_2008.tv_nsec,local_2180,(size_t)local_2178);
                if (puVar7 != auStack_2170) {
                  operator_delete(puVar7);
                }
              }
                    /* try { // try from 0024617c to 002461af has its CatchHandler @ 0024d210 */
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"html");
              cVar14 = Json::Value::isString(pVVar25);
              if (cVar14 != '\0') {
                    /* try { // try from 0024d45c to 0024d463 has its CatchHandler @ 0024d210 */
                pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"html");
                pcVar37 = (char *)Json::Value::asCString(pVVar25);
                snprintf(acStack_1000,0xfff,"%s",pcVar37);
              }
              pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x120);
              if (pcVar33 != IECCallback::onVRTextReceived) {
                (*pcVar33)(*(long **)((long)param_1 + 0xb8),&local_2008);
              }
              goto LAB_002461b0;
            }
          }
                    /* try { // try from 0024b2d4 to 0024b2d7 has its CatchHandler @ 0024d210 */
          ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_VR_TEXT invalid json data");
        }
LAB_002461b0:
        Json::Value::~Value((Value *)&local_2140);
        if (local_2030 != auStack_2020) {
          operator_delete(local_2030);
        }
        if (local_2078 != auStack_2068) {
          operator_delete(local_2078);
        }
        plVar13 = local_2080;
        lVar38 = local_2090;
        lVar12 = local_2098;
        plVar36 = local_20a0;
        lVar11 = local_20a8;
        lVar21 = CONCAT44(uStack_20b4,local_20b8);
        plVar43 = local_20a0;
        while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
          lVar42 = *plVar43;
          lVar3 = lVar42 + 0x200;
          do {
            if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
              operator_delete(*(void **)(lVar42 + 0x18));
            }
            lVar42 = lVar42 + 0x40;
          } while (lVar3 != lVar42);
        }
        if (plVar36 == plVar13) {
          for (; lVar21 != lVar12; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
        }
        else {
          for (; lVar21 != lVar11; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
          for (; lVar12 != lVar38; lVar38 = lVar38 + 0x40) {
            if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
              operator_delete(*(void **)(lVar38 + 0x18));
            }
          }
        }
        if (local_20c8 != (void *)0x0) {
          plVar43 = local_2080 + 1;
          for (plVar36 = local_20a0; plVar36 < plVar43; plVar36 = plVar36 + 1) {
            operator_delete((void *)*plVar36);
          }
          operator_delete(local_20c8);
        }
        pvVar41 = (void *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        if (pvVar41 != (void *)0x0) {
          puVar26 = (undefined8 *)(local_20d0 + 8);
          puVar39 = local_20f0;
          if (local_20f0 < puVar26) {
            do {
              puVar40 = puVar39 + 1;
              operator_delete((void *)*puVar39);
              puVar39 = puVar40;
            } while (puVar40 < puVar26);
            pvVar41 = (void *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118)
                                      );
          }
          operator_delete(pvVar41);
        }
      }
                    /* try { // try from 00249a1c to 00249a1f has its CatchHandler @ 0024d240 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_VR_TEXT end");
      plVar43 = local_2198;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2198 != (long *)0x0) {
        plVar36 = local_2198 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2198 + 0x10))(local_2198);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x1e:
                    /* try { // try from 00245958 to 0024595b has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_INPUT_TEXT");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2160 = (uint *)0x0;
      local_2158 = (long *)0x0;
                    /* try { // try from 00245980 to 00245983 has its CatchHandler @ 0024d7d8 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00245990 to 00245993 has its CatchHandler @ 0024d38c */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2160);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
                    /* try { // try from 002459b8 to 002459bb has its CatchHandler @ 0024d7d8 */
        Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 002459c8 to 002459cb has its CatchHandler @ 0024d384 */
        Json::Value::Value((Value *)&local_2118,0);
        local_2140 = (uint *)&local_2130;
                    /* try { // try from 002459ec to 002459ef has its CatchHandler @ 0024d37c */
        FUN_00244410((string *)&local_2140,*(long *)(local_2160 + 2),
                     *(long *)(local_2160 + 2) + (ulong)*local_2160);
                    /* try { // try from 00245a00 to 00245a03 has its CatchHandler @ 0024d340 */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2140,
                                     (Value *)&local_2118,true);
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
        if (cVar14 != '\0') {
                    /* try { // try from 00245a30 to 00245a37 has its CatchHandler @ 0024d37c */
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"text");
          cVar14 = Json::Value::isString(pVVar25);
          if (cVar14 != '\0') {
            plVar43 = *(long **)((long)param_1 + 0xb8);
            pcVar33 = *(code **)(*plVar43 + 0x118);
                    /* try { // try from 0024bb54 to 0024bb77 has its CatchHandler @ 0024d37c */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"text");
            uVar28 = Json::Value::asCString(pVVar25);
            if (pcVar33 != IECCallback::onInputText) {
              (*pcVar33)(plVar43,uVar28);
            }
          }
        }
        Json::Value::~Value((Value *)&local_2118);
        if (local_1f20 != auStack_1f10) {
          operator_delete(local_1f20);
        }
        if (local_1f68 != auStack_1f58) {
          operator_delete(local_1f68);
        }
        plVar13 = local_1f70;
        lVar38 = local_1f80;
        lVar12 = local_1f88;
        plVar36 = local_1f90;
        lVar11 = local_1f98;
        lVar21 = CONCAT44(uStack_1fa4,local_1fa8);
        plVar43 = local_1f90;
        while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
          lVar42 = *plVar43;
          lVar3 = lVar42 + 0x200;
          do {
            if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
              operator_delete(*(void **)(lVar42 + 0x18));
            }
            lVar42 = lVar42 + 0x40;
          } while (lVar3 != lVar42);
        }
        if (plVar36 == plVar13) {
          for (; lVar21 != lVar12; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
        }
        else {
          for (; lVar21 != lVar11; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
          for (; lVar12 != lVar38; lVar38 = lVar38 + 0x40) {
            if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
              operator_delete(*(void **)(lVar38 + 0x18));
            }
          }
        }
        if (local_1fb8 != (void *)0x0) {
          plVar43 = local_1f70 + 1;
          for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
            operator_delete((void *)*plVar36);
          }
          operator_delete(local_1fb8);
        }
        if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
          puVar26 = (undefined8 *)(local_1fc0 + 8);
          for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
            operator_delete((void *)*puVar39);
          }
          operator_delete((void *)local_2008.tv_sec);
        }
      }
                    /* try { // try from 002496c8 to 002496cb has its CatchHandler @ 0024d7d8 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_INPUT_TEXT end");
      plVar43 = local_2158;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2158 != (long *)0x0) {
        plVar36 = local_2158 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2158 + 0x10))(local_2158);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x1f:
                    /* try { // try from 00245b58 to 00245b5b has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PAGE_LIST");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2160 = (uint *)0x0;
      local_2158 = (long *)0x0;
                    /* try { // try from 00245b80 to 00245b83 has its CatchHandler @ 0024d338 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00245b90 to 00245b93 has its CatchHandler @ 0024d318 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2160);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
                    /* try { // try from 00245bb8 to 00245bbb has its CatchHandler @ 0024d338 */
        Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 00245bc8 to 00245bcb has its CatchHandler @ 0024d310 */
        Json::Value::Value((Value *)&local_2118,0);
        local_2140 = (uint *)&local_2130;
                    /* try { // try from 00245bec to 00245bef has its CatchHandler @ 0024d308 */
        FUN_00244410((string *)&local_2140,*(long *)(local_2160 + 2),
                     *(long *)(local_2160 + 2) + (ulong)*local_2160);
                    /* try { // try from 00245c00 to 00245c03 has its CatchHandler @ 0024d270 */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2140,
                                     (Value *)&local_2118,true);
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
        if (cVar14 != '\0') {
                    /* try { // try from 00245c30 to 00245c6f has its CatchHandler @ 0024d308 */
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"cnt");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') {
LAB_00245c40:
            iVar16 = 0;
LAB_00245c44:
            plVar43 = *(long **)((long)param_1 + 0xb8);
            pvVar41 = (void *)0x0;
            pcVar33 = *(code **)(*plVar43 + 0x128);
            iVar19 = iVar16;
            if (pcVar33 != IECCallback::onPageListReceived) {
LAB_00245c64:
              (*pcVar33)(plVar43,pvVar41,iVar19);
              if (pvVar41 != (void *)0x0) goto LAB_00245c74;
            }
          }
          else {
                    /* try { // try from 0024b5dc to 0024b86b has its CatchHandler @ 0024d308 */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"list");
            cVar14 = Json::Value::isArray(pVVar25);
            if (cVar14 == '\0') goto LAB_00245c40;
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"list");
            iVar16 = Json::Value::size(pVVar25);
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"cnt");
            iVar19 = Json::Value::asInt(pVVar25);
            if (iVar19 < iVar16) {
              iVar16 = iVar19;
            }
            if (iVar16 < 1) goto LAB_00245c44;
            pvVar41 = operator_new__((long)iVar16 * 0xd8);
            iVar19 = 0;
            memset(pvVar41,0,(long)iVar16 * 0xd8);
            local_2250 = 1;
            do {
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"list");
              pVVar25 = (Value *)Json::Value::operator[](pVVar25,iVar19);
              pVVar27 = (Value *)Json::Value::operator[](pVVar25,"page");
              cVar14 = Json::Value::isInt(pVVar27);
              if (cVar14 == '\0') {
LAB_0024b678:
                ecLog(1,2,&DAT_003e7610,
                      "[EventManager]eventLoop: ET_PAGE_LIST: the %dth element in list is not right json format"
                      ,local_2250 & 0xffffffff);
              }
              else {
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"name");
                cVar14 = Json::Value::isString(pVVar27);
                if (cVar14 == '\0') goto LAB_0024b678;
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"icon_md5");
                cVar14 = Json::Value::isString(pVVar27);
                if (cVar14 == '\0') goto LAB_0024b678;
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"page");
                uVar17 = Json::Value::asInt(pVVar27);
                lVar21 = local_2250 * 0xd8;
                *(undefined4 *)((long)pvVar41 + lVar21 + -0xd8) = uVar17;
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"name");
                pcVar37 = (char *)Json::Value::asCString(pVVar27);
                snprintf((char *)((long)pvVar41 + lVar21 + -0xd0),0x80,"%s",pcVar37);
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"icon_md5");
                pcVar37 = (char *)Json::Value::asCString(pVVar27);
                snprintf((char *)((long)pvVar41 + lVar21 + -0x50),0x41,"%s",pcVar37);
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"installState");
                cVar14 = Json::Value::isInt(pVVar27);
                if (cVar14 != '\0') {
                  pVVar27 = (Value *)Json::Value::operator[](pVVar25,"installState");
                  uVar17 = Json::Value::asInt(pVVar27);
                  *(undefined4 *)((long)pvVar41 + lVar21 + -0xc) = uVar17;
                }
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"type");
                cVar14 = Json::Value::isInt(pVVar27);
                if (cVar14 != '\0') {
                  pVVar27 = (Value *)Json::Value::operator[](pVVar25,"type");
                  uVar17 = Json::Value::asInt(pVVar27);
                  *(undefined4 *)((long)pvVar41 + lVar21 + -0xd4) = uVar17;
                }
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"packageSize");
                cVar14 = Json::Value::isInt(pVVar27);
                if (cVar14 != '\0') {
                  pVVar27 = (Value *)Json::Value::operator[](pVVar25,"packageSize");
                  uVar17 = Json::Value::asInt(pVVar27);
                  *(undefined4 *)((long)pvVar41 + lVar21 + -8) = uVar17;
                }
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"sequence");
                cVar14 = Json::Value::isInt(pVVar27);
                if (cVar14 != '\0') {
                  pVVar25 = (Value *)Json::Value::operator[](pVVar25,"sequence");
                  uVar17 = Json::Value::asInt(pVVar25);
                  *(undefined4 *)((long)pvVar41 + lVar21 + -4) = uVar17;
                }
              }
              iVar19 = iVar19 + 1;
              local_2250 = local_2250 + 1;
            } while (iVar16 != iVar19);
            plVar43 = *(long **)((long)param_1 + 0xb8);
            pcVar33 = *(code **)(*plVar43 + 0x128);
            if (pcVar33 != IECCallback::onPageListReceived) goto LAB_00245c64;
LAB_00245c74:
            operator_delete__(pvVar41);
          }
        }
        Json::Value::~Value((Value *)&local_2118);
        if (local_1f20 != auStack_1f10) {
          operator_delete(local_1f20);
        }
        if (local_1f68 != auStack_1f58) {
          operator_delete(local_1f68);
        }
        plVar13 = local_1f70;
        lVar38 = local_1f80;
        lVar12 = local_1f88;
        plVar36 = local_1f90;
        lVar11 = local_1f98;
        lVar21 = CONCAT44(uStack_1fa4,local_1fa8);
        plVar43 = local_1f90;
        while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
          lVar42 = *plVar43;
          lVar3 = lVar42 + 0x200;
          do {
            if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
              operator_delete(*(void **)(lVar42 + 0x18));
            }
            lVar42 = lVar42 + 0x40;
          } while (lVar3 != lVar42);
        }
        if (plVar36 == plVar13) {
          for (; lVar21 != lVar12; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
        }
        else {
          for (; lVar21 != lVar11; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
          for (; lVar12 != lVar38; lVar38 = lVar38 + 0x40) {
            if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
              operator_delete(*(void **)(lVar38 + 0x18));
            }
          }
        }
        if (local_1fb8 != (void *)0x0) {
          plVar43 = local_1f70 + 1;
          for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
            operator_delete((void *)*plVar36);
          }
          operator_delete(local_1fb8);
        }
        if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
          puVar26 = (undefined8 *)(local_1fc0 + 8);
          for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
            operator_delete((void *)*puVar39);
          }
          operator_delete((void *)local_2008.tv_sec);
        }
      }
                    /* try { // try from 00249900 to 00249903 has its CatchHandler @ 0024d338 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PAGE_LIST end");
      plVar43 = local_2158;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2158 != (long *)0x0) {
        plVar36 = local_2158 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2158 + 0x10))(local_2158);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x20:
                    /* try { // try from 002462c8 to 002462cb has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PAGE_ICON");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      iStack_2114 = 0;
      local_2110._0_4_ = 0;
      local_2110._4_4_ = 0;
                    /* try { // try from 002462f0 to 002462f3 has its CatchHandler @ 0024d1cc */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00246300 to 00246303 has its CatchHandler @ 0024d1a0 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
        piVar35 = (int *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        iVar16 = *piVar35;
        piVar35 = *(int **)(piVar35 + 2);
        if (iVar16 < 4) {
          uVar22 = 0;
          iVar19 = 0;
        }
        else {
          iVar19 = *piVar35;
          iVar16 = iVar16 + -4;
          uVar22 = (ulong)iVar19;
          piVar35 = piVar35 + 1;
          if (0x555555555555555 < uVar22) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0024d19c to 0024d19f has its CatchHandler @ 0024d1cc */
            __cxa_throw_bad_array_new_length();
          }
        }
                    /* try { // try from 00246360 to 00246403 has its CatchHandler @ 0024d1cc */
        __s = operator_new__(uVar22 * 0x18);
        memset(__s,0,uVar22 * 0x18);
        iVar32 = 0;
        piVar23 = __s;
        if (0 < iVar19 && 0 < iVar16) {
          do {
            *piVar23 = *piVar35;
            iVar32 = iVar32 + 1;
            piVar23[1] = piVar35[1];
            iVar5 = piVar35[2];
            piVar23[4] = iVar5;
            iVar5 = iVar5 + 0xc;
            *(int **)(piVar23 + 2) = piVar35 + 3;
            iVar16 = iVar16 - iVar5;
            piVar35 = (int *)((long)piVar35 + (long)iVar5);
            piVar23 = piVar23 + 6;
          } while (0 < iVar16 && iVar32 < iVar19);
        }
        pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x130);
        if (pcVar33 != IECCallback::onPageIconReceived) {
                    /* try { // try from 0024c724 to 0024c727 has its CatchHandler @ 0024d1cc */
          (*pcVar33)(*(long **)((long)param_1 + 0xb8),__s,iVar19);
        }
        operator_delete__(__s);
      }
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PAGE_ICON end");
      plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      local_2110 = plVar43;
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x21:
                    /* try { // try from 00246488 to 0024648b has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_WEATHER");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      iStack_2114 = 0;
      local_2110._0_4_ = 0;
      local_2110._4_4_ = 0;
                    /* try { // try from 002464b0 to 002464b3 has its CatchHandler @ 0024d194 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 002464c0 to 002464c3 has its CatchHandler @ 0024d0a8 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
        pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x148);
        if (pcVar33 != IECCallback::onWeatherReceived) {
          puVar30 = (undefined4 *)
                    CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
                    /* try { // try from 0024c6f4 to 0024c6f7 has its CatchHandler @ 0024d194 */
          (*pcVar33)(*(long **)((long)param_1 + 0xb8),*(undefined8 *)(puVar30 + 2),*puVar30);
        }
      }
                    /* try { // try from 00246514 to 00246517 has its CatchHandler @ 0024d194 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_WEATHER end");
      plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      local_2110 = plVar43;
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x22:
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_VR_TIPS");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      iStack_2114 = 0;
      local_2110._0_4_ = 0;
      local_2110._4_4_ = 0;
                    /* try { // try from 002467f0 to 002467f3 has its CatchHandler @ 0024d16c */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00246800 to 00246803 has its CatchHandler @ 0024cdcc */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
        pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x150);
        if (pcVar33 != IECCallback::onVRTipsReceived) {
          puVar30 = (undefined4 *)
                    CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
                    /* try { // try from 0024c6ac to 0024c6af has its CatchHandler @ 0024d16c */
          (*pcVar33)(*(long **)((long)param_1 + 0xb8),*(undefined8 *)(puVar30 + 2),*puVar30);
        }
      }
                    /* try { // try from 00246854 to 00246857 has its CatchHandler @ 0024d16c */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_VR_TIPS end");
      plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      local_2110 = plVar43;
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x23:
                    /* try { // try from 002468dc to 002468df has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_OTA_DOWNLOAD_FROM_PHONE");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      iStack_2114 = 0;
      local_2110._0_4_ = 0;
      local_2110._4_4_ = 0;
                    /* try { // try from 00246904 to 00246907 has its CatchHandler @ 0024d014 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00246914 to 00246917 has its CatchHandler @ 0024d59c */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
                    /* try { // try from 00246948 to 0024697f has its CatchHandler @ 0024d014 */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                   Singleton<CarbitECSDK::OTAManager>::createInstance);
        puVar7 = (uint *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        OTAManager::addOTAPhoneDownloadResult
                  (Singleton<CarbitECSDK::OTAManager>::sInstance,*(void **)(puVar7 + 2),*puVar7);
      }
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_OTA_DOWNLOAD_FROM_PHONE end");
      plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      local_2110 = plVar43;
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x24:
      local_2008.tv_sec = (__time_t)&local_1ff8;
                    /* try { // try from 00246a0c to 00246a0f has its CatchHandler @ 0024d724 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00246a1c to 00246a1f has its CatchHandler @ 0024d5c4 */
      AEvent::findInt32(pAVar10,(string *)&local_2008,&local_2118);
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      }
      break;
    case 0x25:
                    /* try { // try from 002488dc to 002488df has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: EC_PHONE_CONTROL_CAR");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      iStack_2114 = 0;
      local_2110._0_4_ = 0;
      local_2110._4_4_ = 0;
                    /* try { // try from 00248904 to 00248907 has its CatchHandler @ 0024d434 */
      FUN_00244410(&local_2008,"control","");
                    /* try { // try from 00248914 to 00248917 has its CatchHandler @ 0024d408 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
        pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x158);
        if (pcVar33 != IECCallback::onPhoneControlCarRequest) {
          puVar30 = (undefined4 *)
                    CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
                    /* try { // try from 0024c698 to 0024c69b has its CatchHandler @ 0024d434 */
          (*pcVar33)(*(long **)((long)param_1 + 0xb8),*(undefined8 *)(puVar30 + 2),*puVar30);
        }
      }
                    /* try { // try from 00248968 to 0024896b has its CatchHandler @ 0024d434 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: EC_PHONE_CONTROL_CAR end");
      plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      local_2110 = plVar43;
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x26:
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_HUD_ROAD_JUNCTION_PICTURE");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      iStack_2114 = 0;
      local_2110._0_4_ = 0;
      local_2110._4_4_ = 0;
                    /* try { // try from 002481b0 to 002481b3 has its CatchHandler @ 0024d520 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 002481c0 to 002481c3 has its CatchHandler @ 0024d4f4 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 == '\0') {
LAB_00248224:
                    /* try { // try from 00248238 to 0024823b has its CatchHandler @ 0024d520 */
        ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_HUD_ROAD_JUNCTION_PICTURE end");
      }
      else {
        puVar7 = (uint *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        pbVar31 = *(byte **)(puVar7 + 2);
        uVar18 = *puVar7;
        local_2008.tv_nsec = 0;
        local_1ff8 = 0;
        local_2008.tv_sec = (__time_t)*pbVar31;
        if (*pbVar31 != 1) {
LAB_00248208:
          pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x30);
          if (pcVar33 != IECCallback::onPhoneAppHUDRoadJunctionPicture) {
                    /* try { // try from 0024c6c4 to 0024c6c7 has its CatchHandler @ 0024d520 */
            (*pcVar33)(*(long **)((long)param_1 + 0xb8),&local_2008);
          }
          goto LAB_00248224;
        }
        if (0x17 < uVar18) {
          local_2008.tv_nsec = (long)(pbVar31 + 9);
          local_2008.tv_sec = CONCAT44(*(undefined4 *)(pbVar31 + 1),1);
          local_1ff8 = (ulong)*(uint *)(pbVar31 + 5);
          if (*(uint *)(pbVar31 + 5) != uVar18 - 9) {
                    /* try { // try from 0024c418 to 0024c41b has its CatchHandler @ 0024d520 */
            ecLog(1,4,"ERROR",
                  "[EventManager]eventLoop: ET_APP_HUD_ROAD_JUNCTION_PICTURE pictureLength is error, picture.pictureLength = %u, totalSize = %d"
                 );
          }
          goto LAB_00248208;
        }
                    /* try { // try from 0024c84c to 0024c84f has its CatchHandler @ 0024d520 */
        ecLog(1,4,"ERROR",
              "[EventManager]eventLoop: ET_APP_HUD_ROAD_JUNCTION_PICTURE picture data is error, totalSize = %d"
              ,uVar18);
      }
      plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      local_2110 = plVar43;
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x27:
                    /* try { // try from 00249084 to 00249087 has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PAGE_INSTALL_RESULT");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2180 = (uint *)0x0;
      local_2178 = (long *)0x0;
                    /* try { // try from 002490ac to 002490af has its CatchHandler @ 0024d8e0 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 002490bc to 002490bf has its CatchHandler @ 0024d980 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2180);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
                    /* try { // try from 002490e4 to 002490e7 has its CatchHandler @ 0024d8e0 */
        Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 002490f4 to 002490f7 has its CatchHandler @ 0024d978 */
        Json::Value::Value((Value *)&local_2118,0);
        local_2140 = (uint *)&local_2130;
                    /* try { // try from 00249118 to 0024911b has its CatchHandler @ 0024d970 */
        FUN_00244410((string *)&local_2140,*(long *)(local_2180 + 2),
                     *(long *)(local_2180 + 2) + (ulong)*local_2180);
                    /* try { // try from 0024912c to 0024912f has its CatchHandler @ 0024d940 */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2140,
                                     (Value *)&local_2118,true);
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
        if (cVar14 != '\0') {
                    /* try { // try from 0024915c to 0024919f has its CatchHandler @ 0024d970 */
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"cnt");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') {
LAB_0024916c:
            iVar16 = 0;
LAB_00249170:
            plVar43 = *(long **)((long)param_1 + 0xb8);
            pcVar33 = *(code **)(*plVar43 + 0x138);
            if (pcVar33 != IECCallback::onPageInstallResult) {
              local_2240 = (void *)0x0;
              iVar19 = iVar16;
LAB_00249190:
              (*pcVar33)(plVar43,local_2240,iVar19);
              if (local_2240 != (void *)0x0) goto LAB_002491a4;
            }
          }
          else {
                    /* try { // try from 0024b8a0 to 0024bab3 has its CatchHandler @ 0024d970 */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"list");
            cVar14 = Json::Value::isArray(pVVar25);
            if (cVar14 == '\0') goto LAB_0024916c;
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"list");
            iVar16 = Json::Value::size(pVVar25);
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"cnt");
            iVar19 = Json::Value::asInt(pVVar25);
            if (iVar19 < iVar16) {
              iVar16 = iVar19;
            }
            if (iVar16 < 1) goto LAB_00249170;
            local_2240 = operator_new__((long)iVar16 * 0x114);
            iVar19 = 0;
            memset(local_2240,0,(long)iVar16 * 0x114);
            local_2250 = 1;
            do {
              pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"list");
              pVVar25 = (Value *)Json::Value::operator[](pVVar25,iVar19);
              pVVar27 = (Value *)Json::Value::operator[](pVVar25,"page");
              cVar14 = Json::Value::isInt(pVVar27);
              if (cVar14 == '\0') {
LAB_0024b944:
                ecLog(1,2,&DAT_003e7610,
                      "[EventManager]eventLoop: ET_PAGE_INSTALL_RESULT: the %dth element in list is not right json format"
                      ,local_2250 & 0xffffffff);
              }
              else {
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"installState");
                cVar14 = Json::Value::isInt(pVVar27);
                if (cVar14 == '\0') goto LAB_0024b944;
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"page");
                uVar17 = Json::Value::asInt(pVVar27);
                lVar21 = local_2250 * 0x114;
                *(undefined4 *)((long)local_2240 + lVar21 + -0x114) = uVar17;
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"installState");
                uVar17 = Json::Value::asInt(pVVar27);
                *(undefined4 *)((long)local_2240 + lVar21 + -0x10c) = uVar17;
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"progress");
                cVar14 = Json::Value::isDouble(pVVar27);
                if (cVar14 == '\0') {
                  uVar17 = 0;
                }
                else {
                  pVVar27 = (Value *)Json::Value::operator[](pVVar25,"progress");
                  uVar17 = Json::Value::asFloat(pVVar27);
                }
                *(undefined4 *)((long)local_2240 + lVar21 + -0x108) = uVar17;
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"packageSize");
                cVar14 = Json::Value::isInt(pVVar27);
                if (cVar14 == '\0') {
                  uVar17 = 0;
                }
                else {
                  pVVar27 = (Value *)Json::Value::operator[](pVVar25,"packageSize");
                  uVar17 = Json::Value::asInt(pVVar27);
                }
                *(undefined4 *)((long)local_2240 + lVar21 + -0x104) = uVar17;
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"note");
                cVar14 = Json::Value::isString(pVVar27);
                if (cVar14 != '\0') {
                  Json::Value::operator[](pVVar25,"note");
                  Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0024bac0 to 0024bac3 has its CatchHandler @ 0024d9e0 */
                  Util::subUtf8String((Util *)&local_2160,(string *)&local_2140,0xff);
                  if (local_2140 != (uint *)&local_2130) {
                    operator_delete(local_2140);
                  }
                  puVar7 = local_2160;
                  memcpy((void *)((long)local_2240 + lVar21 + -0x100),local_2160,(size_t)local_2158)
                  ;
                  if (puVar7 != auStack_2150) {
                    operator_delete(puVar7);
                  }
                }
                    /* try { // try from 0024bb10 to 0024bb2f has its CatchHandler @ 0024d970 */
                pVVar27 = (Value *)Json::Value::operator[](pVVar25,"type");
                cVar14 = Json::Value::isInt(pVVar27);
                if (cVar14 != '\0') {
                  pVVar25 = (Value *)Json::Value::operator[](pVVar25,"type");
                  uVar17 = Json::Value::asInt(pVVar25);
                  *(undefined4 *)((long)local_2240 + lVar21 + -0x110) = uVar17;
                }
              }
              iVar19 = iVar19 + 1;
              local_2250 = local_2250 + 1;
            } while (iVar19 != iVar16);
            plVar43 = *(long **)((long)param_1 + 0xb8);
            pcVar33 = *(code **)(*plVar43 + 0x138);
            if (pcVar33 != IECCallback::onPageInstallResult) goto LAB_00249190;
LAB_002491a4:
            operator_delete__(local_2240);
          }
        }
        Json::Value::~Value((Value *)&local_2118);
        if (local_1f20 != auStack_1f10) {
          operator_delete(local_1f20);
        }
        if (local_1f68 != auStack_1f58) {
          operator_delete(local_1f68);
        }
        plVar13 = local_1f70;
        lVar38 = local_1f80;
        lVar12 = local_1f88;
        plVar36 = local_1f90;
        lVar11 = local_1f98;
        lVar21 = CONCAT44(uStack_1fa4,local_1fa8);
        plVar43 = local_1f90;
        while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
          lVar42 = *plVar43;
          lVar3 = lVar42 + 0x200;
          do {
            if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
              operator_delete(*(void **)(lVar42 + 0x18));
            }
            lVar42 = lVar42 + 0x40;
          } while (lVar3 != lVar42);
        }
        if (plVar36 == plVar13) {
          for (; lVar21 != lVar12; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
        }
        else {
          for (; lVar21 != lVar11; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
          for (; lVar12 != lVar38; lVar38 = lVar38 + 0x40) {
            if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
              operator_delete(*(void **)(lVar38 + 0x18));
            }
          }
        }
        if (local_1fb8 != (void *)0x0) {
          plVar43 = local_1f70 + 1;
          for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
            operator_delete((void *)*plVar36);
          }
          operator_delete(local_1fb8);
        }
        if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
          puVar26 = (undefined8 *)(local_1fc0 + 8);
          for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
            operator_delete((void *)*puVar39);
          }
          operator_delete((void *)local_2008.tv_sec);
        }
      }
                    /* try { // try from 00249b38 to 00249b3b has its CatchHandler @ 0024d8e0 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PAGE_INSTALL_RESULT end");
      plVar43 = local_2178;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2178 != (long *)0x0) {
        plVar36 = local_2178 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2178 + 0x10))(local_2178);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x28:
                    /* try { // try from 00248d2c to 00248d2f has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_PAGE_STATUS");
      pAVar10 = local_2200;
      local_2140 = (uint *)&local_2130;
      local_2160 = (uint *)((ulong)local_2160 & 0xffffffff00000000);
      local_21a0 = (uint *)((ulong)local_21a0 & 0xffffffff00000000);
      local_2180 = (uint *)((ulong)local_2180 & 0xffffffff00000000);
                    /* try { // try from 00248d60 to 00248d63 has its CatchHandler @ 0024da08 */
      FUN_00244410((string *)&local_2140,&DAT_003f2218,&DAT_003f221c);
                    /* try { // try from 00248d70 to 00248d73 has its CatchHandler @ 0024d9fc */
      cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2140,(int *)&local_21a0);
      pAVar10 = local_2200;
      if (cVar14 == '\0') {
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
      }
      else {
        local_2118._0_2_ = SUB82(&local_2108,0);
        local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
        iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
                    /* try { // try from 0024a15c to 0024a15f has its CatchHandler @ 0024cef8 */
        FUN_00244410((string *)&local_2118,"status","");
                    /* try { // try from 0024a16c to 0024a16f has its CatchHandler @ 0024ce50 */
        cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2118,(int *)&local_2180);
        pAVar10 = local_2200;
        cVar15 = '\0';
        if (cVar14 != '\0') {
          local_2008.tv_sec = (__time_t)&local_1ff8;
                    /* try { // try from 0024b420 to 0024b423 has its CatchHandler @ 0024d8d4 */
          FUN_00244410(&local_2008,&DAT_003f0e58,&DAT_003f0e5c);
                    /* try { // try from 0024b430 to 0024b433 has its CatchHandler @ 0024d8b0 */
          cVar15 = AEvent::findInt32(pAVar10,(string *)&local_2008,(int *)&local_2160);
          if ((ulong *)local_2008.tv_sec != &local_1ff8) {
            operator_delete((void *)local_2008.tv_sec);
          }
        }
        piVar35 = (int *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        if (piVar35 != &local_2108) {
          operator_delete(piVar35);
        }
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
        if (cVar15 != '\0') {
          pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x140);
          if (pcVar33 != IECCallback::onPageStatusChanged) {
                    /* try { // try from 0024a1d0 to 0024a1d3 has its CatchHandler @ 0024d724 */
            (*pcVar33)(*(long **)((long)param_1 + 0xb8),(ulong)local_21a0 & 0xffffffff,
                       (ulong)local_2180 & 0xffffffff,(ulong)local_2160 & 0xffffffff);
          }
        }
      }
                    /* try { // try from 00248dac to 00248dcf has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_PAGE_STATUS page=%d, status = %d end"
            ,(ulong)local_21a0 & 0xffffffff,(ulong)local_2180 & 0xffffffff);
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      break;
    case 0x29:
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_MOBILE_PHONE_NOTIFICATION");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2180 = (uint *)0x0;
      local_2178 = (long *)0x0;
                    /* try { // try from 00248df4 to 00248df7 has its CatchHandler @ 0024d91c */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00248e04 to 00248e07 has its CatchHandler @ 0024d8fc */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2180);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 == '\0') {
LAB_00249c60:
                    /* try { // try from 00249c74 to 00249c77 has its CatchHandler @ 0024d91c */
        ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_MOBILE_PHONE_NOTIFICATION end");
      }
      else {
        uVar18 = *local_2180;
        pcVar37 = *(char **)(local_2180 + 2);
                    /* try { // try from 00248e38 to 00248e3b has its CatchHandler @ 0024d91c */
        Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 00248e48 to 00248e4b has its CatchHandler @ 0024d8f4 */
        Json::Value::Value((Value *)&local_2140,0);
        local_2118._0_2_ = 0;
        local_2118._2_2_ = 0;
        iStack_2114 = 0;
        local_2110 = (long *)0x0;
        local_2108 = 0;
        uStack_2104 = 0;
        local_2100 = (uint *)0x0;
        local_20f8 = (uint *)0x0;
        local_20f0 = (undefined8 *)0x0;
        iVar16 = 1;
        local_20e8 = 0;
        if (*pcVar37 != '\0') {
          local_2108 = *(int *)(pcVar37 + 3);
          local_2110 = (long *)(pcVar37 + 7);
          local_2118._0_2_ = *(undefined2 *)(pcVar37 + 1);
          iVar16 = local_2108 + 7;
        }
        if ((int)(uVar18 - iVar16) < 1) {
                    /* try { // try from 0024c468 to 0024c46b has its CatchHandler @ 0024cdc4 */
          ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_MOBILE_PHONE_NOTIFICATION: data error");
        }
        else {
          local_2160 = auStack_2150;
                    /* try { // try from 00248eb8 to 00248ebb has its CatchHandler @ 0024cdc4 */
          FUN_00244410((string *)&local_2160,pcVar37 + iVar16,
                       pcVar37 + iVar16 + (int)(uVar18 - iVar16));
                    /* try { // try from 00248ecc to 00248ecf has its CatchHandler @ 0024cd84 */
          cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2160,
                                       (Value *)&local_2140,true);
          if (local_2160 != auStack_2150) {
            operator_delete(local_2160);
          }
          if (cVar14 != '\0') {
                    /* try { // try from 00248efc to 00248f4b has its CatchHandler @ 0024cdc4 */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"appName");
            local_2100 = (uint *)Json::Value::asCString(pVVar25);
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"title");
            local_20f8 = (uint *)Json::Value::asCString(pVVar25);
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"context");
            local_20f0 = (undefined8 *)Json::Value::asCString(pVVar25);
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2140,"dateTime");
            local_20e8 = Json::Value::asCString(pVVar25);
            pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x180);
            if (pcVar33 != IECCallback::onPhoneNotification) {
                    /* try { // try from 0024c85c to 0024c85f has its CatchHandler @ 0024cdc4 */
              (*pcVar33)(*(long **)((long)param_1 + 0xb8),&local_2118);
            }
            Json::Value::~Value((Value *)&local_2140);
            if (local_1f20 != auStack_1f10) {
              operator_delete(local_1f20);
            }
            if (local_1f68 != auStack_1f58) {
              operator_delete(local_1f68);
            }
            plVar13 = local_1f70;
            lVar38 = local_1f80;
            lVar12 = local_1f88;
            plVar36 = local_1f90;
            lVar11 = local_1f98;
            lVar21 = CONCAT44(uStack_1fa4,local_1fa8);
            plVar43 = local_1f90;
            while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
              lVar42 = *plVar43;
              lVar3 = lVar42 + 0x200;
              do {
                if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
                  operator_delete(*(void **)(lVar42 + 0x18));
                }
                lVar42 = lVar42 + 0x40;
              } while (lVar3 != lVar42);
            }
            if (plVar36 == plVar13) {
              for (; lVar21 != lVar12; lVar21 = lVar21 + 0x40) {
                if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
                  operator_delete(*(void **)(lVar21 + 0x18));
                }
              }
            }
            else {
              for (; lVar21 != lVar11; lVar21 = lVar21 + 0x40) {
                if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
                  operator_delete(*(void **)(lVar21 + 0x18));
                }
              }
              for (; lVar12 != lVar38; lVar38 = lVar38 + 0x40) {
                if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
                  operator_delete(*(void **)(lVar38 + 0x18));
                }
              }
            }
            if (local_1fb8 != (void *)0x0) {
              plVar43 = local_1f70 + 1;
              for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
                operator_delete((void *)*plVar36);
              }
              operator_delete(local_1fb8);
            }
            if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
              puVar26 = (undefined8 *)(local_1fc0 + 8);
              for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
                operator_delete((void *)*puVar39);
              }
              operator_delete((void *)local_2008.tv_sec);
            }
            goto LAB_00249c60;
          }
                    /* try { // try from 0024b1ac to 0024b1af has its CatchHandler @ 0024cdc4 */
          ecLog(1,4,"ERROR",
                "[EventManager]eventLoop: ET_MOBILE_PHONE_NOTIFICATION: data error, no json");
        }
        Json::Value::~Value((Value *)&local_2140);
        if (local_1f20 != auStack_1f10) {
          operator_delete(local_1f20);
        }
        if (local_1f68 != auStack_1f58) {
          operator_delete(local_1f68);
        }
        plVar13 = local_1f70;
        lVar38 = local_1f80;
        lVar12 = local_1f88;
        plVar36 = local_1f90;
        lVar11 = local_1f98;
        lVar21 = CONCAT44(uStack_1fa4,local_1fa8);
        plVar43 = local_1f90;
        while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
          lVar42 = *plVar43;
          lVar3 = lVar42 + 0x200;
          do {
            if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
              operator_delete(*(void **)(lVar42 + 0x18));
            }
            lVar42 = lVar42 + 0x40;
          } while (lVar3 != lVar42);
        }
        if (plVar36 == plVar13) {
          for (; lVar21 != lVar12; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
        }
        else {
          for (; lVar21 != lVar11; lVar21 = lVar21 + 0x40) {
            if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
              operator_delete(*(void **)(lVar21 + 0x18));
            }
          }
          for (; lVar12 != lVar38; lVar38 = lVar38 + 0x40) {
            if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
              operator_delete(*(void **)(lVar38 + 0x18));
            }
          }
        }
        if (local_1fb8 != (void *)0x0) {
          plVar43 = local_1f70 + 1;
          for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
            operator_delete((void *)*plVar36);
          }
          operator_delete(local_1fb8);
        }
        if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
          puVar26 = (undefined8 *)(local_1fc0 + 8);
          for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
            operator_delete((void *)*puVar39);
          }
          operator_delete((void *)local_2008.tv_sec);
        }
      }
      plVar43 = local_2178;
      if (local_2178 != (long *)0x0) {
        plVar36 = local_2178 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2178 + 0x10))(local_2178);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
          }
        }
      }
      break;
    case 0x2a:
                    /* try { // try from 00247c8c to 00247c8f has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PHONE_BLUETOOTH_STATE");
      pAVar10 = local_2200;
      local_2118._0_2_ = SUB82(&local_2108,0);
      local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
      iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
      local_2008.tv_sec = 0;
      local_2008.tv_nsec = 0;
      local_1ff8 = 0;
      uStack_1ff0 = 0;
      local_1fe8 = 0;
      local_1fe0 = (undefined8 *)0x0;
      local_1fd8 = 0;
      local_1fd0 = 0;
      local_2160 = (uint *)((ulong)local_2160 & 0xffffffff00000000);
      local_2140 = (uint *)0x0;
      local_2138 = (long *)0x0;
                    /* try { // try from 00247cd0 to 00247cd3 has its CatchHandler @ 0024db88 */
      FUN_00244410((string *)&local_2118,"state","");
                    /* try { // try from 00247ce0 to 00247ce3 has its CatchHandler @ 0024db84 */
      cVar14 = AEvent::findInt32(pAVar10,(string *)&local_2118,(int *)&local_2160);
      piVar35 = (int *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
      if (piVar35 != &local_2108) {
        operator_delete(piVar35);
      }
      pAVar10 = local_2200;
      if (cVar14 != '\0') {
        local_2118._0_2_ = SUB82(&local_2108,0);
        local_2118._2_2_ = (undefined2)((ulong)&local_2108 >> 0x10);
        iStack_2114 = (int)((ulong)&local_2108 >> 0x20);
                    /* try { // try from 00247d24 to 00247d27 has its CatchHandler @ 0024db88 */
        FUN_00244410((string *)&local_2118,"phoneBtMac","");
                    /* try { // try from 00247d34 to 00247d37 has its CatchHandler @ 0024d05c */
        cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2118,(shared_ptr *)&local_2140);
        piVar35 = (int *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        if (piVar35 != &local_2108) {
          operator_delete(piVar35);
        }
        if (cVar14 != '\0') {
          uVar18 = *local_2140;
          if (0x40 < uVar18) {
            uVar18 = 0x40;
          }
          memcpy(&local_2008,*(void **)(local_2140 + 2),(ulong)uVar18);
        }
        pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x188);
        if (pcVar33 != IECCallback::onPhoneBluetoothState) {
                    /* try { // try from 0024c6e0 to 0024c6e3 has its CatchHandler @ 0024db88 */
          (*pcVar33)(*(long **)((long)param_1 + 0xb8),(ulong)local_2160 & 0xffffffff,&local_2008);
        }
      }
                    /* try { // try from 00247da8 to 00247dab has its CatchHandler @ 0024db88 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PHONE_BLUETOOTH_STATE end");
      plVar43 = local_2138;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2138 != (long *)0x0) {
        plVar36 = local_2138 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2138 + 0x10))(local_2138);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x2b:
                    /* try { // try from 00247e30 to 00247e33 has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_MUSIC_INFO_COVER");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      iStack_2114 = 0;
      local_2110._0_4_ = 0;
      local_2110._4_4_ = 0;
      local_2140 = (uint *)0x0;
      local_2138 = (long *)0x0;
                    /* try { // try from 00247e60 to 00247e63 has its CatchHandler @ 0024d054 */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00247e70 to 00247e73 has its CatchHandler @ 0024d028 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2140);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 != '\0') {
        puVar30 = *(undefined4 **)(local_2140 + 2);
        local_2118._0_2_ = (undefined2)*puVar30;
        local_2118._2_2_ = (undefined2)((uint)*puVar30 >> 0x10);
        iStack_2114 = puVar30[1];
        if (iStack_2114 == *local_2140 - 8) {
          local_2110 = (long *)(puVar30 + 2);
          pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 400);
          if (pcVar33 != IECCallback::onPhoneAppMusicInfoCover) {
                    /* try { // try from 0024ae9c to 0024ae9f has its CatchHandler @ 0024d054 */
            (*pcVar33)(*(long **)((long)param_1 + 0xb8),&local_2118);
          }
        }
        else {
                    /* try { // try from 00247ed4 to 00247eef has its CatchHandler @ 0024d054 */
          ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_MUSIC_INFO_COVER error.len=%d,dataLen=%d");
        }
      }
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_MUSIC_INFO_COVER end");
      plVar43 = local_2138;
      if (local_2138 != (long *)0x0) {
        plVar36 = local_2138 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2138 + 0x10))(local_2138);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
          }
        }
      }
      break;
    case 0x2c:
                    /* try { // try from 00247f74 to 00247f77 has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_HUD_LANE_GUIDANCE_PICTURE");
      pAVar10 = local_2200;
      local_2008.tv_sec = (__time_t)&local_1ff8;
      local_2118._0_2_ = 0;
      local_2118._2_2_ = 0;
      iStack_2114 = 0;
      local_2110._0_4_ = 0;
      local_2110._4_4_ = 0;
                    /* try { // try from 00247f9c to 00247f9f has its CatchHandler @ 0024d4ac */
      FUN_00244410(&local_2008,"result","");
                    /* try { // try from 00247fac to 00247faf has its CatchHandler @ 0024d480 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2008,(shared_ptr *)&local_2118);
      if ((ulong *)local_2008.tv_sec != &local_1ff8) {
        operator_delete((void *)local_2008.tv_sec);
      }
      if (cVar14 == '\0') {
LAB_00248010:
                    /* try { // try from 00248024 to 00248027 has its CatchHandler @ 0024d4ac */
        ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_APP_HUD_LANE_GUIDANCE_PICTURE end");
      }
      else {
        puVar7 = (uint *)CONCAT44(iStack_2114,CONCAT22(local_2118._2_2_,(undefined2)local_2118));
        pbVar31 = *(byte **)(puVar7 + 2);
        uVar18 = *puVar7;
        local_2008.tv_nsec = 0;
        local_1ff8 = 0;
        local_2008.tv_sec = (__time_t)*pbVar31;
        if (*pbVar31 != 1) {
LAB_00247ff4:
          pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x198);
          if (pcVar33 != IECCallback::onPhoneAppHUDLaneGuidancePicture) {
                    /* try { // try from 0024c6b8 to 0024c6bb has its CatchHandler @ 0024d4ac */
            (*pcVar33)(*(long **)((long)param_1 + 0xb8),&local_2008);
          }
          goto LAB_00248010;
        }
        if (0x17 < uVar18) {
          local_2008.tv_nsec = (long)(pbVar31 + 9);
          local_2008.tv_sec = CONCAT44(*(undefined4 *)(pbVar31 + 1),1);
          local_1ff8 = (ulong)*(uint *)(pbVar31 + 5);
          if (*(uint *)(pbVar31 + 5) != uVar18 - 9) {
                    /* try { // try from 0024c3ac to 0024c3af has its CatchHandler @ 0024d4ac */
            ecLog(1,4,"ERROR",
                  "[EventManager]eventLoop: ET_APP_HUD_LANE_GUIDANCE_PICTURE pictureLength is error, picture.pictureLength = %u, totalSize = %d"
                 );
          }
          goto LAB_00247ff4;
        }
                    /* try { // try from 0024c82c to 0024c82f has its CatchHandler @ 0024d4ac */
        ecLog(1,4,"ERROR",
              "[EventManager]eventLoop: ET_APP_HUD_LANE_GUIDANCE_PICTURE picture data is error, totalSize = %d"
              ,uVar18);
      }
      plVar43 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      local_2110 = plVar43;
      if (plVar43 != (long *)0x0) {
        plVar36 = plVar43 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if ((int)lVar21 == 1) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x2d:
                    /* try { // try from 002492c8 to 002492cb has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PARALLEL_WORLD_CACHE");
      local_2180 = (uint *)0x0;
      local_2178 = (long *)((ulong)local_2178 & 0xffffffff00000000);
      local_2160 = (uint *)0x0;
      local_2158 = (long *)0x0;
                    /* try { // try from 002492dc to 002492df has its CatchHandler @ 0024d938 */
      Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 002492ec to 002492ef has its CatchHandler @ 0024d930 */
      Json::Value::Value((Value *)&local_2118,0);
      pAVar10 = local_2200;
      local_2140 = (uint *)&local_2130;
                    /* try { // try from 00249314 to 00249317 has its CatchHandler @ 0024d928 */
      FUN_00244410((string *)&local_2140,"result","");
                    /* try { // try from 00249324 to 00249327 has its CatchHandler @ 0024d924 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2140,(shared_ptr *)&local_2160);
      if (local_2140 != (uint *)&local_2130) {
        operator_delete(local_2140);
      }
      if (cVar14 != '\0') {
        local_2140 = (uint *)&local_2130;
                    /* try { // try from 00249364 to 00249367 has its CatchHandler @ 0024d928 */
        FUN_00244410((string *)&local_2140,*(long *)(local_2160 + 2),
                     *(long *)(local_2160 + 2) + (ulong)*local_2160);
                    /* try { // try from 00249378 to 002493eb has its CatchHandler @ 0024cce4 */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2140,
                                     (Value *)&local_2118,true);
        if (cVar14 == '\0') {
                    /* try { // try from 0024bd98 to 0024bd9b has its CatchHandler @ 0024cce4 */
          ecLog(1,4,"ERROR",
                "[EventManager]eventLoop: ET_PARALLEL_WORLD_CACHE error.len=[%s],dataLen=%d",
                local_2140,*local_2160);
        }
        else {
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"noticeType");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') {
            uVar17 = 0;
          }
          else {
                    /* try { // try from 0024b880 to 0024b887 has its CatchHandler @ 0024cce4 */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"noticeType");
            uVar17 = Json::Value::asInt(pVVar25);
          }
          local_2180 = (uint *)CONCAT44(local_2180._4_4_,uVar17);
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"parallelWorldUsedCache");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') {
            uVar17 = 0;
          }
          else {
            pVVar25 = (Value *)Json::Value::operator[]
                                         ((Value *)&local_2118,"parallelWorldUsedCache");
            uVar17 = Json::Value::asInt(pVVar25);
          }
          local_2180 = (uint *)CONCAT44(uVar17,(uint)local_2180);
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"phoneLeftSpace");
          cVar14 = Json::Value::isInt(pVVar25);
          uVar17 = 0;
          if (cVar14 != '\0') {
                    /* try { // try from 0024c704 to 0024c70b has its CatchHandler @ 0024cce4 */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"phoneLeftSpace");
            uVar17 = Json::Value::asInt(pVVar25);
          }
          local_2178 = (long *)CONCAT44(local_2178._4_4_,uVar17);
          pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x1a0);
          if (pcVar33 != IECCallback::onParallelWorldCache) {
                    /* try { // try from 0024c80c to 0024c80f has its CatchHandler @ 0024cce4 */
            (*pcVar33)(*(long **)((long)param_1 + 0xb8),&local_2180);
          }
        }
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
      }
                    /* try { // try from 00249440 to 00249443 has its CatchHandler @ 0024d928 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PARALLEL_WORLD_CACHE end");
      Json::Value::~Value((Value *)&local_2118);
      if (local_1f20 != auStack_1f10) {
        operator_delete(local_1f20);
      }
      if (local_1f68 != auStack_1f58) {
        operator_delete(local_1f68);
      }
      plVar13 = local_1f70;
      lVar21 = local_1f80;
      lVar12 = local_1f88;
      plVar36 = local_1f90;
      lVar11 = local_1f98;
      lVar38 = CONCAT44(uStack_1fa4,local_1fa8);
      plVar43 = local_1f90;
      while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
        lVar42 = *plVar43;
        lVar3 = lVar42 + 0x200;
        do {
          if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
            operator_delete(*(void **)(lVar42 + 0x18));
          }
          lVar42 = lVar42 + 0x40;
        } while (lVar3 != lVar42);
      }
      if (plVar36 == plVar13) {
        for (; lVar38 != lVar12; lVar38 = lVar38 + 0x40) {
          if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
            operator_delete(*(void **)(lVar38 + 0x18));
          }
        }
      }
      else {
        for (; lVar38 != lVar11; lVar38 = lVar38 + 0x40) {
          if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
            operator_delete(*(void **)(lVar38 + 0x18));
          }
        }
        for (; lVar12 != lVar21; lVar21 = lVar21 + 0x40) {
          if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
            operator_delete(*(void **)(lVar21 + 0x18));
          }
        }
      }
      if (local_1fb8 != (void *)0x0) {
        plVar43 = local_1f70 + 1;
        for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
          operator_delete((void *)*plVar36);
        }
        operator_delete(local_1fb8);
      }
      if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
        puVar26 = (undefined8 *)(local_1fc0 + 8);
        for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
          operator_delete((void *)*puVar39);
        }
        operator_delete((void *)local_2008.tv_sec);
      }
      plVar43 = local_2158;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2158 != (long *)0x0) {
        plVar36 = local_2158 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2158 + 0x10))(local_2158);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x2e:
                    /* try { // try from 00247528 to 0024752b has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PARALLEL_WORLD_AUDIO_SOURCE");
      local_2160 = (uint *)0x0;
      local_2158 = (long *)0x0;
                    /* try { // try from 00247534 to 00247537 has its CatchHandler @ 0024dbe8 */
      Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 00247544 to 00247547 has its CatchHandler @ 0024dc60 */
      Json::Value::Value((Value *)&local_2118,0);
      pAVar10 = local_2200;
      local_2140 = (uint *)&local_2130;
                    /* try { // try from 0024756c to 0024756f has its CatchHandler @ 0024dc58 */
      FUN_00244410((string *)&local_2140,"result","");
                    /* try { // try from 0024757c to 0024757f has its CatchHandler @ 0024dc54 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2140,(shared_ptr *)&local_2160);
      if (local_2140 != (uint *)&local_2130) {
        operator_delete(local_2140);
      }
      if (cVar14 != '\0') {
        local_2140 = (uint *)&local_2130;
                    /* try { // try from 002475bc to 002475bf has its CatchHandler @ 0024dc58 */
        FUN_00244410((string *)&local_2140,*(long *)(local_2160 + 2),
                     *(long *)(local_2160 + 2) + (ulong)*local_2160);
                    /* try { // try from 002475d0 to 002475ef has its CatchHandler @ 0024dc24 */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2140,
                                     (Value *)&local_2118,true);
        if (cVar14 == '\0') {
                    /* try { // try from 0024be84 to 0024be87 has its CatchHandler @ 0024dc24 */
          ecLog(1,4,"ERROR",
                "[EventManager]eventLoop: ET_PARALLEL_WORLD_AUDIO_SOURCE error.len=[%s],dataLen=%d",
                local_2140,*local_2160);
        }
        else {
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"audioSource");
          cVar14 = Json::Value::isInt(pVVar25);
          uVar17 = 0;
          if (cVar14 != '\0') {
                    /* try { // try from 0024b5b8 to 0024b5bf has its CatchHandler @ 0024dc24 */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"audioSource");
            uVar17 = Json::Value::asInt(pVVar25);
          }
          pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x1a8);
          if (pcVar33 != IECCallback::onParallelWorldAudioSource) {
                    /* try { // try from 0024c800 to 0024c803 has its CatchHandler @ 0024dc24 */
            (*pcVar33)(*(long **)((long)param_1 + 0xb8),uVar17);
          }
        }
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
      }
                    /* try { // try from 00247640 to 00247643 has its CatchHandler @ 0024dc58 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_PARALLEL_WORLD_AUDIO_SOURCE end");
      Json::Value::~Value((Value *)&local_2118);
      if (local_1f20 != auStack_1f10) {
        operator_delete(local_1f20);
      }
      if (local_1f68 != auStack_1f58) {
        operator_delete(local_1f68);
      }
      plVar13 = local_1f70;
      lVar21 = local_1f80;
      lVar12 = local_1f88;
      plVar36 = local_1f90;
      lVar11 = local_1f98;
      lVar38 = CONCAT44(uStack_1fa4,local_1fa8);
      plVar43 = local_1f90;
      while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
        lVar42 = *plVar43;
        lVar3 = lVar42 + 0x200;
        do {
          if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
            operator_delete(*(void **)(lVar42 + 0x18));
          }
          lVar42 = lVar42 + 0x40;
        } while (lVar3 != lVar42);
      }
      if (plVar36 == plVar13) {
        for (; lVar38 != lVar12; lVar38 = lVar38 + 0x40) {
          if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
            operator_delete(*(void **)(lVar38 + 0x18));
          }
        }
      }
      else {
        for (; lVar38 != lVar11; lVar38 = lVar38 + 0x40) {
          if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
            operator_delete(*(void **)(lVar38 + 0x18));
          }
        }
        for (; lVar12 != lVar21; lVar21 = lVar21 + 0x40) {
          if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
            operator_delete(*(void **)(lVar21 + 0x18));
          }
        }
      }
      if (local_1fb8 != (void *)0x0) {
        plVar43 = local_1f70 + 1;
        for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
          operator_delete((void *)*plVar36);
        }
        operator_delete(local_1fb8);
      }
      if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
        puVar26 = (undefined8 *)(local_1fc0 + 8);
        for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
          operator_delete((void *)*puVar39);
        }
        operator_delete((void *)local_2008.tv_sec);
      }
      plVar43 = local_2158;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2158 != (long *)0x0) {
        plVar36 = local_2158 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2158 + 0x10))(local_2158);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x2f:
                    /* try { // try from 00247834 to 00247837 has its CatchHandler @ 0024d724 */
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_VIRTUAL_INST_STATE_CHANGED");
      local_2160 = (uint *)0x0;
      local_2158 = (long *)0x0;
      local_2180 = (uint *)0x0;
      local_2178 = (long *)0x0;
                    /* try { // try from 00247844 to 00247847 has its CatchHandler @ 0024d8a8 */
      Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 00247854 to 00247857 has its CatchHandler @ 0024d8a0 */
      Json::Value::Value((Value *)&local_2118,0);
      pAVar10 = local_2200;
      local_2140 = (uint *)&local_2130;
                    /* try { // try from 0024787c to 0024787f has its CatchHandler @ 0024cee8 */
      FUN_00244410((string *)&local_2140,"result","");
                    /* try { // try from 0024788c to 0024788f has its CatchHandler @ 0024ceac */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2140,(shared_ptr *)&local_2180);
      if (local_2140 != (uint *)&local_2130) {
        operator_delete(local_2140);
      }
      if (cVar14 != '\0') {
        local_2140 = (uint *)&local_2130;
                    /* try { // try from 002478cc to 002478cf has its CatchHandler @ 0024cee8 */
        FUN_00244410((string *)&local_2140,*(long *)(local_2180 + 2),
                     *(long *)(local_2180 + 2) + (ulong)*local_2180);
                    /* try { // try from 002478e0 to 0024795f has its CatchHandler @ 0024d73c */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2140,
                                     (Value *)&local_2118,true);
        if (cVar14 == '\0') {
                    /* try { // try from 0024bf40 to 0024bf43 has its CatchHandler @ 0024d73c */
          ecLog(1,4,"ERROR",
                "[EventManager]eventLoop: ET_VIRTUAL_INST_STATE_CHANGED error.len=[%s],dataLen=%d",
                local_2140,*local_2180);
        }
        else {
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"state");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') {
            uVar17 = 0;
          }
          else {
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"state");
            uVar17 = Json::Value::asInt(pVVar25);
          }
          local_2160 = (uint *)CONCAT44(local_2160._4_4_,uVar17);
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"reason");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') {
            uVar17 = 0;
          }
          else {
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"reason");
            uVar17 = Json::Value::asInt(pVVar25);
          }
          local_2160 = (uint *)CONCAT44(uVar17,(int)local_2160);
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"msg");
          cVar14 = Json::Value::isString(pVVar25);
          plVar43 = (long *)0x42a208;
          if (cVar14 != '\0') {
                    /* try { // try from 0024c734 to 0024c75b has its CatchHandler @ 0024d73c */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"msg");
            plVar43 = (long *)Json::Value::asCString(pVVar25);
          }
          pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x1b0);
          local_2158 = plVar43;
          if (pcVar33 != IECCallback::onVirtualInstStateChanged) {
            (*pcVar33)(*(long **)((long)param_1 + 0xb8),&local_2160);
          }
        }
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
      }
      Json::Value::~Value((Value *)&local_2118);
      if (local_1f20 != auStack_1f10) {
        operator_delete(local_1f20);
      }
      if (local_1f68 != auStack_1f58) {
        operator_delete(local_1f68);
      }
      plVar13 = local_1f70;
      lVar21 = local_1f80;
      lVar12 = local_1f88;
      plVar36 = local_1f90;
      lVar11 = local_1f98;
      lVar38 = CONCAT44(uStack_1fa4,local_1fa8);
      plVar43 = local_1f90;
      while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
        lVar42 = *plVar43;
        lVar3 = lVar42 + 0x200;
        do {
          if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
            operator_delete(*(void **)(lVar42 + 0x18));
          }
          lVar42 = lVar42 + 0x40;
        } while (lVar3 != lVar42);
      }
      if (plVar36 == plVar13) {
        for (; lVar38 != lVar12; lVar38 = lVar38 + 0x40) {
          if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
            operator_delete(*(void **)(lVar38 + 0x18));
          }
        }
      }
      else {
        for (; lVar38 != lVar11; lVar38 = lVar38 + 0x40) {
          if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
            operator_delete(*(void **)(lVar38 + 0x18));
          }
        }
        for (; lVar12 != lVar21; lVar21 = lVar21 + 0x40) {
          if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
            operator_delete(*(void **)(lVar21 + 0x18));
          }
        }
      }
      if (local_1fb8 != (void *)0x0) {
        plVar43 = local_1f70 + 1;
        for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
          operator_delete((void *)*plVar36);
        }
        operator_delete(local_1fb8);
      }
      if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
        puVar26 = (undefined8 *)(local_1fc0 + 8);
        for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
          operator_delete((void *)*puVar39);
        }
        operator_delete((void *)local_2008.tv_sec);
      }
      plVar43 = local_2178;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2178 != (long *)0x0) {
        plVar36 = local_2178 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2178 + 0x10))(local_2178);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
      break;
    case 0x30:
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: ET_HARDWATE_PERMISSION_CHANGED");
      local_2160 = (uint *)0x0;
      local_2158 = (long *)0x0;
      local_2180 = (uint *)0x0;
      local_2178 = (long *)0x0;
                    /* try { // try from 002485cc to 002485cf has its CatchHandler @ 0024d6ec */
      Json::Reader::Reader((Reader *)&local_2008);
                    /* try { // try from 002485dc to 002485df has its CatchHandler @ 0024d6e4 */
      Json::Value::Value((Value *)&local_2118,0);
      pAVar10 = local_2200;
      local_2140 = (uint *)&local_2130;
                    /* try { // try from 00248604 to 00248607 has its CatchHandler @ 0024d6dc */
      FUN_00244410((string *)&local_2140,"result","");
                    /* try { // try from 00248614 to 00248617 has its CatchHandler @ 0024d564 */
      cVar14 = AEvent::findABuffer(pAVar10,(string *)&local_2140,(shared_ptr *)&local_2180);
      if (local_2140 != (uint *)&local_2130) {
        operator_delete(local_2140);
      }
      if (cVar14 != '\0') {
        local_2140 = (uint *)&local_2130;
                    /* try { // try from 00248654 to 00248657 has its CatchHandler @ 0024d6dc */
        FUN_00244410((string *)&local_2140,*(long *)(local_2180 + 2),
                     *(long *)(local_2180 + 2) + (ulong)*local_2180);
                    /* try { // try from 00248668 to 002486ab has its CatchHandler @ 0024d528 */
        cVar14 = Json::Reader::parse((Reader *)&local_2008,(string *)&local_2140,
                                     (Value *)&local_2118,true);
        if (cVar14 == '\0') {
                    /* try { // try from 0024c05c to 0024c05f has its CatchHandler @ 0024d528 */
          ecLog(1,4,"ERROR",
                "[EventManager]eventLoop: ET_HARDWATE_PERMISSION_CHANGED error.len=[%s],dataLen=%d",
                local_2140,*local_2180);
        }
        else {
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"state");
          cVar14 = Json::Value::isInt(pVVar25);
          if (cVar14 == '\0') {
            uVar17 = 0;
          }
          else {
                    /* try { // try from 0024b510 to 0024b517 has its CatchHandler @ 0024d528 */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"state");
            uVar17 = Json::Value::asInt(pVVar25);
          }
          local_2160 = (uint *)CONCAT44(local_2160._4_4_,uVar17);
          pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"msg");
          cVar14 = Json::Value::isString(pVVar25);
          plVar43 = (long *)0x42a208;
          if (cVar14 != '\0') {
                    /* try { // try from 0024c680 to 0024c687 has its CatchHandler @ 0024d528 */
            pVVar25 = (Value *)Json::Value::operator[]((Value *)&local_2118,"msg");
            plVar43 = (long *)Json::Value::asCString(pVVar25);
          }
          pcVar33 = *(code **)(**(long **)((long)param_1 + 0xb8) + 0x1b8);
          local_2158 = plVar43;
          if (pcVar33 != IECCallback::onCarHardwarePermissionStateChanged) {
                    /* try { // try from 0024c790 to 0024c793 has its CatchHandler @ 0024d528 */
            (*pcVar33)(*(long **)((long)param_1 + 0xb8),&local_2160);
          }
        }
        if (local_2140 != (uint *)&local_2130) {
          operator_delete(local_2140);
        }
      }
      Json::Value::~Value((Value *)&local_2118);
      if (local_1f20 != auStack_1f10) {
        operator_delete(local_1f20);
      }
      if (local_1f68 != auStack_1f58) {
        operator_delete(local_1f68);
      }
      plVar13 = local_1f70;
      lVar21 = local_1f80;
      lVar12 = local_1f88;
      plVar36 = local_1f90;
      lVar11 = local_1f98;
      lVar38 = CONCAT44(uStack_1fa4,local_1fa8);
      plVar43 = local_1f90;
      while (plVar43 = plVar43 + 1, plVar43 < plVar13) {
        lVar42 = *plVar43;
        lVar3 = lVar42 + 0x200;
        do {
          if (*(void **)(lVar42 + 0x18) != (void *)(lVar42 + 0x28)) {
            operator_delete(*(void **)(lVar42 + 0x18));
          }
          lVar42 = lVar42 + 0x40;
        } while (lVar3 != lVar42);
      }
      if (plVar36 == plVar13) {
        for (; lVar38 != lVar12; lVar38 = lVar38 + 0x40) {
          if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
            operator_delete(*(void **)(lVar38 + 0x18));
          }
        }
      }
      else {
        for (; lVar38 != lVar11; lVar38 = lVar38 + 0x40) {
          if (*(void **)(lVar38 + 0x18) != (void *)(lVar38 + 0x28)) {
            operator_delete(*(void **)(lVar38 + 0x18));
          }
        }
        for (; lVar12 != lVar21; lVar21 = lVar21 + 0x40) {
          if (*(void **)(lVar21 + 0x18) != (void *)(lVar21 + 0x28)) {
            operator_delete(*(void **)(lVar21 + 0x18));
          }
        }
      }
      if (local_1fb8 != (void *)0x0) {
        plVar43 = local_1f70 + 1;
        for (plVar36 = local_1f90; plVar36 < plVar43; plVar36 = plVar36 + 1) {
          operator_delete((void *)*plVar36);
        }
        operator_delete(local_1fb8);
      }
      if ((ulong *)local_2008.tv_sec != (ulong *)0x0) {
        puVar26 = (undefined8 *)(local_1fc0 + 8);
        for (puVar39 = local_1fe0; puVar39 < puVar26; puVar39 = puVar39 + 1) {
          operator_delete((void *)*puVar39);
        }
        operator_delete((void *)local_2008.tv_sec);
      }
      plVar43 = local_2178;
      local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
      if (local_2178 != (long *)0x0) {
        plVar36 = local_2178 + 1;
        do {
          lVar21 = *plVar36;
          cVar14 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar36,0x10);
          if (bVar6) {
            *(int *)plVar36 = (int)lVar21 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
        if ((int)lVar21 == 1) {
          (**(code **)(*local_2178 + 0x10))(local_2178);
          piVar35 = (int *)((long)plVar43 + 0xc);
          do {
            iVar16 = *piVar35;
            cVar14 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar35,0x10);
            if (bVar6) {
              *piVar35 = iVar16 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          if (iVar16 == 1) {
            (**(code **)(*plVar43 + 0x18))(plVar43);
            local_2110 = (long *)CONCAT44(local_2110._4_4_,(uint)local_2110);
          }
        }
      }
    }
    iVar16 = AEvent::getEventType(local_2200);
    if (iVar16 != 3) {
      uVar17 = AEvent::getEventType(local_2200);
      ecLog(1,2,&DAT_003e7610,"[EventManager]eventLoop: handle event=%d end",uVar17);
    }
    p_Var2 = local_21f8;
    if (local_21f8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_00244cb0;
    p_Var4 = local_21f8 + 8;
    do {
      iVar16 = *(int *)p_Var4;
      cVar14 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
      if (bVar6) {
        *(int *)p_Var4 = iVar16 + -1;
        cVar14 = ExclusiveMonitorsStatus();
      }
    } while (cVar14 != '\0');
    if (iVar16 != 1) goto LAB_00244cb0;
    (**(code **)(*(long *)local_21f8 + 0x10))(local_21f8);
    p_Var4 = p_Var2 + 0xc;
    do {
      iVar16 = *(int *)p_Var4;
      cVar14 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
      if (bVar6) {
        *(int *)p_Var4 = iVar16 + -1;
        cVar14 = ExclusiveMonitorsStatus();
      }
    } while (cVar14 != '\0');
    if (iVar16 != 1) goto LAB_00244cb0;
    (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2);
    cVar14 = *(char *)param_1;
  } while( true );
}

