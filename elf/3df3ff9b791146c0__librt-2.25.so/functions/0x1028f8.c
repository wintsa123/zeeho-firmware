// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_001028f8
// address: 0x1028f8
// body: available
// range: 0x1028f8-0x102d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001028f8(int *param_1,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined *puVar4;
  ulong uVar5;
  int iVar6;
  pthread_t __target_thread;
  undefined8 uVar7;
  size_t sVar8;
  undefined4 *__arg;
  void *pvVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  sched_param local_150;
  int local_14c;
  pthread_t pStack_148;
  pthread_attr_t pStack_140;
  sigset_t asStack_100 [2];
  
  if (param_2 - 3U < 2) {
    param_1[2] = 0;
  }
  else if (0x14 < (uint)param_1[2]) {
    puVar4 = PTR_00115fb0;
    lVar3 = tpidr_el0;
    param_1[0x1c] = 0x16;
    param_1[0x1e] = -1;
    param_1[0x1f] = -1;
    *(undefined4 *)(puVar4 + lVar3) = 0x16;
    return (undefined4 *)0x0;
  }
  __target_thread = pthread_self();
  pthread_getschedparam(__target_thread,&local_14c,&local_150);
  iVar11 = param_1[2];
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001161b8);
  uVar5 = DAT_00116250;
  puVar13 = DAT_00116240;
  if (DAT_00116240 == (undefined4 *)0x0) {
    puVar15 = (undefined4 *)0x0;
    puVar12 = (undefined4 *)0x0;
  }
  else if (**(int **)(DAT_00116240 + 10) < *param_1) {
    puVar15 = DAT_00116240;
    while ((puVar12 = *(undefined4 **)(puVar15 + 4), puVar12 != (undefined4 *)0x0 &&
           (**(int **)(puVar12 + 10) < *param_1))) {
      puVar15 = puVar12;
    }
  }
  else {
    puVar15 = (undefined4 *)0x0;
    puVar12 = DAT_00116240;
  }
  __arg = DAT_00116238;
  if (DAT_00116238 == (undefined4 *)0x0) {
    uVar1 = DAT_00116250 + 1;
    uVar2 = DAT_00116228;
    pvVar9 = DAT_00116230;
    if (DAT_00116228 <= uVar1) {
      uVar2 = DAT_00116228 + 8;
      pvVar9 = realloc(DAT_00116230,uVar2 * 8);
      if (pvVar9 == (void *)0x0) goto LAB_00102cec;
    }
    DAT_00116230 = pvVar9;
    DAT_00116228 = uVar2;
    if (uVar5 == 0) {
      sVar8 = (size_t)DAT_001161ec;
      iVar6 = DAT_001161ec;
    }
    else {
      sVar8 = 0x20;
      iVar6 = 0x20;
    }
    __arg = calloc(sVar8,0x38);
    if (__arg == (undefined4 *)0x0) {
LAB_00102cec:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001161b8);
      puVar4 = PTR_00115fb0;
      lVar3 = tpidr_el0;
      *(undefined4 *)(puVar4 + lVar3) = 0xb;
      return (undefined4 *)0x0;
    }
    DAT_00116250 = uVar1;
    *(undefined4 **)((long)DAT_00116230 + uVar5 * 8) = __arg;
    puVar10 = (undefined4 *)0x0;
    while( true ) {
      *(undefined4 **)(__arg + 6) = puVar10;
      iVar6 = iVar6 + -1;
      if (iVar6 < 1) break;
      puVar10 = __arg;
      __arg = __arg + 0xe;
    }
  }
  DAT_00116238 = *(undefined4 **)(__arg + 6);
  *(int **)(__arg + 10) = param_1;
  *(undefined8 *)(__arg + 0xc) = 0;
  param_1[1] = param_2;
  param_1[0x1a] = local_150.__sched_priority - iVar11;
  param_1[0x1b] = local_14c;
  param_1[0x1c] = 0x73;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  if ((puVar12 == (undefined4 *)0x0) || (**(int **)(puVar12 + 10) != *param_1)) {
    if (puVar15 == (undefined4 *)0x0) {
      *(undefined8 *)(__arg + 2) = 0;
      *(undefined4 **)(__arg + 4) = puVar13;
      if (puVar13 != (undefined4 *)0x0) {
        *(undefined4 **)(puVar13 + 2) = __arg;
      }
      *(undefined8 *)(__arg + 6) = 0;
      DAT_00116240 = __arg;
      if (DAT_00116248 < DAT_001161e8) goto LAB_00102acc;
    }
    else {
      uVar7 = *(undefined8 *)(puVar15 + 4);
      *(undefined4 **)(__arg + 2) = puVar15;
      *(undefined8 *)(__arg + 4) = uVar7;
      *(undefined4 **)(puVar15 + 4) = __arg;
      if (*(long *)(__arg + 4) != 0) {
        *(undefined4 **)(*(long *)(__arg + 4) + 8) = __arg;
      }
      *(undefined8 *)(__arg + 6) = 0;
      if (DAT_00116248 < DAT_001161e8) {
LAB_00102acc:
        if (DAT_0011624c == 0) {
          uVar14 = 3;
          *__arg = 3;
          pthread_attr_init(&pStack_140);
          pthread_attr_setdetachstate(&pStack_140,1);
          sVar8 = __pthread_get_minstack(&pStack_140);
          pthread_attr_setstacksize(&pStack_140,sVar8);
          sigfillset(asStack_100);
          CallSupervisor(0);
          iVar6 = pthread_create(&pStack_148,&pStack_140,FUN_001023d0,__arg);
          CallSupervisor(0);
          pthread_attr_destroy(&pStack_140);
          iVar11 = DAT_00116248;
          if (iVar6 == 0) {
            DAT_00116248 = DAT_00116248 + 1;
            goto LAB_00102a40;
          }
          *__arg = 2;
          if (iVar11 == 0) {
            FUN_001022b8(0,__arg,0);
            puVar4 = PTR_00115fb0;
            lVar3 = tpidr_el0;
            *__arg = 0;
            *(undefined4 **)(__arg + 6) = DAT_00116238;
            puVar13 = (undefined4 *)0x0;
            DAT_00116238 = __arg;
            *(int *)(puVar4 + lVar3) = iVar6;
            param_1[0x1c] = iVar6;
            goto LAB_00102a44;
          }
        }
      }
    }
    uVar14 = 2;
    iVar11 = DAT_0011624c;
    FUN_00102190(__arg);
    if (0 < iVar11) {
      pthread_cond_signal((pthread_cond_t *)&DAT_00116258);
    }
  }
  else {
    while ((puVar13 = *(undefined4 **)(puVar12 + 6), puVar13 != (undefined4 *)0x0 &&
           (local_150.__sched_priority - iVar11 <= *(int *)(*(long *)(puVar13 + 10) + 0x68)))) {
      puVar12 = puVar13;
    }
    *(undefined4 **)(__arg + 6) = puVar13;
    uVar14 = 1;
    *(undefined4 **)(puVar12 + 6) = __arg;
  }
LAB_00102a40:
  *__arg = uVar14;
  puVar13 = __arg;
LAB_00102a44:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001161b8);
  return puVar13;
}

