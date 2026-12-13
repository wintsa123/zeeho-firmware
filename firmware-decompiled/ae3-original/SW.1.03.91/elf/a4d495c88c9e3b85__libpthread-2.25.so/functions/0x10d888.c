// 功能：功能未能确认；可见对 CallSupervisor、DataMemoryBarrier 的调用。
// rea decompile_all
// name: pthread_cond_broadcast
// address: 0x10d888
// body: available
// range: 0x10d888-0x10dc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10dba4 to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_cond_broadcast(pthread_cond_t *__cond)

{
  uint *puVar1;
  ulonglong *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  
  uVar10 = *(uint *)((long)&(__cond->__data).__mutex + 4);
  if (uVar10 >> 3 == 0) {
    return 0;
  }
  puVar1 = (uint *)((long)__cond + 0x20);
  uVar8 = 0;
  if ((uVar10 & 1) != 0) {
    uVar8 = 0x80;
  }
  uVar10 = *puVar1;
  do {
    iVar9 = (int)puVar1;
    if ((uVar10 & 3) != 0) {
      uVar12 = uVar8 ^ 0x80;
      goto LAB_0010dbb8;
    }
    uVar12 = *puVar1;
    bVar7 = false;
    if (uVar12 == uVar10) {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = uVar10 | 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
      bVar7 = cVar6 == '\0';
    }
    uVar10 = uVar12;
  } while (!bVar7);
LAB_0010d8d8:
  uVar17 = __cond->__align;
  uVar16 = (uint)uVar17;
  uVar10 = ~uVar16 & 1;
  uVar14 = (ulong)uVar10;
  lVar15 = uVar14 * 4;
  iVar4 = *(int *)((long)&(__cond->__data).__woken_seq + lVar15);
  if (iVar4 != 0) {
    puVar11 = &(__cond->__data).__nwaiters + uVar14;
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar11,0x10);
      if (bVar7) {
        *puVar11 = *puVar11 + iVar4 * 2;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    uVar12 = uVar8 ^ 0x81;
    *(undefined4 *)((long)&(__cond->__data).__woken_seq + lVar15) = 0;
    uVar13 = 0x7fffffff;
    CallSupervisor(0);
    if ((((uint *)0xfffffffffffff000 < puVar11) && ((int)puVar11 != -0x16)) &&
       ((int)puVar11 != -0xe)) goto LAB_0010db94;
  }
  uVar5 = *puVar1;
  puVar2 = &(__cond->__data).__total_seq;
  uVar18 = (ulong)(uVar16 & 1);
  iVar4 = (uVar5 >> 2) + (int)(*puVar2 >> 1);
  lVar19 = uVar18 * 4;
  if (iVar4 == *(int *)((long)&(__cond->__data).__woken_seq + lVar19) + (int)(uVar17 >> 1)) {
LAB_0010d978:
    do {
      uVar18 = uVar14;
      uVar10 = *puVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = uVar10 & 0xfffffffc;
        cVar6 = ExclusiveMonitorsStatus();
      }
      uVar14 = uVar18;
    } while (cVar6 != '\0');
    bVar7 = false;
    if ((uVar10 & 3) != 2) {
      return 0;
    }
LAB_0010d998:
    uVar12 = uVar8 ^ 0x81;
    uVar13 = 1;
    CallSupervisor(0);
    if ((((uint *)0xffffffffffffefff < puVar1 && __cond != (pthread_cond_t *)0xffffffffffffefe0) &&
        (iVar9 != -0x16)) && (iVar9 != -0xe)) goto LAB_0010db94;
    if (!bVar7) {
      return 0;
    }
    puVar11 = &(__cond->__data).__nwaiters + uVar18;
  }
  else {
    puVar11 = &(__cond->__data).__nwaiters + uVar14;
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar11,0x10);
      if (bVar7) {
        *puVar11 = *puVar11 | 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    puVar3 = (uint *)((long)&(__cond->__data).__wakeup_seq + lVar15);
    do {
      uVar12 = *puVar3;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar3,0x10);
      if (bVar7) {
        *puVar3 = uVar12;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (uVar12 >> 1 != 0) {
      uVar12 = uVar8 ^ 0x80;
      do {
        do {
          uVar16 = *puVar3;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(puVar3,0x10);
          if (bVar7) {
            *puVar3 = uVar16 | 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        uVar13 = uVar16 | 1;
        if (((uVar16 >> 1 != 0) && (CallSupervisor(0), (uint *)0xfffffffffffff000 < puVar3)) &&
           (((int)puVar3 != -0xb && ((int)puVar3 != -4)))) goto LAB_0010db94;
      } while (*puVar3 >> 1 != 0);
    }
    DataMemoryBarrier(2,1);
    if (uVar10 == 0) {
      uVar10 = 0xffffffff;
    }
    *puVar2 = (ulong)((uVar5 >> 2) * 2 + uVar10) + *puVar2;
    *puVar11 = 0;
    do {
      uVar14 = __cond->__align;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(__cond,0x10);
      if (bVar7) {
        __cond->__align = uVar14 ^ 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    iVar4 = (int)(uVar14 >> 1) - iVar4;
    uVar10 = iVar4 * 4;
    uVar12 = *puVar1 & 3 | uVar10;
    do {
      uVar13 = *puVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = uVar12;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (((uVar12 ^ uVar13) & 3) != 0) {
      *puVar1 = uVar10 | 2;
    }
    iVar4 = iVar4 + *(int *)((long)&(__cond->__data).__woken_seq + lVar19);
    *(int *)((long)&(__cond->__data).__woken_seq + lVar19) = iVar4;
    if (iVar4 == 0) {
      uVar14 = uVar18;
      goto LAB_0010d978;
    }
    puVar11 = &(__cond->__data).__nwaiters + uVar18;
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar11,0x10);
      if (bVar7) {
        *puVar11 = *puVar11 + iVar4 * 2;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    *(undefined4 *)((long)&(__cond->__data).__woken_seq + lVar19) = 0;
    do {
      uVar10 = *puVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = uVar10 & 0xfffffffc;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((uVar10 & 3) == 2) {
      bVar7 = true;
      goto LAB_0010d998;
    }
  }
  uVar12 = uVar8 ^ 0x81;
  uVar13 = 0x7fffffff;
  CallSupervisor(0);
  if (((puVar11 < (uint *)0xfffffffffffff001) || ((int)puVar11 == -0x16)) || ((int)puVar11 == -0xe))
  {
    return 0;
  }
LAB_0010db94:
                    /* WARNING: Subroutine does not return */
  __libc_fatal(0x62,"The futex facility returned an unexpected error code.",uVar12,uVar13,0);
LAB_0010dbb8:
  uVar13 = uVar10 & 0xfffffffc | 2;
  if ((uVar10 & 3) != 2) goto code_r0x0010dbc8;
  goto LAB_0010dbf4;
code_r0x0010dbc8:
  uVar16 = *puVar1;
  bVar7 = false;
  if (uVar16 == uVar10) {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar7) {
      *puVar1 = uVar13;
      cVar6 = ExclusiveMonitorsStatus();
    }
    bVar7 = cVar6 == '\0';
  }
  uVar10 = uVar16;
  if (bVar7) {
    if ((uVar16 & 3) == 0) goto LAB_0010d8d8;
    uVar13 = uVar16 & 0xfffffffc | 2;
LAB_0010dbf4:
    CallSupervisor(0);
    if ((puVar1 < (uint *)0xfffffffffffff000 || __cond == (pthread_cond_t *)0xffffffffffffefe0) ||
       (iVar9 == -0xb)) {
      uVar10 = *puVar1;
      goto LAB_0010dbb8;
    }
    if (iVar9 == -4) {
      uVar10 = *puVar1;
      goto LAB_0010dbb8;
    }
    goto LAB_0010db94;
  }
  goto LAB_0010dbb8;
}

