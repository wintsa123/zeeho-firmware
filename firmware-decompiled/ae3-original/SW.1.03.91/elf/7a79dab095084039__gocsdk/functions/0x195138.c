// 功能：功能未能确认；可见对 __gnu_profile::__get___global_lock、abort 的调用。
// rea decompile_all
// name: FUN_00195138
// address: 0x195138
// body: available
// range: 0x195138-0x195bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1951bc to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1952ac to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x195328 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1953d4 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1955f8 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x195bb0 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001951b4) */
/* WARNING: Removing unreachable block (ram,0x00195ba8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00195138(void)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  size_t sVar9;
  FILE *pFVar10;
  undefined8 *puVar11;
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
  
  if (((__gnu_profile::__get___global_lock()::__global_lock & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&__gnu_profile::__get___global_lock()::__global_lock), iVar4 != 0)
     ) {
    __gnu_profile::__get___global_lock()::__global_lock = 0;
    DAT_00276228 = 0;
    DAT_00276230 = 0;
    DAT_00276238 = 0;
    DAT_00276240 = 0;
    DAT_00276248 = 0;
    __cxa_guard_release(&__gnu_profile::__get___global_lock()::__global_lock);
  }
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&__gnu_profile::__get___global_lock()::__global_lock
                            );
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (__gnu_profile::__get___state()::__state == 2) {
    pcVar5 = getenv("_GLIBCXX_PROFILE_MAX_WARN_COUNT");
    if (pcVar5 != (char *)0x0) {
      lVar6 = strtol(pcVar5,(char **)0x0,10);
      __gnu_profile::__get__S_max_warn_count()::_S_max_warn_count = (long)(int)lVar6;
    }
    lVar6 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
    if (__gnu_profile::__get__S_max_warn_count()::_S_max_warn_count == 0) {
      do {
        bVar3 = __gnu_profile::__get___state()::__state != 2;
        if (bVar3) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(&__gnu_profile::__get___state()::__state,0x10);
        if (bVar2) {
          __gnu_profile::__get___state()::__state = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (bVar3) {
      }
    }
    else {
      pcVar5 = getenv("_GLIBCXX_PROFILE_MAX_STACK_DEPTH");
      if (pcVar5 != (char *)0x0) {
        piVar7 = __errno_location();
        *piVar7 = 0;
        lVar6 = strtol(pcVar5,(char **)0x0,10);
        if ((*piVar7 != 0) || (lVar6 < 0)) {
          fprintf(_stderr,"Bad value for environment variable \'%s\'.\n",
                  "_GLIBCXX_PROFILE_MAX_STACK_DEPTH");
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      lVar8 = __gnu_profile::__get__S_max_mem()::_S_max_mem;
      __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth = lVar6;
      pcVar5 = getenv("_GLIBCXX_PROFILE_MEM_PER_DIAGNOSTIC");
      if (pcVar5 != (char *)0x0) {
        piVar7 = __errno_location();
        *piVar7 = 0;
        lVar8 = strtol(pcVar5,(char **)0x0,10);
        if ((*piVar7 != 0) || (lVar8 < 0)) {
          fprintf(_stderr,"Bad value for environment variable \'%s\'.\n",
                  "_GLIBCXX_PROFILE_MEM_PER_DIAGNOSTIC");
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      __gnu_profile::__get__S_max_mem()::_S_max_mem = lVar8;
      pcVar5 = getenv("_GLIBCXX_PROFILE_TRACE_PATH_ROOT");
      if (pcVar5 != (char *)0x0) {
        __gnu_profile::__get__S_trace_file_name()::_S_trace_file_name = pcVar5;
      }
      sVar9 = strlen(__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name);
      pcVar5 = operator_new__(sVar9 + 5);
      memcpy(pcVar5,__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name,sVar9);
      builtin_strncpy(pcVar5 + sVar9,".txt",5);
      pFVar10 = fopen(pcVar5,"w");
      if (pFVar10 == (FILE *)0x0) {
        fprintf(_stderr,"Could not open trace file \'%s\'.\n",pcVar5);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (pcVar5 != (char *)0x0) {
        operator_delete__(pcVar5);
      }
      iVar4 = fclose(pFVar10);
      FUN_00191104(iVar4);
      __gnu_profile::__get___cost_factors()::__cost_factors = operator_new(0x18);
      *__gnu_profile::__get___cost_factors()::__cost_factors = 0;
      __gnu_profile::__get___cost_factors()::__cost_factors[1] = 0;
      __gnu_profile::__get___cost_factors()::__cost_factors[2] = 0;
      local_2a8 = &__gnu_profile::__get___vector_shift_cost_factor()::__vector_shift_cost_factor;
      FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2a8);
      local_2b0 = &__gnu_profile::__get___vector_iterate_cost_factor()::__vector_iterate_cost_factor
      ;
      FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2b0);
      local_2b8 = &__gnu_profile::__get___vector_resize_cost_factor()::__vector_resize_cost_factor;
      FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2b8);
      local_2c0 = &__gnu_profile::__get___list_shift_cost_factor()::__list_shift_cost_factor;
      FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_2c0);
      local_2c8 = &__gnu_profile::__get___list_iterate_cost_factor()::__list_iterate_cost_factor;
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
      local_310 = &__gnu_profile::__get___umap_iterate_cost_factor()::__umap_iterate_cost_factor;
      FUN_0018e2d4(__gnu_profile::__get___cost_factors()::__cost_factors,&local_310);
      FUN_00190cfc(*__gnu_profile::__get___cost_factors()::__cost_factors,
                   __gnu_profile::__get___cost_factors()::__cost_factors[1],0);
      sVar9 = strlen(__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name);
      pcVar5 = operator_new__(sVar9 + 10);
      memcpy(pcVar5,__gnu_profile::__get__S_trace_file_name()::_S_trace_file_name,sVar9);
      builtin_strncpy(pcVar5 + sVar9,".conf.out",10);
      pFVar10 = fopen(pcVar5,"w");
      if (pFVar10 == (FILE *)0x0) {
        fprintf(_stderr,"Could not open trace file \'%s\'.\n",pcVar5);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (pcVar5 != (char *)0x0) {
        operator_delete__(pcVar5);
      }
      FUN_0018d334(*__gnu_profile::__get___cost_factors()::__cost_factors,
                   __gnu_profile::__get___cost_factors()::__cost_factors[1],pFVar10);
      fclose(pFVar10);
      puVar11 = operator_new(0xe8);
      *puVar11 = &PTR_FUN_002534e8;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      puVar11[8] = 0;
      puVar11[9] = 0;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      puVar11[0xc] = 0;
      FUN_001942f0(puVar11 + 0xd,10000,auStack_248,auStack_278,auStack_280,auStack_250,auStack_288,
                   auStack_258);
      FUN_00194398(puVar11 + 0x14,10000,auStack_260,auStack_290,auStack_298,auStack_268,auStack_2a0,
                   auStack_270);
      puVar11[0x1b] = 0;
      puVar11[0x1c] = 0;
      *puVar11 = &PTR_FUN_00253508;
      *puVar11 = &PTR_LAB_002535d8;
      puVar11[0x1c] = "vector-size";
      __gnu_profile::__get__S_vector_size()::_S_vector_size = puVar11;
      puVar11 = operator_new(0xe8);
      *puVar11 = &PTR_FUN_002534e8;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      puVar11[8] = 0;
      puVar11[9] = 0;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      puVar11[0xc] = 0;
      FUN_001942f0(puVar11 + 0xd,10000,auStack_1e8,auStack_218,auStack_220,auStack_1f0,auStack_228,
                   auStack_1f8);
      FUN_00194398(puVar11 + 0x14,10000,auStack_200,auStack_230,auStack_238,auStack_208,auStack_240,
                   auStack_210);
      puVar11[0x1b] = 0;
      puVar11[0x1c] = 0;
      *puVar11 = &PTR_FUN_00253508;
      *puVar11 = &PTR_LAB_00253528;
      puVar11[0x1c] = "hashtable-size";
      __gnu_profile::__get__S_hashtable_size()::_S_hashtable_size = puVar11;
      puVar11 = operator_new(0xe8);
      *puVar11 = &PTR_FUN_00253458;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      puVar11[8] = 0;
      puVar11[9] = 0;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      puVar11[0xc] = 0;
      FUN_001941a0(puVar11 + 0xd,10000,auStack_188,auStack_1b8,auStack_1c0,auStack_190,auStack_1c8,
                   auStack_198);
      FUN_00194248(puVar11 + 0x14,10000,auStack_1a0,auStack_1d0,auStack_1d8,auStack_1a8,auStack_1e0,
                   auStack_1b0);
      puVar11[0x1b] = 0;
      puVar11[0x1c] = 0;
      *puVar11 = &PTR_FUN_00253478;
      puVar11[0x1c] = "hash-distr";
      __gnu_profile::__get__S_hash_func()::_S_hash_func = puVar11;
      puVar11 = operator_new(0xe8);
      *puVar11 = &PTR_FUN_00253648;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      puVar11[8] = 0;
      puVar11[9] = 0;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      puVar11[0xc] = 0;
      FUN_00194990(puVar11 + 0xd,10000,auStack_128,auStack_158,auStack_160,auStack_130,auStack_168,
                   auStack_138);
      FUN_00194a38(puVar11 + 0x14,10000,auStack_140,auStack_170,auStack_178,auStack_148,auStack_180,
                   auStack_150);
      puVar11[0x1b] = 0;
      puVar11[0x1c] = 0;
      *puVar11 = &PTR_FUN_00253668;
      puVar11[0x1c] = "vector-to-list";
      __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list = puVar11;
      puVar11 = operator_new(0xe8);
      *puVar11 = &PTR_FUN_002536d8;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      puVar11[8] = 0;
      puVar11[9] = 0;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      puVar11[0xc] = 0;
      FUN_00194ce0(puVar11 + 0xd,10000,auStack_c8,auStack_f8,auStack_100,auStack_d0,auStack_108,
                   auStack_d8);
      FUN_00194d88(puVar11 + 0x14,10000,auStack_e0,auStack_110,auStack_118,auStack_e8,auStack_120,
                   auStack_f0);
      puVar11[0x1b] = 0;
      puVar11[0x1c] = 0;
      *puVar11 = &PTR_FUN_002536f8;
      puVar11[0x1c] = "list-to-slist";
      __gnu_profile::__get__S_list_to_slist()::_S_list_to_slist = puVar11;
      puVar11 = operator_new(0xe8);
      *puVar11 = &PTR_FUN_00253768;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      puVar11[8] = 0;
      puVar11[9] = 0;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      puVar11[0xc] = 0;
      FUN_00195030(puVar11 + 0xd,10000,auStack_68,auStack_98,auStack_a0,auStack_70,auStack_a8,
                   auStack_78);
      FUN_001950d8(puVar11 + 0x14,10000,auStack_80,auStack_b0,auStack_b8,auStack_88,auStack_c0,
                   auStack_90);
      puVar11[0x1b] = 0;
      puVar11[0x1c] = 0;
      *puVar11 = &PTR_FUN_00253788;
      puVar11[0x1c] = "list-to-vector";
      __gnu_profile::__get__S_list_to_vector()::_S_list_to_vector = puVar11;
      puVar11 = operator_new(0xe8);
      *puVar11 = &PTR_FUN_00253598;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      puVar11[8] = 0;
      puVar11[9] = 0;
      puVar11[10] = 0;
      puVar11[0xb] = 0;
      puVar11[0xc] = 0;
      FUN_00194640(puVar11 + 0xd,10000,auStack_8,auStack_38,auStack_40,auStack_10,auStack_48,
                   auStack_18);
      FUN_001946e8(puVar11 + 0x14,10000,auStack_20,auStack_50,auStack_58,auStack_28,auStack_60,
                   auStack_30);
      puVar11[0x1b] = 0;
      puVar11[0x1c] = 0;
      *puVar11 = &PTR_FUN_002535b8;
      puVar11[0x1c] = "map-to-unordered-map";
      __gnu_profile::__get__S_map2umap()::_S_map2umap = puVar11;
      FUN_001fd820(__gnu_profile::__report);
      do {
        bVar3 = __gnu_profile::__get___state()::__state != 2;
        if (bVar3) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(&__gnu_profile::__get___state()::__state,0x10);
        if (bVar2) {
          __gnu_profile::__get___state()::__state = 0;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (bVar3) {
      }
    }
  }
  if (((__gnu_profile::__get___global_lock()::__global_lock & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&__gnu_profile::__get___global_lock()::__global_lock), iVar4 != 0)
     ) {
    __gnu_profile::__get___global_lock()::__global_lock = 0;
    DAT_00276228 = 0;
    DAT_00276230 = 0;
    DAT_00276238 = 0;
    DAT_00276240 = 0;
    DAT_00276248 = 0;
    __cxa_guard_release(&__gnu_profile::__get___global_lock()::__global_lock);
  }
  iVar4 = pthread_mutex_unlock
                    ((pthread_mutex_t *)&__gnu_profile::__get___global_lock()::__global_lock);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}

