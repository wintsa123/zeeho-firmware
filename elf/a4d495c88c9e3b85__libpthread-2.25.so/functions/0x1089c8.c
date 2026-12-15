// 功能：功能未能确认；可见对 __lll_lock_wait_private、fopen 的调用。
// rea decompile_all
// name: pthread_getattr_np
// address: 0x1089c8
// body: available
// range: 0x1089c8-0x108d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pthread_getattr_np(pthread_t __th,pthread_attr_t *__attr)

{
  int *piVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  cpu_set_t *__cpuset;
  FILE *__stream;
  __ssize_t _Var10;
  pthread_t pVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  size_t __size;
  cpu_set_t *__ptr;
  ulong local_38;
  char *local_30;
  size_t local_28;
  ulong local_20;
  ulong uStack_18;
  rlimit local_10;
  
  piVar1 = (int *)(__th + 0x418);
  do {
    iVar7 = *piVar1;
    if (iVar7 != 0) break;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar7 != 0) {
    __lll_lock_wait_private(piVar1);
  }
  *(undefined4 *)__attr->__size = *(undefined4 *)(__th + 0x430);
  uVar6 = *(uint *)(__th + 0x10c);
  pVar11 = *(pthread_t *)(__th + 0x420);
  *(undefined4 *)(__attr->__size + 4) = *(undefined4 *)(__th + 0x434);
  *(uint *)(__attr->__size + 8) = uVar6;
  if (pVar11 == __th) {
    *(uint *)((long)__attr + 8) = uVar6 | 1;
    lVar9 = *(long *)(__th + 0x490);
    *(undefined8 *)(__attr->__size + 0x10) = *(undefined8 *)(__th + 0x4a8);
    if (lVar9 == 0) goto LAB_00108b04;
LAB_00108a34:
    lVar13 = *(long *)(__th + 0x498);
    lVar12 = *(long *)(__th + 0x4a0);
    *(uint *)((long)__attr + 8) = *(uint *)((long)__attr + 8) | 8;
    *(long *)((long)__attr + 0x18) = lVar9 + lVar13;
    *(long *)((long)__attr + 0x20) = lVar13 - lVar12;
  }
  else {
    lVar9 = *(long *)(__th + 0x490);
    *(undefined8 *)(__attr->__size + 0x10) = *(undefined8 *)(__th + 0x4a8);
    if (lVar9 != 0) goto LAB_00108a34;
LAB_00108b04:
    __stream = fopen("/proc/self/maps","rce");
    if (__stream == (FILE *)0x0) {
      puVar5 = PTR_00126f88;
      lVar9 = tpidr_el0;
      uVar6 = *(uint *)(puVar5 + lVar9);
    }
    else {
      iVar7 = getrlimit(RLIMIT_STACK,&local_10);
      uVar2 = ___libc_stack_end;
      lVar9 = ___libc_current_sigrtmax_private;
      if (iVar7 == 0) {
        uVar8 = __stream->_flags | 0x8000;
        __stream->_flags = uVar8;
        local_38 = 0;
        local_28 = 0;
        local_30 = (char *)0x0;
        while ((uVar6 = uVar8 & 0x10, (uVar8 >> 4 & 1) == 0 &&
               (_Var10 = __getdelim(&local_30,&local_28,10,__stream), 0 < _Var10))) {
          iVar7 = sscanf(local_30,"%lx-%lx",&local_20,&uStack_18);
          if (iVar7 == 2) {
            if ((local_20 <= ___libc_stack_end) && (___libc_stack_end < uStack_18)) {
              uVar14 = -lVar9;
              lVar9 = (uVar2 & uVar14) + lVar9;
              *(long *)((long)__attr + 0x18) = lVar9;
              uVar14 = (lVar9 + local_10.rlim_cur) - uStack_18 & uVar14;
              uVar2 = lVar9 - local_38;
              if (uVar14 <= lVar9 - local_38) {
                uVar2 = uVar14;
              }
              *(ulong *)((long)__attr + 0x20) = uVar2;
              goto LAB_00108ca8;
            }
            local_38 = uStack_18;
          }
          uVar8 = __stream->_flags;
        }
        uVar6 = 2;
LAB_00108ca8:
        free(local_30);
      }
      else {
        puVar5 = PTR_00126f88;
        lVar9 = tpidr_el0;
        uVar6 = *(uint *)(puVar5 + lVar9);
      }
      fclose(__stream);
    }
    *(uint *)((long)__attr + 8) = *(uint *)((long)__attr + 8) | 8;
    if (uVar6 != 0) goto LAB_00108ac0;
  }
  __size = 0x10;
  __ptr = (cpu_set_t *)0x0;
  do {
    __size = __size * 2;
    __cpuset = realloc(__ptr,__size);
    if (__cpuset == (cpu_set_t *)0x0) {
      free(__ptr);
      uVar6 = 0xc;
      goto LAB_00108ac0;
    }
    uVar6 = pthread_getaffinity_np(__th,__size,__cpuset);
    __ptr = __cpuset;
  } while (uVar6 == 0x16 && __size < 0x100000);
  if (uVar6 == 0) {
    *(cpu_set_t **)((long)__attr + 0x28) = __cpuset;
    *(size_t *)((long)__attr + 0x30) = __size;
  }
  else {
    free(__cpuset);
    if (uVar6 == 0x26) {
      uVar6 = 0;
      __attr->__size[0x28] = '\0';
      __attr->__size[0x29] = '\0';
      __attr->__size[0x2a] = '\0';
      __attr->__size[0x2b] = '\0';
      __attr->__size[0x2c] = '\0';
      __attr->__size[0x2d] = '\0';
      __attr->__size[0x2e] = '\0';
      __attr->__size[0x2f] = '\0';
      __attr->__size[0x30] = '\0';
      __attr->__size[0x31] = '\0';
      __attr->__size[0x32] = '\0';
      __attr->__size[0x33] = '\0';
      __attr->__size[0x34] = '\0';
      __attr->__size[0x35] = '\0';
      __attr->__size[0x36] = '\0';
      __attr->__size[0x37] = '\0';
    }
  }
LAB_00108ac0:
  do {
    iVar7 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar7 < 2) {
    return uVar6;
  }
  CallSupervisor(0);
  return uVar6;
}

