// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get___global_lock 的调用。
// rea decompile_all
// name: FUN_001cbc6c
// address: 0x1cbc6c
// body: available
// range: 0x1cbc6c-0x1ce1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cbdc0 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cbeb0 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cbf2c to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cbfd8 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cc780 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ccd38 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cce38 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ccf28 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ccfa4 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cd050 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cd7f8 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flo
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001cd5d4) */
/* WARNING: Removing unreachable block (ram,0x001cd4e4) */
/* WARNING: Removing unreachable block (ram,0x001cd42c) */
/* WARNING: Removing unreachable block (ram,0x001ccd30) */
/* WARNING: Removing unreachable block (ram,0x001cc55c) */
/* WARNING: Removing unreachable block (ram,0x001cc46c) */
/* WARNING: Removing unreachable block (ram,0x001cc3b4) */
/* WARNING: Removing unreachable block (ram,0x001cbdb8) */
/* WARNING: Removing unreachable block (ram,0x001cc410) */
/* WARNING: Removing unreachable block (ram,0x001cce30) */
/* WARNING: Removing unreachable block (ram,0x001cd488) */
/* WARNING: Removing unreachable block (ram,0x001cdda8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_001cbc6c(undefined8 *param_1,undefined1 param_2 [16],undefined4 param_3,undefined4 param_4,
            long *param_5)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  int *piVar9;
  long lVar10;
  size_t sVar11;
  FILE *pFVar12;
  istream *piVar13;
  undefined8 uVar14;
  ulong uVar15;
  string *psVar16;
  allocator *paVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  long *plVar21;
  undefined4 uVar22;
  long local_920;
  undefined *local_918;
  undefined4 local_910;
  undefined4 uStack_90c;
  undefined4 local_908;
  undefined4 local_900;
  undefined4 uStack_8fc;
  undefined4 local_8f8;
  undefined8 local_8f0;
  undefined8 local_8e8;
  code *local_8e0 [2];
  uint auStack_8d0 [10];
  locale alStack_8a8 [56];
  __basic_file<char> a_Stack_870 [112];
  undefined8 auStack_800 [3];
  code *local_7e8 [27];
  undefined8 local_710;
  undefined1 local_708;
  undefined1 local_707;
  undefined8 local_700;
  undefined8 local_6f8;
  undefined8 local_6f0;
  undefined8 local_6e8;
  ulong local_6e0;
  undefined4 local_6d4;
  allocator aaStack_6d0 [7];
  undefined1 local_6c9 [33];
  undefined1 auStack_6a8 [8];
  undefined1 auStack_6a0 [8];
  undefined1 auStack_698 [8];
  undefined1 auStack_690 [8];
  undefined1 auStack_688 [8];
  undefined1 auStack_680 [8];
  undefined **local_678;
  undefined **local_670;
  undefined **local_668;
  undefined **local_660;
  undefined **local_658;
  undefined **local_650;
  undefined **local_648;
  undefined **local_640;
  undefined **local_638;
  undefined **local_630;
  undefined **local_628;
  undefined **local_620;
  undefined **local_618;
  undefined **local_610;
  undefined1 auStack_608 [8];
  undefined1 auStack_600 [8];
  undefined1 auStack_5f8 [8];
  undefined1 auStack_5f0 [8];
  undefined1 auStack_5e8 [8];
  undefined1 auStack_5e0 [8];
  undefined1 auStack_5d8 [8];
  undefined1 auStack_5d0 [8];
  undefined1 auStack_5c8 [8];
  undefined1 auStack_5c0 [8];
  undefined1 auStack_5b8 [8];
  undefined1 auStack_5b0 [8];
  undefined1 auStack_5a8 [8];
  undefined1 auStack_5a0 [8];
  undefined1 auStack_598 [8];
  undefined1 auStack_590 [8];
  undefined1 auStack_588 [8];
  undefined1 auStack_580 [8];
  undefined1 auStack_578 [8];
  undefined1 auStack_570 [8];
  undefined1 auStack_568 [8];
  undefined1 auStack_560 [8];
  undefined1 auStack_558 [8];
  undefined1 auStack_550 [8];
  undefined1 auStack_548 [8];
  undefined1 auStack_540 [8];
  undefined1 auStack_538 [8];
  undefined1 auStack_530 [8];
  undefined1 auStack_528 [8];
  undefined1 auStack_520 [8];
  undefined1 auStack_518 [8];
  undefined1 auStack_510 [8];
  undefined1 auStack_508 [8];
  undefined1 auStack_500 [8];
  undefined1 auStack_4f8 [8];
  undefined1 auStack_4f0 [8];
  undefined1 auStack_4e8 [8];
  undefined1 auStack_4e0 [8];
  undefined1 auStack_4d8 [8];
  undefined1 auStack_4d0 [8];
  undefined1 auStack_4c8 [8];
  undefined1 auStack_4c0 [8];
  undefined1 auStack_4b8 [8];
  undefined1 auStack_4b0 [8];
  undefined1 auStack_4a8 [8];
  undefined1 auStack_4a0 [8];
  undefined1 auStack_498 [8];
  undefined1 auStack_490 [8];
  undefined1 auStack_488 [8];
  undefined1 auStack_480 [8];
  undefined1 auStack_478 [8];
  undefined1 auStack_470 [8];
  undefined1 auStack_468 [8];
  undefined1 auStack_460 [8];
  undefined1 auStack_458 [8];
  undefined1 auStack_450 [8];
  undefined1 auStack_448 [8];
  undefined1 auStack_440 [8];
  undefined1 auStack_438 [8];
  undefined1 auStack_430 [8];
  undefined1 auStack_428 [8];
  undefined1 auStack_420 [8];
  undefined1 auStack_418 [8];
  undefined1 auStack_410 [8];
  undefined1 auStack_408 [8];
  undefined1 auStack_400 [8];
  undefined1 auStack_3f8 [8];
  undefined1 auStack_3f0 [8];
  undefined1 auStack_3e8 [8];
  undefined1 auStack_3e0 [8];
  undefined1 auStack_3d8 [8];
  undefined1 auStack_3d0 [8];
  undefined1 auStack_3c8 [8];
  undefined1 auStack_3c0 [8];
  undefined1 auStack_3b8 [8];
  undefined1 auStack_3b0 [8];
  undefined1 auStack_3a8 [8];
  undefined1 auStack_3a0 [8];
  undefined1 auStack_398 [8];
  undefined1 auStack_390 [8];
  undefined1 auStack_388 [8];
  undefined1 auStack_380 [8];
  undefined1 auStack_378 [8];
  undefined1 auStack_370 [8];
  allocator aaStack_368 [7];
  undefined1 local_361 [33];
  undefined1 auStack_340 [8];
  undefined1 auStack_338 [8];
  undefined1 auStack_330 [8];
  undefined1 auStack_328 [8];
  undefined1 auStack_320 [8];
  undefined1 auStack_318 [8];
  undefined **local_310;
  undefined **local_308;
  undefined **local_300;
  undefined **local_2f8;
  undefined **local_2f0;
  undefined **local_2e8;
  undefined **local_2e0;
  undefined **local_2d8;
  undefined **local_2d0;
  undefined **local_2c8;
  undefined **local_2c0;
  undefined **local_2b8;
  undefined **local_2b0;
  undefined **local_2a8;
  undefined1 auStack_2a0 [8];
  undefined1 auStack_298 [8];
  undefined1 auStack_290 [8];
  undefined1 auStack_288 [8];
  undefined1 auStack_280 [8];
  undefined1 auStack_278 [8];
  undefined1 auStack_270 [8];
  undefined1 auStack_268 [8];
  undefined1 auStack_260 [8];
  undefined1 auStack_258 [8];
  undefined1 auStack_250 [8];
  undefined1 auStack_248 [8];
  undefined1 auStack_240 [8];
  undefined1 auStack_238 [8];
  undefined1 auStack_230 [8];
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [8];
  undefined1 auStack_218 [8];
  undefined1 auStack_210 [8];
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [8];
  undefined1 auStack_1f8 [8];
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [8];
  undefined1 auStack_1e0 [8];
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [8];
  undefined1 auStack_1c8 [8];
  undefined1 auStack_1c0 [8];
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [8];
  undefined1 auStack_1a8 [8];
  undefined1 auStack_1a0 [8];
  undefined1 auStack_198 [8];
  undefined1 auStack_190 [8];
  undefined1 auStack_188 [8];
  undefined1 auStack_180 [8];
  undefined1 auStack_178 [8];
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [8];
  undefined1 auStack_160 [8];
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  local_6e0 = (param_5[1] - *param_5 >> 2) * -0x5555555555555555;
  local_6d4 = 1;
  if (local_6e0 < 2) {
    lVar7 = FUN_001e641c(&local_6e0,&local_6d4,"array_geometry.size() > 1u");
  }
  else {
    lVar7 = 0;
  }
  if (lVar7 != 0) {
    FUN_001e61f8(&local_8f0,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/array_util.cc"
                 ,0x4c,lVar7);
    FUN_001e6180(&local_8f0);
  }
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      if (((__gnu_profile::__get___global_lock()::__global_lock & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&__gnu_profile::__get___global_lock()::__global_lock),
         iVar6 != 0)) {
        __gnu_profile::__get___global_lock()::__global_lock = 0;
        DAT_00276228 = 0;
        DAT_00276230 = 0;
        DAT_00276238 = 0;
        DAT_00276240 = 0;
        DAT_00276248 = 0;
        __cxa_guard_release(&__gnu_profile::__get___global_lock()::__global_lock);
      }
      iVar6 = pthread_mutex_lock((pthread_mutex_t *)
                                 &__gnu_profile::__get___global_lock()::__global_lock);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (__gnu_profile::__get___state()::__state == 2) {
        pcVar8 = getenv("_GLIBCXX_PROFILE_MAX_WARN_COUNT");
        if (pcVar8 != (char *)0x0) {
          lVar7 = strtol(pcVar8,(char **)0x0,10);
          __gnu_profile::__get__S_max_warn_count()::_S_max_warn_count = (long)(int)lVar7;
        }
        lVar7 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
        if (__gnu_profile::__get__S_max_warn_count()::_S_max_warn_count == 0) {
          local_8f0 = (code *)CONCAT44(local_8f0._4_4_,2);
          do {
            iVar6 = __gnu_profile::__get___state()::__state;
            bVar4 = __gnu_profile::__get___state()::__state != 2;
            if (bVar4) break;
            cVar5 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(&__gnu_profile::__get___state()::__state,0x10);
            if (bVar1) {
              __gnu_profile::__get___state()::__state = 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (bVar4) {
            local_8f0 = (code *)CONCAT44(local_8f0._4_4_,iVar6);
          }
        }
        else {
          pcVar8 = getenv("_GLIBCXX_PROFILE_MAX_STACK_DEPTH");
          if (pcVar8 != (char *)0x0) {
            piVar9 = __errno_location();
            *piVar9 = 0;
            lVar7 = strtol(pcVar8,(char **)0x0,10);
            if ((*piVar9 != 0) || (lVar7 < 0)) {
              fprintf(_stderr,"Bad value for environment variable \'%s\'.\n",
                      "_GLIBCXX_PROFILE_MAX_STACK_DEPTH");
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          lVar19 = __gnu_profile::__get__S_max_mem()::_S_max_mem;
          __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth = lVar7;
          pcVar8 = getenv("_GLIBCXX_PROFILE_MEM_PER_DIAGNOSTIC");
          if (pcVar8 != (char *)0x0) {
            piVar9 = __errno_location();
            *piVar9 = 0;
            lVar19 = strtol(pcVar8,(char **)0x0,10);
            if ((*piVar9 != 0) || (lVar19 < 0)) {
              fprintf(_stderr,"Bad value for environment variable \'%s\'.\n",
                      "_GLIBCXX_PROFILE_MEM_PER_DIAGNOSTIC");
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          __gnu_profile::__get__S_max_mem()::_S_max_mem = lVar19;
          pcVar8 = getenv("_GLIBCXX_PROFILE_TRACE_PATH_ROOT");
          if (pcVar8 != (char *)0x0) {
            __gnu_profile::__get__S_trace_file_name()::_S_trace_file_name = pcVar8;
          }
          sVar11 = strlen(__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name);
          pcVar8 = operator_new__(sVar11 + 5);
          memcpy(pcVar8,__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name,sVar11);
          builtin_strncpy(pcVar8 + sVar11,".txt",5);
          pFVar12 = fopen(pcVar8,"w");
          if (pFVar12 == (FILE *)0x0) {
            fprintf(_stderr,"Could not open trace file \'%s\'.\n",pcVar8);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (pcVar8 != (char *)0x0) {
            operator_delete__(pcVar8);
          }
          fclose(pFVar12);
          std::string::string((string *)&local_920,
                              __gnu_profile::__get__S_trace_file_name()::_S_trace_file_name,
                              aaStack_6d0);
          std::string::append((string *)&local_920,".conf",5);
          lVar7 = local_920;
          std::ios_base::ios_base((ios_base *)local_7e8);
          local_7e8[0] = register_app_setting_callback;
          local_710 = 0;
          local_708 = 0;
          local_707 = 0;
          local_700 = 0;
          local_6f8 = 0;
          local_6f0 = 0;
          local_6e8 = 0;
          local_8f0 = (code *)_powf;
          *(undefined8 *)((long)local_8e0 + *(long *)(_powf + -0x18) + -0x10) = _hidd_disconnect;
          local_8e8 = 0;
          std::ios::init((streambuf *)((long)local_8e0 + *(long *)((long)local_8f0 + -0x18) + -0x10)
                        );
          local_8f0 = gap_reg_uuid_callback;
          local_7e8[0] = hfp_dtmf;
          std::filebuf::filebuf((filebuf *)local_8e0);
          std::ios::init((streambuf *)local_7e8);
          lVar7 = std::filebuf::open((filebuf *)local_8e0,lVar7,8);
          if (lVar7 == 0) {
            std::ios::clear((long)local_8e0 + *(long *)(local_8f0 + -0x18) + -0x10,
                            *(uint *)((long)auStack_8d0 + *(long *)(local_8f0 + -0x18)) | 4);
          }
          else {
            std::ios::clear((long)local_8e0 + *(long *)(local_8f0 + -0x18) + -0x10,0);
          }
          cVar5 = std::__basic_file<char>::is_open();
          if (cVar5 != '\0') {
            local_918 = &DAT_002762d8;
            while( true ) {
              plVar21 = *(long **)((long)auStack_800 + *(long *)(local_8f0 + -0x18));
              if (plVar21 == (long *)0x0) {
                std::__throw_bad_cast();
              }
              if ((char)plVar21[7] == '\0') {
                std::ctype<char>::_M_widen_init();
                cVar5 = (**(code **)(*plVar21 + 0x30))(plVar21,10);
              }
              else {
                cVar5 = *(char *)((long)plVar21 + 0x43);
              }
              piVar13 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                                  ((istream *)&local_8f0,(string *)&local_918,cVar5);
              piVar13 = piVar13 + *(long *)(*(long *)piVar13 + -0x18);
              if ((*(uint *)(piVar13 + 0x20) & 5) != 0) {
                piVar13 = (istream *)0x0;
              }
              if (piVar13 == (istream *)0x0) break;
              std::string::find_first_not_of((string *)&local_918," \t\n\v",0,4);
              if ((*(long *)(local_918 + -0x18) != 0) && (-1 < *(int *)(local_918 + -8))) {
                std::string::_M_leak_hard((string *)&local_918);
              }
            }
            if (-1 < *(int *)(local_918 + -8)) {
              std::string::_M_leak_hard((string *)&local_918);
            }
            puVar3 = local_918;
            if (-1 < *(int *)(local_918 + -8)) {
              std::string::_M_leak_hard((string *)&local_918);
            }
            local_6c9[0] = 0x20;
            uVar14 = FUN_0018d2f0(puVar3,local_918 + *(long *)(local_918 + -0x18),local_6c9);
            if (-1 < *(int *)(local_918 + -8)) {
              std::string::_M_leak_hard((string *)&local_918);
            }
            std::string::erase((string *)&local_918,uVar14,local_918 + *(long *)(local_918 + -0x18))
            ;
            uVar15 = std::string::find((string *)&local_918,"=",0,1);
            std::string::string((string *)&local_910,(string *)&local_918,0,uVar15);
            lVar7 = std::string::find_first_of((string *)&local_918,";\n",0,2);
            uVar20 = uVar15 + 1;
            uVar15 = lVar7 - uVar15;
            if (*(ulong *)(local_918 + -0x18) < uVar20) {
              uVar15 = std::__throw_out_of_range_fmt
                                 ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                                  "basic_string::substr");
            }
            std::string::string((string *)&local_900,(string *)&local_918,uVar20,uVar15);
            if (((__gnu_profile::__get___env()::__env & 1) == 0) &&
               (iVar6 = __cxa_guard_acquire(&__gnu_profile::__get___env()::__env), iVar6 != 0)) {
              FUN_00190c9c(__gnu_profile::__get___env()::__env,10,auStack_680,auStack_698,
                           auStack_6a0,auStack_688,auStack_6a8,auStack_690);
              __cxa_guard_release(&__gnu_profile::__get___env()::__env);
              __cxa_atexit(std::__cxx1998::
                           unordered_map<std::string,std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                           ::~unordered_map,__gnu_profile::__get___env()::__env,&PTR_LOOP_002563e8);
            }
            psVar16 = (string *)FUN_00191050(__gnu_profile::__get___env()::__env,&local_910);
            std::string::assign(psVar16,(string *)&local_900);
            paVar17 = (allocator *)(CONCAT44(uStack_8fc,local_900) + -0x18);
            if (paVar17 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar9 = (int *)(CONCAT44(uStack_8fc,local_900) + -8);
              do {
                iVar6 = *piVar9;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy(paVar17);
              }
            }
            paVar17 = (allocator *)(CONCAT44(uStack_90c,local_910) + -0x18);
            if (paVar17 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar9 = (int *)(CONCAT44(uStack_90c,local_910) + -8);
              do {
                iVar6 = *piVar9;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy(paVar17);
              }
            }
            if ((allocator *)(local_918 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar9 = (int *)(local_918 + -8);
              do {
                iVar6 = *piVar9;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_918 + -0x18));
              }
            }
          }
          local_8f0 = gap_reg_uuid_callback;
          local_7e8[0] = hfp_dtmf;
          local_8e0[0] = register_app_callback;
          std::filebuf::close();
          std::__basic_file<char>::~__basic_file(a_Stack_870);
          local_8e0[0] = pbap_set_filter;
          std::locale::~locale(alStack_8a8);
          local_8f0 = (code *)_powf;
          *(undefined8 *)((long)local_8e0 + *(long *)(_powf + -0x18) + -0x10) = _hidd_disconnect;
          local_8e8 = 0;
          local_7e8[0] = register_app_setting_callback;
          std::ios_base::~ios_base((ios_base *)local_7e8);
          if ((allocator *)(local_920 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar9 = (int *)(local_920 + -8);
            do {
              iVar6 = *piVar9;
              cVar5 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar4) {
                *piVar9 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_920 + -0x18));
            }
          }
          __gnu_profile::__get___cost_factors()::__cost_factors = operator_new(0x18);
          *__gnu_profile::__get___cost_factors()::__cost_factors = 0;
          __gnu_profile::__get___cost_factors()::__cost_factors[1] = 0;
          __gnu_profile::__get___cost_factors()::__cost_factors[2] = 0;
          local_610 = &__gnu_profile::__get___vector_shift_cost_factor()::__vector_shift_cost_factor
          ;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_610);
          local_618 = &__gnu_profile::__get___vector_iterate_cost_factor()::
                       __vector_iterate_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_618);
          local_620 = &__gnu_profile::__get___vector_resize_cost_factor()::
                       __vector_resize_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_620);
          local_628 = &__gnu_profile::__get___list_shift_cost_factor()::__list_shift_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_628);
          local_630 = &__gnu_profile::__get___list_iterate_cost_factor()::__list_iterate_cost_factor
          ;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_630);
          local_638 = &__gnu_profile::__get___list_resize_cost_factor()::__list_resize_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_638);
          local_640 = &__gnu_profile::__get___map_insert_cost_factor()::__map_insert_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_640);
          local_648 = &__gnu_profile::__get___map_erase_cost_factor()::__map_erase_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_648);
          local_650 = &__gnu_profile::__get___map_find_cost_factor()::__map_find_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_650);
          local_658 = &__gnu_profile::__get___map_iterate_cost_factor()::__map_iterate_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_658);
          local_660 = &__gnu_profile::__get___umap_insert_cost_factor()::__umap_insert_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_660);
          local_668 = &__gnu_profile::__get___umap_erase_cost_factor()::__umap_erase_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_668);
          local_670 = &__gnu_profile::__get___umap_find_cost_factor()::__umap_find_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_670);
          local_678 = &__gnu_profile::__get___umap_iterate_cost_factor()::__umap_iterate_cost_factor
          ;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_678);
          FUN_00190cfc(*__gnu_profile::__get___cost_factors()::__cost_factors,
                       __gnu_profile::__get___cost_factors()::__cost_factors[1],0);
          sVar11 = strlen(__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name);
          pcVar8 = operator_new__(sVar11 + 10);
          memcpy(pcVar8,__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name,sVar11);
          builtin_strncpy(pcVar8 + sVar11,".conf.out",10);
          pFVar12 = fopen(pcVar8,"w");
          if (pFVar12 == (FILE *)0x0) {
            fprintf(_stderr,"Could not open trace file \'%s\'.\n",pcVar8);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (pcVar8 != (char *)0x0) {
            operator_delete__(pcVar8);
          }
          FUN_0018d334(*__gnu_profile::__get___cost_factors()::__cost_factors,
                       __gnu_profile::__get___cost_factors()::__cost_factors[1],pFVar12);
          fclose(pFVar12);
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_002534e8;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_001942f0(puVar18 + 0xd,10000,auStack_5b0,auStack_5e0,auStack_5e8,auStack_5b8,
                       auStack_5f0,auStack_5c0);
          FUN_00194398(puVar18 + 0x14,10000,auStack_5c8,auStack_5f8,auStack_600,auStack_5d0,
                       auStack_608,auStack_5d8);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_00253508;
          *puVar18 = &PTR_LAB_002535d8;
          puVar18[0x1c] = "vector-size";
          __gnu_profile::__get__S_vector_size()::_S_vector_size = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_002534e8;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_001942f0(puVar18 + 0xd,10000,auStack_550,auStack_580,auStack_588,auStack_558,
                       auStack_590,auStack_560);
          FUN_00194398(puVar18 + 0x14,10000,auStack_568,auStack_598,auStack_5a0,auStack_570,
                       auStack_5a8,auStack_578);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_00253508;
          *puVar18 = &PTR_LAB_00253528;
          puVar18[0x1c] = "hashtable-size";
          __gnu_profile::__get__S_hashtable_size()::_S_hashtable_size = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_00253458;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_001941a0(puVar18 + 0xd,10000,auStack_4f0,auStack_520,auStack_528,auStack_4f8,
                       auStack_530,auStack_500);
          FUN_00194248(puVar18 + 0x14,10000,auStack_508,auStack_538,auStack_540,auStack_510,
                       auStack_548,auStack_518);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_00253478;
          puVar18[0x1c] = "hash-distr";
          __gnu_profile::__get__S_hash_func()::_S_hash_func = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_00253648;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_00194990(puVar18 + 0xd,10000,auStack_490,auStack_4c0,auStack_4c8,auStack_498,
                       auStack_4d0,auStack_4a0);
          FUN_00194a38(puVar18 + 0x14,10000,auStack_4a8,auStack_4d8,auStack_4e0,auStack_4b0,
                       auStack_4e8,auStack_4b8);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_00253668;
          puVar18[0x1c] = "vector-to-list";
          __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_002536d8;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_00194ce0(puVar18 + 0xd,10000,auStack_430,auStack_460,auStack_468,auStack_438,
                       auStack_470,auStack_440);
          FUN_00194d88(puVar18 + 0x14,10000,auStack_448,auStack_478,auStack_480,auStack_450,
                       auStack_488,auStack_458);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_002536f8;
          puVar18[0x1c] = "list-to-slist";
          __gnu_profile::__get__S_list_to_slist()::_S_list_to_slist = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_00253768;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_00195030(puVar18 + 0xd,10000,auStack_3d0,auStack_400,auStack_408,auStack_3d8,
                       auStack_410,auStack_3e0);
          FUN_001950d8(puVar18 + 0x14,10000,auStack_3e8,auStack_418,auStack_420,auStack_3f0,
                       auStack_428,auStack_3f8);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_00253788;
          puVar18[0x1c] = "list-to-vector";
          __gnu_profile::__get__S_list_to_vector()::_S_list_to_vector = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_00253598;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_00194640(puVar18 + 0xd,10000,auStack_370,auStack_3a0,auStack_3a8,auStack_378,
                       auStack_3b0,auStack_380);
          FUN_001946e8(puVar18 + 0x14,10000,auStack_388,auStack_3b8,auStack_3c0,auStack_390,
                       auStack_3c8,auStack_398);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_002535b8;
          puVar18[0x1c] = "map-to-unordered-map";
          __gnu_profile::__get__S_map2umap()::_S_map2umap = puVar18;
          FUN_001fd820(__gnu_profile::__report);
          local_8f0 = (code *)CONCAT44(local_8f0._4_4_,2);
          do {
            iVar6 = __gnu_profile::__get___state()::__state;
            bVar4 = __gnu_profile::__get___state()::__state != 2;
            if (bVar4) break;
            cVar5 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(&__gnu_profile::__get___state()::__state,0x10);
            if (bVar1) {
              __gnu_profile::__get___state()::__state = 0;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (bVar4) {
            local_8f0 = (code *)CONCAT44(local_8f0._4_4_,iVar6);
          }
        }
      }
      if (((__gnu_profile::__get___global_lock()::__global_lock & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&__gnu_profile::__get___global_lock()::__global_lock),
         iVar6 != 0)) {
        __gnu_profile::__get___global_lock()::__global_lock = 0;
        DAT_00276228 = 0;
        DAT_00276230 = 0;
        DAT_00276238 = 0;
        DAT_00276240 = 0;
        DAT_00276248 = 0;
        __cxa_guard_release(&__gnu_profile::__get___global_lock()::__global_lock);
      }
      iVar6 = pthread_mutex_unlock
                        ((pthread_mutex_t *)&__gnu_profile::__get___global_lock()::__global_lock);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar7 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_5),
       lVar7 != 0)) {
      *(undefined1 *)(lVar7 + 0x38) = 0;
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  lVar19 = *param_5;
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      if (((__gnu_profile::__get___global_lock()::__global_lock & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&__gnu_profile::__get___global_lock()::__global_lock),
         iVar6 != 0)) {
        __gnu_profile::__get___global_lock()::__global_lock = 0;
        DAT_00276228 = 0;
        DAT_00276230 = 0;
        DAT_00276238 = 0;
        DAT_00276240 = 0;
        DAT_00276248 = 0;
        __cxa_guard_release(&__gnu_profile::__get___global_lock()::__global_lock);
      }
      iVar6 = pthread_mutex_lock((pthread_mutex_t *)
                                 &__gnu_profile::__get___global_lock()::__global_lock);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (__gnu_profile::__get___state()::__state == 2) {
        pcVar8 = getenv("_GLIBCXX_PROFILE_MAX_WARN_COUNT");
        if (pcVar8 != (char *)0x0) {
          lVar7 = strtol(pcVar8,(char **)0x0,10);
          __gnu_profile::__get__S_max_warn_count()::_S_max_warn_count = (long)(int)lVar7;
        }
        lVar7 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
        if (__gnu_profile::__get__S_max_warn_count()::_S_max_warn_count == 0) {
          local_8f0 = (code *)CONCAT44(local_8f0._4_4_,2);
          do {
            iVar6 = __gnu_profile::__get___state()::__state;
            bVar4 = __gnu_profile::__get___state()::__state != 2;
            if (bVar4) break;
            cVar5 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(&__gnu_profile::__get___state()::__state,0x10);
            if (bVar1) {
              __gnu_profile::__get___state()::__state = 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (bVar4) {
            local_8f0 = (code *)CONCAT44(local_8f0._4_4_,iVar6);
          }
        }
        else {
          pcVar8 = getenv("_GLIBCXX_PROFILE_MAX_STACK_DEPTH");
          if (pcVar8 != (char *)0x0) {
            piVar9 = __errno_location();
            *piVar9 = 0;
            lVar7 = strtol(pcVar8,(char **)0x0,10);
            if ((*piVar9 != 0) || (lVar7 < 0)) {
              fprintf(_stderr,"Bad value for environment variable \'%s\'.\n",
                      "_GLIBCXX_PROFILE_MAX_STACK_DEPTH");
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          lVar10 = __gnu_profile::__get__S_max_mem()::_S_max_mem;
          __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth = lVar7;
          pcVar8 = getenv("_GLIBCXX_PROFILE_MEM_PER_DIAGNOSTIC");
          if (pcVar8 != (char *)0x0) {
            piVar9 = __errno_location();
            *piVar9 = 0;
            lVar10 = strtol(pcVar8,(char **)0x0,10);
            if ((*piVar9 != 0) || (lVar10 < 0)) {
              fprintf(_stderr,"Bad value for environment variable \'%s\'.\n",
                      "_GLIBCXX_PROFILE_MEM_PER_DIAGNOSTIC");
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          __gnu_profile::__get__S_max_mem()::_S_max_mem = lVar10;
          pcVar8 = getenv("_GLIBCXX_PROFILE_TRACE_PATH_ROOT");
          if (pcVar8 != (char *)0x0) {
            __gnu_profile::__get__S_trace_file_name()::_S_trace_file_name = pcVar8;
          }
          sVar11 = strlen(__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name);
          pcVar8 = operator_new__(sVar11 + 5);
          memcpy(pcVar8,__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name,sVar11);
          builtin_strncpy(pcVar8 + sVar11,".txt",5);
          pFVar12 = fopen(pcVar8,"w");
          if (pFVar12 == (FILE *)0x0) {
            fprintf(_stderr,"Could not open trace file \'%s\'.\n",pcVar8);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (pcVar8 != (char *)0x0) {
            operator_delete__(pcVar8);
          }
          fclose(pFVar12);
          std::string::string((string *)&local_920,
                              __gnu_profile::__get__S_trace_file_name()::_S_trace_file_name,
                              aaStack_368);
          std::string::append((string *)&local_920,".conf",5);
          lVar7 = local_920;
          std::ios_base::ios_base((ios_base *)local_7e8);
          local_7e8[0] = register_app_setting_callback;
          local_710 = 0;
          local_708 = 0;
          local_707 = 0;
          local_700 = 0;
          local_6f8 = 0;
          local_6f0 = 0;
          local_6e8 = 0;
          local_8f0 = (code *)_powf;
          *(undefined8 *)((long)local_8e0 + *(long *)(_powf + -0x18) + -0x10) = _hidd_disconnect;
          local_8e8 = 0;
          std::ios::init((streambuf *)((long)local_8e0 + *(long *)((long)local_8f0 + -0x18) + -0x10)
                        );
          local_8f0 = gap_reg_uuid_callback;
          local_7e8[0] = hfp_dtmf;
          std::filebuf::filebuf((filebuf *)local_8e0);
          std::ios::init((streambuf *)local_7e8);
          lVar7 = std::filebuf::open((filebuf *)local_8e0,lVar7,8);
          if (lVar7 == 0) {
            std::ios::clear((long)local_8e0 + *(long *)(local_8f0 + -0x18) + -0x10,
                            *(uint *)((long)auStack_8d0 + *(long *)(local_8f0 + -0x18)) | 4);
          }
          else {
            std::ios::clear((long)local_8e0 + *(long *)(local_8f0 + -0x18) + -0x10,0);
          }
          cVar5 = std::__basic_file<char>::is_open();
          if (cVar5 != '\0') {
            local_918 = &DAT_002762d8;
            while( true ) {
              plVar21 = *(long **)((long)auStack_800 + *(long *)(local_8f0 + -0x18));
              if (plVar21 == (long *)0x0) {
                std::__throw_bad_cast();
              }
              if ((char)plVar21[7] == '\0') {
                std::ctype<char>::_M_widen_init();
                cVar5 = (**(code **)(*plVar21 + 0x30))(plVar21,10);
              }
              else {
                cVar5 = *(char *)((long)plVar21 + 0x43);
              }
              piVar13 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                                  ((istream *)&local_8f0,(string *)&local_918,cVar5);
              piVar13 = piVar13 + *(long *)(*(long *)piVar13 + -0x18);
              if ((*(uint *)(piVar13 + 0x20) & 5) != 0) {
                piVar13 = (istream *)0x0;
              }
              if (piVar13 == (istream *)0x0) break;
              std::string::find_first_not_of((string *)&local_918," \t\n\v",0,4);
              if ((*(long *)(local_918 + -0x18) != 0) && (-1 < *(int *)(local_918 + -8))) {
                std::string::_M_leak_hard((string *)&local_918);
              }
            }
            if (-1 < *(int *)(local_918 + -8)) {
              std::string::_M_leak_hard((string *)&local_918);
            }
            puVar3 = local_918;
            if (-1 < *(int *)(local_918 + -8)) {
              std::string::_M_leak_hard((string *)&local_918);
            }
            local_361[0] = 0x20;
            uVar14 = FUN_0018d2f0(puVar3,local_918 + *(long *)(local_918 + -0x18),local_361);
            if (-1 < *(int *)(local_918 + -8)) {
              std::string::_M_leak_hard((string *)&local_918);
            }
            std::string::erase((string *)&local_918,uVar14,local_918 + *(long *)(local_918 + -0x18))
            ;
            uVar15 = std::string::find((string *)&local_918,"=",0,1);
            std::string::string((string *)&local_910,(string *)&local_918,0,uVar15);
            lVar7 = std::string::find_first_of((string *)&local_918,";\n",0,2);
            uVar20 = uVar15 + 1;
            uVar15 = lVar7 - uVar15;
            if (*(ulong *)(local_918 + -0x18) < uVar20) {
              uVar15 = std::__throw_out_of_range_fmt
                                 ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                                  "basic_string::substr");
            }
            std::string::string((string *)&local_900,(string *)&local_918,uVar20,uVar15);
            if (((__gnu_profile::__get___env()::__env & 1) == 0) &&
               (iVar6 = __cxa_guard_acquire(&__gnu_profile::__get___env()::__env), iVar6 != 0)) {
              FUN_00190c9c(__gnu_profile::__get___env()::__env,10,auStack_318,auStack_330,
                           auStack_338,auStack_320,auStack_340,auStack_328);
              __cxa_guard_release(&__gnu_profile::__get___env()::__env);
              __cxa_atexit(std::__cxx1998::
                           unordered_map<std::string,std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                           ::~unordered_map,__gnu_profile::__get___env()::__env,&PTR_LOOP_002563e8);
            }
            psVar16 = (string *)FUN_00191050(__gnu_profile::__get___env()::__env,&local_910);
            std::string::assign(psVar16,(string *)&local_900);
            paVar17 = (allocator *)(CONCAT44(uStack_8fc,local_900) + -0x18);
            if (paVar17 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar9 = (int *)(CONCAT44(uStack_8fc,local_900) + -8);
              do {
                iVar6 = *piVar9;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy(paVar17);
              }
            }
            paVar17 = (allocator *)(CONCAT44(uStack_90c,local_910) + -0x18);
            if (paVar17 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar9 = (int *)(CONCAT44(uStack_90c,local_910) + -8);
              do {
                iVar6 = *piVar9;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy(paVar17);
              }
            }
            if ((allocator *)(local_918 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar9 = (int *)(local_918 + -8);
              do {
                iVar6 = *piVar9;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_918 + -0x18));
              }
            }
          }
          local_8f0 = gap_reg_uuid_callback;
          local_7e8[0] = hfp_dtmf;
          local_8e0[0] = register_app_callback;
          std::filebuf::close();
          std::__basic_file<char>::~__basic_file(a_Stack_870);
          local_8e0[0] = pbap_set_filter;
          std::locale::~locale(alStack_8a8);
          local_8f0 = (code *)_powf;
          *(undefined8 *)((long)local_8e0 + *(long *)(_powf + -0x18) + -0x10) = _hidd_disconnect;
          local_8e8 = 0;
          local_7e8[0] = register_app_setting_callback;
          std::ios_base::~ios_base((ios_base *)local_7e8);
          if ((allocator *)(local_920 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar9 = (int *)(local_920 + -8);
            do {
              iVar6 = *piVar9;
              cVar5 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar4) {
                *piVar9 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_920 + -0x18));
            }
          }
          __gnu_profile::__get___cost_factors()::__cost_factors = operator_new(0x18);
          *__gnu_profile::__get___cost_factors()::__cost_factors = 0;
          __gnu_profile::__get___cost_factors()::__cost_factors[1] = 0;
          __gnu_profile::__get___cost_factors()::__cost_factors[2] = 0;
          local_2a8 = &__gnu_profile::__get___vector_shift_cost_factor()::__vector_shift_cost_factor
          ;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2a8);
          local_2b0 = &__gnu_profile::__get___vector_iterate_cost_factor()::
                       __vector_iterate_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2b0);
          local_2b8 = &__gnu_profile::__get___vector_resize_cost_factor()::
                       __vector_resize_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2b8);
          local_2c0 = &__gnu_profile::__get___list_shift_cost_factor()::__list_shift_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2c0);
          local_2c8 = &__gnu_profile::__get___list_iterate_cost_factor()::__list_iterate_cost_factor
          ;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2c8);
          local_2d0 = &__gnu_profile::__get___list_resize_cost_factor()::__list_resize_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2d0);
          local_2d8 = &__gnu_profile::__get___map_insert_cost_factor()::__map_insert_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2d8);
          local_2e0 = &__gnu_profile::__get___map_erase_cost_factor()::__map_erase_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2e0);
          local_2e8 = &__gnu_profile::__get___map_find_cost_factor()::__map_find_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2e8);
          local_2f0 = &__gnu_profile::__get___map_iterate_cost_factor()::__map_iterate_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2f0);
          local_2f8 = &__gnu_profile::__get___umap_insert_cost_factor()::__umap_insert_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2f8);
          local_300 = &__gnu_profile::__get___umap_erase_cost_factor()::__umap_erase_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_300);
          local_308 = &__gnu_profile::__get___umap_find_cost_factor()::__umap_find_cost_factor;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_308);
          local_310 = &__gnu_profile::__get___umap_iterate_cost_factor()::__umap_iterate_cost_factor
          ;
          FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_310);
          FUN_00190cfc(*__gnu_profile::__get___cost_factors()::__cost_factors,
                       __gnu_profile::__get___cost_factors()::__cost_factors[1],0);
          sVar11 = strlen(__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name);
          pcVar8 = operator_new__(sVar11 + 10);
          memcpy(pcVar8,__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name,sVar11);
          builtin_strncpy(pcVar8 + sVar11,".conf.out",10);
          pFVar12 = fopen(pcVar8,"w");
          if (pFVar12 == (FILE *)0x0) {
            fprintf(_stderr,"Could not open trace file \'%s\'.\n",pcVar8);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (pcVar8 != (char *)0x0) {
            operator_delete__(pcVar8);
          }
          FUN_0018d334(*__gnu_profile::__get___cost_factors()::__cost_factors,
                       __gnu_profile::__get___cost_factors()::__cost_factors[1],pFVar12);
          fclose(pFVar12);
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_002534e8;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_001942f0(puVar18 + 0xd,10000,auStack_248,auStack_278,auStack_280,auStack_250,
                       auStack_288,auStack_258);
          FUN_00194398(puVar18 + 0x14,10000,auStack_260,auStack_290,auStack_298,auStack_268,
                       auStack_2a0,auStack_270);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_00253508;
          *puVar18 = &PTR_LAB_002535d8;
          puVar18[0x1c] = "vector-size";
          __gnu_profile::__get__S_vector_size()::_S_vector_size = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_002534e8;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_001942f0(puVar18 + 0xd,10000,auStack_1e8,auStack_218,auStack_220,auStack_1f0,
                       auStack_228,auStack_1f8);
          FUN_00194398(puVar18 + 0x14,10000,auStack_200,auStack_230,auStack_238,auStack_208,
                       auStack_240,auStack_210);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_00253508;
          *puVar18 = &PTR_LAB_00253528;
          puVar18[0x1c] = "hashtable-size";
          __gnu_profile::__get__S_hashtable_size()::_S_hashtable_size = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_00253458;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_001941a0(puVar18 + 0xd,10000,auStack_188,auStack_1b8,auStack_1c0,auStack_190,
                       auStack_1c8,auStack_198);
          FUN_00194248(puVar18 + 0x14,10000,auStack_1a0,auStack_1d0,auStack_1d8,auStack_1a8,
                       auStack_1e0,auStack_1b0);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_00253478;
          puVar18[0x1c] = "hash-distr";
          __gnu_profile::__get__S_hash_func()::_S_hash_func = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_00253648;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_00194990(puVar18 + 0xd,10000,auStack_128,auStack_158,auStack_160,auStack_130,
                       auStack_168,auStack_138);
          FUN_00194a38(puVar18 + 0x14,10000,auStack_140,auStack_170,auStack_178,auStack_148,
                       auStack_180,auStack_150);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_00253668;
          puVar18[0x1c] = "vector-to-list";
          __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_002536d8;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_00194ce0(puVar18 + 0xd,10000,auStack_c8,auStack_f8,auStack_100,auStack_d0,auStack_108,
                       auStack_d8);
          FUN_00194d88(puVar18 + 0x14,10000,auStack_e0,auStack_110,auStack_118,auStack_e8,
                       auStack_120,auStack_f0);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_002536f8;
          puVar18[0x1c] = "list-to-slist";
          __gnu_profile::__get__S_list_to_slist()::_S_list_to_slist = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_00253768;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_00195030(puVar18 + 0xd,10000,auStack_68,auStack_98,auStack_a0,auStack_70,auStack_a8,
                       auStack_78);
          FUN_001950d8(puVar18 + 0x14,10000,auStack_80,auStack_b0,auStack_b8,auStack_88,auStack_c0,
                       auStack_90);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_00253788;
          puVar18[0x1c] = "list-to-vector";
          __gnu_profile::__get__S_list_to_vector()::_S_list_to_vector = puVar18;
          puVar18 = operator_new(0xe8);
          *puVar18 = &PTR_FUN_00253598;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar18[3] = 0;
          puVar18[4] = 0;
          puVar18[5] = 0;
          puVar18[6] = 0;
          puVar18[7] = 0;
          puVar18[8] = 0;
          puVar18[9] = 0;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          FUN_00194640(puVar18 + 0xd,10000,auStack_8,auStack_38,auStack_40,auStack_10,auStack_48,
                       auStack_18);
          FUN_001946e8(puVar18 + 0x14,10000,auStack_20,auStack_50,auStack_58,auStack_28,auStack_60,
                       auStack_30);
          puVar18[0x1b] = 0;
          puVar18[0x1c] = 0;
          *puVar18 = &PTR_FUN_002535b8;
          puVar18[0x1c] = "map-to-unordered-map";
          __gnu_profile::__get__S_map2umap()::_S_map2umap = puVar18;
          FUN_001fd820(__gnu_profile::__report);
          local_8f0 = (code *)CONCAT44(local_8f0._4_4_,2);
          do {
            iVar6 = __gnu_profile::__get___state()::__state;
            bVar4 = __gnu_profile::__get___state()::__state != 2;
            if (bVar4) break;
            cVar5 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(&__gnu_profile::__get___state()::__state,0x10);
            if (bVar1) {
              __gnu_profile::__get___state()::__state = 0;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (bVar4) {
            local_8f0 = (code *)CONCAT44(local_8f0._4_4_,iVar6);
          }
        }
      }
      if (((__gnu_profile::__get___global_lock()::__global_lock & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&__gnu_profile::__get___global_lock()::__global_lock),
         iVar6 != 0)) {
        __gnu_profile::__get___global_lock()::__global_lock = 0;
        DAT_00276228 = 0;
        DAT_00276230 = 0;
        DAT_00276238 = 0;
        DAT_00276240 = 0;
        DAT_00276248 = 0;
        __cxa_guard_release(&__gnu_profile::__get___global_lock()::__global_lock);
      }
      iVar6 = pthread_mutex_unlock
                        ((pthread_mutex_t *)&__gnu_profile::__get___global_lock()::__global_lock);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar7 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_5),
       lVar7 != 0)) {
      *(undefined1 *)(lVar7 + 0x38) = 0;
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  local_910 = FUN_001c94a8(lVar19,*param_5 + 0xc);
  local_900 = 0;
  uStack_8fc = 0;
  local_8f8 = 0;
  bVar4 = true;
  uVar20 = 2;
  uStack_90c = param_3;
  local_908 = param_4;
  while( true ) {
    if (uVar20 < (ulong)((param_5[1] - *param_5 >> 2) * -0x5555555555555555)) {
      if (bVar4) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) break;
    lVar7 = tpidr_el0;
    if (*(char *)(lVar7 + 0x40) == '\0') {
      lVar7 = tpidr_el0;
      *(undefined1 *)(lVar7 + 0x40) = 1;
      bVar2 = bVar1;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar7 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_5),
         lVar7 != 0)) {
        *(undefined1 *)(lVar7 + 0x38) = 0;
      }
      lVar7 = tpidr_el0;
      *(undefined1 *)(lVar7 + 0x40) = 0;
    }
    lVar19 = *param_5;
    lVar7 = tpidr_el0;
    if (*(char *)(lVar7 + 0x40) == '\0') {
      lVar7 = tpidr_el0;
      *(undefined1 *)(lVar7 + 0x40) = 1;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar7 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_5),
         lVar7 != 0)) {
        *(undefined1 *)(lVar7 + 0x38) = 0;
      }
      lVar7 = tpidr_el0;
      *(undefined1 *)(lVar7 + 0x40) = 0;
    }
    local_900 = FUN_001c94a8(lVar19 + (uVar20 - 1) * 0xc,*param_5 + uVar20 * 0xc);
    uStack_8fc = param_3;
    local_8f8 = param_4;
    cVar5 = FUN_001c95a0(&local_910,&local_900);
    if (cVar5 == '\0') {
      bVar4 = false;
    }
    uVar20 = uVar20 + 1;
  }
  if (bVar4) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((long)param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
  }
  else {
    uVar22 = FUN_001c9530(&local_910,&local_900);
    local_8f0 = (code *)CONCAT44(param_3,uVar22);
    local_8e8 = CONCAT44(local_8e8._4_4_,param_4);
    for (; uVar20 < (ulong)((param_5[1] - *param_5 >> 2) * -0x5555555555555555); uVar20 = uVar20 + 1
        ) {
      lVar7 = tpidr_el0;
      if (*(char *)(lVar7 + 0x40) == '\0') {
        lVar7 = tpidr_el0;
        *(undefined1 *)(lVar7 + 0x40) = 1;
        bVar4 = true;
      }
      else {
        bVar4 = bVar1;
      }
      if (bVar4) {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar7 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_5
                                ), lVar7 != 0)) {
          *(undefined1 *)(lVar7 + 0x38) = 0;
        }
        lVar7 = tpidr_el0;
        *(undefined1 *)(lVar7 + 0x40) = 0;
      }
      lVar19 = *param_5;
      lVar7 = tpidr_el0;
      if (*(char *)(lVar7 + 0x40) == '\0') {
        lVar7 = tpidr_el0;
        *(undefined1 *)(lVar7 + 0x40) = 1;
        bVar4 = true;
      }
      else {
        bVar4 = bVar1;
      }
      if (bVar4) {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar7 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_5
                                ), lVar7 != 0)) {
          *(undefined1 *)(lVar7 + 0x38) = 0;
        }
        lVar7 = tpidr_el0;
        *(undefined1 *)(lVar7 + 0x40) = 0;
      }
      local_900 = FUN_001c94a8(lVar19 + (uVar20 - 1) * 0xc,*param_5 + uVar20 * 0xc);
      uStack_8fc = param_3;
      local_8f8 = param_4;
      cVar5 = FUN_001c95dc(&local_8f0,&local_900);
      if (cVar5 == '\0') {
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)((long)param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined1 *)((long)param_1 + 0xc) = 0;
        return param_1;
      }
    }
    *param_1 = local_8f0;
    *(undefined4 *)(param_1 + 1) = (undefined4)local_8e8;
    *(undefined1 *)((long)param_1 + 0xc) = 1;
  }
  return param_1;
}

