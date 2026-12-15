// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_00101328
// address: 0x101328
// body: available
// range: 0x101328-0x1015f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c33d27703ae1f6ae2a6b59397861cb53f5ba755acdc5bc847363def5e90027b5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x112fb8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1015f4 to 0x100e70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00101328(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  int extraout_w0;
  long lVar11;
  size_t __nmemb;
  void *pvVar12;
  void *pvVar13;
  undefined4 *__arg;
  void *pvVar14;
  undefined4 *puVar15;
  pthread_t pStack_148;
  pthread_attr_t pStack_140;
  sigset_t sStack_100;
  __sigset_t _Stack_80;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001130e8);
  uVar7 = DAT_00113150;
  __arg = DAT_00113130;
  if (DAT_00113130 == (undefined4 *)0x0) {
    uVar2 = DAT_00113150 + 1;
    uVar3 = DAT_00113140;
    pvVar12 = DAT_00113148;
    if (DAT_00113140 <= uVar2) {
      uVar3 = DAT_00113140 + 8;
      pvVar12 = realloc(DAT_00113148,uVar3 * 8);
      if (pvVar12 == (void *)0x0) goto LAB_00101584;
    }
    DAT_00113148 = pvVar12;
    DAT_00113140 = uVar3;
    if (uVar7 == 0) {
      __nmemb = 0x40;
      iVar9 = 0x40;
    }
    else {
      __nmemb = 0x20;
      iVar9 = 0x20;
    }
    pvVar12 = calloc(__nmemb,0x20);
    if (pvVar12 == (void *)0x0) {
LAB_00101584:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001130e8);
      puVar5 = PTR_00112fb8;
      lVar11 = tpidr_el0;
      *(undefined4 *)(puVar5 + lVar11) = 0xb;
      return (undefined4 *)0x0;
    }
    uVar4 = iVar9 - 1;
    DAT_00113150 = uVar2;
    *(void **)((long)DAT_00113148 + uVar7 * 8) = pvVar12;
    pvVar8 = pvVar12;
    pvVar14 = (void *)0x0;
    while( true ) {
      pvVar13 = pvVar8;
      *(void **)((long)pvVar13 + 8) = pvVar14;
      if ((void *)((long)pvVar12 + (ulong)uVar4 * 0x20 + 0x20) == (void *)((long)pvVar13 + 0x20))
      break;
      pvVar8 = (void *)((long)pvVar13 + 0x20);
      pvVar14 = pvVar13;
    }
    __arg = (undefined4 *)
            ((long)pvVar12 + (-(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar4 << 5));
  }
  DAT_00113130 = *(undefined4 **)(__arg + 2);
  *__arg = 0;
  *(undefined8 *)(__arg + 2) = 0;
  *(long *)(__arg + 4) = param_1;
  puVar6 = DAT_00113128;
  *(undefined8 *)(__arg + 6) = 0;
  if (DAT_00113128 == (undefined4 *)0x0) {
    DAT_00113120 = __arg;
    DAT_00113128 = __arg;
  }
  else {
    puVar1 = (undefined8 *)(DAT_00113128 + 2);
    DAT_00113128 = __arg;
    *puVar1 = __arg;
  }
  *(undefined4 *)(param_1 + 0x20) = 0xffffff9c;
  if ((0x13 < DAT_0011313c) || (DAT_00113138 != 0)) {
LAB_001013a0:
    puVar15 = __arg;
    if (0 < DAT_00113138) {
      pthread_cond_signal((pthread_cond_t *)&DAT_00113158);
    }
LAB_001013b4:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001130e8);
    return puVar15;
  }
  *__arg = 1;
  pthread_attr_init(&pStack_140);
  pthread_attr_setdetachstate(&pStack_140,1);
  lVar11 = __pthread_get_minstack(&pStack_140);
  pthread_attr_setstacksize(&pStack_140,lVar11 + 0x80000);
  sigfillset(&sStack_100);
  iVar9 = pthread_sigmask(2,&sStack_100,&_Stack_80);
  if (iVar9 == 0) {
    iVar10 = pthread_create(&pStack_148,&pStack_140,FUN_00100fd8,__arg);
    iVar9 = pthread_sigmask(2,&_Stack_80,(__sigset_t *)0x0);
    if (iVar9 == 0) {
      pthread_attr_destroy(&pStack_140);
      if (iVar10 == 0) {
        DAT_0011313c = DAT_0011313c + 1;
      }
      else {
        if (DAT_0011313c == 0) {
          if (*(undefined4 **)(puVar6 + 2) == __arg) {
            *(undefined8 *)(puVar6 + 2) = 0;
            *(undefined4 **)(__arg + 2) = DAT_00113130;
            puVar15 = (undefined4 *)0x0;
            DAT_00113128 = puVar6;
            DAT_00113130 = __arg;
            goto LAB_001013b4;
          }
          goto LAB_001015d8;
        }
        *__arg = 0;
      }
      goto LAB_001013a0;
    }
  }
  else {
    __assert_perror_fail(iVar9,"../sysdeps/nptl/gai_misc.h",0x6f,"__gai_create_helper_thread");
    iVar9 = extraout_w0;
  }
  __assert_perror_fail(iVar9,"../sysdeps/nptl/gai_misc.h",0x75,"__gai_create_helper_thread");
LAB_001015d8:
                    /* WARNING: Subroutine does not return */
  __assert_fail("lastp->next == newp","gai_misc.c",0x10b,"__gai_enqueue_request");
}

