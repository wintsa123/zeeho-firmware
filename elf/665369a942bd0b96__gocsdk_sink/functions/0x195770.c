// 功能：功能未能确认；可见对 __get___global_lock、abort 的调用。
// rea decompile_all
// name: __gnu_profile::__report
// address: 0x195770
// body: available
// range: 0x195770-0x195c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1957f0 to 0x11b430 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x195888 to 0x11b430 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x195a98 to 0x11b430 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x195b30 to 0x11b430 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00195b80) */
/* WARNING: Removing unreachable block (ram,0x001957e8) */
/* WARNING: Removing unreachable block (ram,0x00195b28) */
/* WARNING: Removing unreachable block (ram,0x00195c00) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* __gnu_profile::__report() */

void __gnu_profile::__report(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  FILE *pFVar7;
  ulong *puVar8;
  allocator *paVar9;
  void *pvVar10;
  void *pvVar11;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  void *local_30;
  void *local_28;
  undefined8 local_20;
  ulong local_18 [3];
  
  if (((__get___global_lock()::__global_lock & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&__get___global_lock()::__global_lock), iVar4 != 0)) {
    __get___global_lock()::__global_lock = 0;
    DAT_0029bee0 = 0;
    DAT_0029bee8 = 0;
    DAT_0029bef0 = 0;
    DAT_0029bef8 = 0;
    DAT_0029bf00 = 0;
    __cxa_guard_release(&__get___global_lock()::__global_lock);
  }
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&__get___global_lock()::__global_lock);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_48 = (void *)0x0;
  local_40 = (void *)0x0;
  local_38 = 0;
  local_30 = (void *)0x0;
  local_28 = (void *)0x0;
  local_20 = 0;
  sVar5 = strlen(__get__S_trace_file_name()::_S_trace_file_name);
  pcVar6 = operator_new__(sVar5 + 5);
  memcpy(pcVar6,__get__S_trace_file_name()::_S_trace_file_name,sVar5);
  builtin_strncpy(pcVar6 + sVar5,".raw",5);
  pFVar7 = fopen(pcVar6,"w");
  if (pFVar7 == (FILE *)0x0) {
    fprintf(_stderr,"Could not open trace file \'%s\'.\n",pcVar6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (pcVar6 != (char *)0x0) {
    operator_delete__(pcVar6);
  }
  if (__get__S_vector_size()::_S_vector_size != 0) {
    FUN_00195238(__get__S_vector_size()::_S_vector_size,&local_48);
    FUN_001924b0(__get__S_vector_size()::_S_vector_size,pFVar7);
  }
  if (__get__S_hashtable_size()::_S_hashtable_size != 0) {
    FUN_00195238(__get__S_hashtable_size()::_S_hashtable_size,&local_48);
    FUN_001924b0(__get__S_hashtable_size()::_S_hashtable_size,pFVar7);
  }
  if (__get__S_hash_func()::_S_hash_func != 0) {
    FUN_00193ce8(__get__S_hash_func()::_S_hash_func,&local_48);
    FUN_001923f4(__get__S_hash_func()::_S_hash_func,pFVar7);
  }
  if (__get__S_vector_to_list()::_S_vector_to_list != 0) {
    FUN_00193e3c(__get__S_vector_to_list()::_S_vector_to_list,&local_48);
    FUN_0019268c(__get__S_vector_to_list()::_S_vector_to_list,pFVar7);
  }
  if (__get__S_list_to_slist()::_S_list_to_slist != 0) {
    FUN_00193f94(__get__S_list_to_slist()::_S_list_to_slist,&local_48);
    FUN_00192758(__get__S_list_to_slist()::_S_list_to_slist,pFVar7);
  }
  if (__get__S_list_to_vector()::_S_list_to_vector != 0) {
    FUN_00194d38(__get__S_list_to_vector()::_S_list_to_vector,&local_48);
    FUN_00192824(__get__S_list_to_vector()::_S_list_to_vector,pFVar7);
  }
  if (__get__S_map2umap()::_S_map2umap != 0) {
    FUN_001940f8(__get__S_map2umap()::_S_map2umap,&local_48);
    FUN_001925a0(__get__S_map2umap()::_S_map2umap,pFVar7);
  }
  fclose(pFVar7);
  local_18[0] = (long)local_40 - (long)local_48 >> 5;
  if (local_18[0] < __get__S_max_warn_count()::_S_max_warn_count) {
    puVar8 = local_18;
  }
  else {
    puVar8 = &__get__S_max_warn_count()::_S_max_warn_count;
  }
  FUN_00194b60(&local_48,&local_30,*puVar8);
  sVar5 = strlen(__get__S_trace_file_name()::_S_trace_file_name);
  pcVar6 = operator_new__(sVar5 + 5);
  memcpy(pcVar6,__get__S_trace_file_name()::_S_trace_file_name,sVar5);
  builtin_strncpy(pcVar6 + sVar5,".txt",5);
  pFVar7 = fopen(pcVar6,"w");
  if (pFVar7 == (FILE *)0x0) {
    fprintf(_stderr,"Could not open trace file \'%s\'.\n",pcVar6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (pcVar6 != (char *)0x0) {
    operator_delete__(pcVar6);
  }
  FUN_00192248(local_30,local_28,pFVar7);
  fclose(pFVar7);
  if (((__get___global_lock()::__global_lock & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&__get___global_lock()::__global_lock), iVar4 != 0)) {
    __get___global_lock()::__global_lock = 0;
    DAT_0029bee0 = 0;
    DAT_0029bee8 = 0;
    DAT_0029bef0 = 0;
    DAT_0029bef8 = 0;
    DAT_0029bf00 = 0;
    __cxa_guard_release(&__get___global_lock()::__global_lock);
  }
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&__get___global_lock()::__global_lock);
  pvVar11 = local_28;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  for (pvVar10 = local_30; pvVar11 != pvVar10; pvVar10 = (void *)((long)pvVar10 + 0x20)) {
    paVar9 = (allocator *)(*(long *)((long)pvVar10 + 0x18) + -0x18);
    if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(*(long *)((long)pvVar10 + 0x18) + -8);
      do {
        iVar4 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
      }
    }
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  pvVar10 = local_40;
  for (pvVar11 = local_48; pvVar10 != pvVar11; pvVar11 = (void *)((long)pvVar11 + 0x20)) {
    paVar9 = (allocator *)(*(long *)((long)pvVar11 + 0x18) + -0x18);
    if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(*(long *)((long)pvVar11 + 0x18) + -8);
      do {
        iVar4 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
      }
    }
  }
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  return;
}

