// 功能：检查 add_mapping。
// rea decompile_all
// name: check_add_mapping
// address: 0x10ed08
// body: available
// range: 0x10ed08-0x10ef43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * check_add_mapping(void *param_1,size_t param_2,int param_3,void *param_4)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  __dev_t _Var6;
  int iVar7;
  long *plVar8;
  long lVar9;
  __dev_t *__ptr;
  void *pvVar10;
  __dev_t a_Stack_4e0 [128];
  __dev_t local_80;
  __dev_t _Stack_78;
  
  iVar7 = __fxstat64(0,param_3,(stat64 *)&local_80);
  if (iVar7 == 0) {
    do {
      iVar7 = __sem_mappings_lock;
      if (__sem_mappings_lock != 0) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x12b2f4,0x10);
      if (bVar4) {
        __sem_mappings_lock = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 != 0) {
      __lll_lock_wait_private();
    }
    lVar9 = -(param_2 + 0x3e & 0xfffffffffffffff0);
    memcpy((void *)((long)a_Stack_4e0 + lVar9 + 0x420),param_1,param_2);
    _Var6 = _Stack_78;
    *(__dev_t *)((long)a_Stack_4e0 + lVar9 + 0x400) = local_80;
    *(__dev_t *)((long)a_Stack_4e0 + lVar9 + 0x408) = _Var6;
    plVar8 = (long *)__tfind((long)a_Stack_4e0 + lVar9 + 0x400,&__sem_mappings,__sem_search);
    if (plVar8 == (long *)0x0) {
      __ptr = malloc(param_2 + 0x20);
      if (__ptr == (__dev_t *)0x0) {
        pvVar10 = (void *)0x0;
        bVar4 = param_4 != (void *)0x0 &&
                ((long)param_4 - 1U < 0xfffffffffffffffd || param_4 == (void *)0xfffffffffffffffe);
      }
      else {
        if (param_4 == (void *)0x0) {
          param_4 = mmap((void *)0x0,0x20,3,1,param_3,0);
        }
        *__ptr = local_80;
        __ptr[1] = _Stack_78;
        *(undefined4 *)(__ptr + 2) = 1;
        __ptr[3] = (__dev_t)param_4;
        memcpy(__ptr + 4,param_1,param_2);
        if ((param_4 == (void *)0xffffffffffffffff) ||
           (lVar9 = __tsearch(__ptr,&__sem_mappings,__sem_search), lVar9 == 0)) {
          free(__ptr);
          pvVar10 = (void *)0x0;
          bVar4 = param_4 != (void *)0x0 &&
                  ((long)param_4 - 1U < 0xfffffffffffffffd || param_4 == (void *)0xfffffffffffffffe)
          ;
        }
        else {
          bVar4 = false;
          pvVar10 = param_4;
        }
      }
    }
    else {
      lVar9 = *plVar8;
      bVar4 = param_4 != *(void **)(lVar9 + 0x18) &&
              ((long)param_4 - 1U < 0xfffffffffffffffd || param_4 == (void *)0xfffffffffffffffe);
      *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
      pvVar10 = *(void **)(lVar9 + 0x18);
    }
    do {
      iVar7 = __sem_mappings_lock;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x12b2f4,0x10);
      if (bVar2) {
        __sem_mappings_lock = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (1 < iVar7) {
      CallSupervisor(0);
    }
  }
  else {
    pvVar10 = (void *)0x0;
    bVar4 = param_4 != (void *)0x0 &&
            ((long)param_4 - 1U < 0xfffffffffffffffd || param_4 == (void *)0xfffffffffffffffe);
  }
  if (bVar4) {
    puVar5 = PTR_00126f88;
    lVar9 = tpidr_el0;
    uVar1 = *(undefined4 *)(puVar5 + lVar9);
    munmap(param_4,0x20);
    *(undefined4 *)(puVar5 + lVar9) = uVar1;
  }
  return pvVar10;
}

