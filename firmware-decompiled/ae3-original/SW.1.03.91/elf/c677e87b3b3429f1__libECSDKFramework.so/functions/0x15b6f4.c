// 功能：功能未能确认；可见对 std::__throw_system_error、memmove 的调用。
// rea decompile_all
// name: FUN_0015b6f4
// address: 0x15b6f4
// body: available
// range: 0x15b6f4-0x15b6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0015b884) */
/* WARNING: Removing unreachable block (ram,0x0015b774) */
/* WARNING: Removing unreachable block (ram,0x0015b8bc) */
/* WARNING: Removing unreachable block (ram,0x0015b838) */
/* WARNING: Removing unreachable block (ram,0x0015b7e8) */

undefined1 FUN_0015b6f4(long param_1,undefined8 *param_2)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long lVar7;
  void *pvVar8;
  long *__src;
  void *__src_00;
  ulong uVar9;
  size_t __n;
  long *plVar10;
  long lVar11;
  long *__dest;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x10);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  puVar5 = *(undefined8 **)(param_1 + 0xb0);
  if (puVar5 == (undefined8 *)(*(long *)(param_1 + 0xc0) + -0x10)) {
    plVar10 = *(long **)(param_1 + 200);
    uVar9 = *(ulong *)(param_1 + 0x88);
    if (uVar9 - ((long)plVar10 - *(long *)(param_1 + 0x80) >> 3) < 2) {
      __src = *(long **)(param_1 + 0xa8);
      lVar11 = (long)plVar10 - (long)__src >> 3;
      lVar7 = lVar11 + 2;
      if ((ulong)(lVar7 * 2) < uVar9) {
        plVar10 = plVar10 + 1;
        __n = (long)plVar10 - (long)__src;
        __dest = (long *)(*(long *)(param_1 + 0x80) + (uVar9 - lVar7 >> 1) * 8);
        if (__dest < __src) {
          if (__src != plVar10) {
            memmove(__dest,__src,__n);
          }
        }
        else if (__src != plVar10) {
          memmove((void *)((long)__dest + ((lVar11 + 1) * 8 - __n)),__src,__n);
        }
      }
      else {
        if (uVar9 == 0) {
          uVar9 = 3;
        }
        else {
          uVar9 = uVar9 * 2 + 2;
          if (0x1fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
        }
        pvVar8 = operator_new(uVar9 << 3);
        __src_00 = *(void **)(param_1 + 0xa8);
        pvVar6 = (void *)(*(long *)(param_1 + 200) + 8);
        __dest = (long *)((long)pvVar8 + (uVar9 - lVar7 >> 1) * 8);
        if (pvVar6 != __src_00) {
          memmove(__dest,__src_00,(long)pvVar6 - (long)__src_00);
        }
        operator_delete(*(void **)(param_1 + 0x80));
        *(void **)(param_1 + 0x80) = pvVar8;
        *(ulong *)(param_1 + 0x88) = uVar9;
      }
      lVar7 = *__dest;
      *(long **)(param_1 + 0xa8) = __dest;
      *(long *)(param_1 + 0x98) = lVar7;
      *(long *)(param_1 + 0xa0) = lVar7 + 0x200;
      plVar10 = __dest + lVar11;
      lVar7 = __dest[lVar11];
      *(long *)(param_1 + 0xb8) = lVar7;
      *(long **)(param_1 + 200) = plVar10;
      *(long *)(param_1 + 0xc0) = lVar7 + 0x200;
    }
    pvVar6 = operator_new(0x200);
    plVar10[1] = (long)pvVar6;
    puVar5 = *(undefined8 **)(param_1 + 0xb0);
    if (puVar5 != (undefined8 *)0x0) {
      lVar7 = param_2[1];
      *puVar5 = *param_2;
      puVar5[1] = lVar7;
      if (lVar7 != 0) {
        piVar1 = (int *)(lVar7 + 8);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
    }
    lVar7 = *(long *)(*(long *)(param_1 + 200) + 8);
    *(long *)(param_1 + 0xb8) = lVar7;
    *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + 8;
    *(long *)(param_1 + 0xc0) = lVar7 + 0x200;
    *(long *)(param_1 + 0xb0) = lVar7;
  }
  else if (puVar5 == (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 0xb0) = 0x10;
  }
  else {
    lVar7 = param_2[1];
    *puVar5 = *param_2;
    puVar5[1] = lVar7;
    if (lVar7 == 0) {
      *(undefined8 **)(param_1 + 0xb0) = puVar5 + 2;
    }
    else {
      piVar1 = (int *)(lVar7 + 8);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      *(long *)(param_1 + 0xb0) = *(long *)(param_1 + 0xb0) + 0x10;
    }
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_one();
  return 0;
}

