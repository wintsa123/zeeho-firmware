// 功能：功能未能确认；可见对 dbgprintf、pthread_cond_broadcast 的调用。
// rea decompile_all
// name: FUN_00103864
// address: 0x103864
// body: available
// range: 0x103864-0x103ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00103864(void)

{
  undefined8 *__ptr;
  void *__ptr_00;
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  
  if (_Debug != 0) {
    dbgprintf("imptcp: stoping worker pool\n");
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00118958);
  pthread_cond_broadcast((pthread_cond_t *)&DAT_00118988);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00118958);
  for (uVar2 = 0; (int)uVar2 < *(int *)(DAT_001189c0 + 0x18); uVar2 = uVar2 + 1) {
    pthread_join(*(pthread_t *)((long)DAT_001189b8 + uVar2 * 0x10),(void **)0x0);
    if (_Debug != 0) {
      dbgprintf("imptcp: info: worker %d was called %llu times\n",uVar2 & 0xffffffff,
                *(undefined8 *)((long)DAT_001189b8 + uVar2 * 0x10 + 8));
    }
  }
  free(DAT_001189b8);
  if (DAT_00118950 != 0) {
    (*DAT_001182e8)(&DAT_00118950);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00118958);
  while (__ptr = DAT_00118900, DAT_00118900 != (void *)0x0) {
    DAT_00118900 = (undefined8 *)*DAT_00118900;
    if (DAT_00118900 == (void *)0x0) {
      DAT_00118908 = &DAT_00118900;
    }
    (*DAT_001182b0)(0,0xfffff781,"imptcp: discarded enqueued io-work to allow shutdown - ignored");
    free(__ptr);
  }
  DAT_0011894c = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00118958);
  pthread_cond_destroy((pthread_cond_t *)&DAT_00118988);
  pthread_mutex_destroy((pthread_mutex_t *)&DAT_00118958);
  plVar3 = (long *)DAT_001189c8;
  while (plVar3 != (long *)0x0) {
    lVar4 = *plVar3;
    __ptr_00 = (void *)plVar3[0xb];
    while (__ptr_00 != (void *)0x0) {
      close(*(int *)((long)__ptr_00 + 0x18));
      (*DAT_001182e8)((long)__ptr_00 + 0x28);
      pvVar5 = *(void **)((long)__ptr_00 + 0x10);
      if (_Debug != 0) {
        dbgprintf("imptcp shutdown listen socket %d (rcvd %lld bytes, decompressed %lld)\n",
                  *(undefined4 *)((long)__ptr_00 + 0x18),*(undefined8 *)((long)__ptr_00 + 0x30),
                  *(undefined8 *)((long)__ptr_00 + 0x38));
      }
      free(*(void **)((long)__ptr_00 + 0x20));
      free(__ptr_00);
      __ptr_00 = pvVar5;
    }
    if ((*(char *)(plVar3 + 4) != '\0') && (*(char *)((long)plVar3 + 0x9c) != '\0')) {
      unlink((char *)plVar3[3]);
    }
    lVar1 = plVar3[0xc];
    while (lVar1 != 0) {
      close(*(int *)(lVar1 + 0x18));
      lVar6 = *(long *)(lVar1 + 0x10);
      if (_Debug != 0) {
        dbgprintf("imptcp shutdown session socket %d\n",*(undefined4 *)(lVar1 + 0x18));
      }
      FUN_001025bc(lVar1);
      lVar1 = lVar6;
    }
    FUN_00102ec8(plVar3);
    plVar3 = (long *)lVar4;
  }
  close(DAT_001182c0);
  return 0;
}

