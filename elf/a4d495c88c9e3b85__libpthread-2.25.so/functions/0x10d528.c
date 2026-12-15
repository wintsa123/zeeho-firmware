// 功能：通知条件变量的等待者。
// rea decompile_all
// name: pthread_cond_signal
// address: 0x10d528
// body: available
// range: 0x10d528-0x10d887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10d7ec to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_cond_signal(pthread_cond_t *__cond)

{
  uint *puVar1;
  ulonglong *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  
  uVar11 = *(uint *)((long)&(__cond->__data).__mutex + 4);
  if (uVar11 >> 3 == 0) {
    return 0;
  }
  puVar1 = (uint *)((long)__cond + 0x20);
  uVar8 = 0;
  if ((uVar11 & 1) != 0) {
    uVar8 = 0x80;
  }
  uVar11 = *puVar1;
  do {
    iVar9 = (int)puVar1;
    if ((uVar11 & 3) != 0) {
      uVar14 = uVar8 ^ 0x80;
      goto LAB_0010d7f8;
    }
    uVar14 = *puVar1;
    bVar7 = false;
    if (uVar14 == uVar11) {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = uVar11 | 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
      bVar7 = cVar6 == '\0';
    }
    uVar11 = uVar14;
  } while (!bVar7);
LAB_0010d578:
  uVar12 = __cond->__align;
  uVar16 = ~uVar12 & 1;
  uVar17 = uVar16;
  if (*(int *)((long)&(__cond->__data).__woken_seq + uVar16 * 4) == 0) {
    uVar17 = uVar12 & 1;
    uVar11 = *puVar1;
    puVar2 = &(__cond->__data).__total_seq;
    iVar3 = (uVar11 >> 2) + (int)(*puVar2 >> 1);
    if (iVar3 != *(int *)((long)&(__cond->__data).__woken_seq + uVar17 * 4) + (int)(uVar12 >> 1)) {
      puVar13 = &(__cond->__data).__nwaiters + uVar16;
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(puVar13,0x10);
        if (bVar7) {
          *puVar13 = *puVar13 | 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      puVar4 = (uint *)((long)&(__cond->__data).__wakeup_seq + uVar16 * 4);
      do {
        uVar14 = *puVar4;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(puVar4,0x10);
        if (bVar7) {
          *puVar4 = uVar14;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (uVar14 >> 1 != 0) {
        uVar14 = uVar8 ^ 0x80;
        do {
          do {
            uVar5 = *puVar4;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(puVar4,0x10);
            if (bVar7) {
              *puVar4 = uVar5 | 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          uVar15 = uVar5 | 1;
          if ((((uVar5 >> 1 != 0) && (CallSupervisor(0), (uint *)0xfffffffffffff000 < puVar4)) &&
              ((int)puVar4 != -0xb)) && ((int)puVar4 != -4)) goto LAB_0010d7dc;
        } while (*puVar4 >> 1 != 0);
      }
      DataMemoryBarrier(2,1);
      iVar10 = 1;
      if (uVar17 != 0) {
        iVar10 = -1;
      }
      *puVar2 = (ulong)((uVar11 >> 2) * 2 + iVar10) + *puVar2;
      *puVar13 = 0;
      do {
        uVar16 = __cond->__align;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(__cond,0x10);
        if (bVar7) {
          __cond->__align = uVar16 ^ 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      iVar3 = (int)(uVar16 >> 1) - iVar3;
      uVar11 = iVar3 * 4;
      uVar14 = *puVar1 & 3 | uVar11;
      do {
        uVar15 = *puVar1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar7) {
          *puVar1 = uVar14;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (((uVar14 ^ uVar15) & 3) != 0) {
        *puVar1 = uVar11 | 2;
      }
      iVar3 = iVar3 + *(int *)((long)&(__cond->__data).__woken_seq + uVar17 * 4);
      *(int *)((long)&(__cond->__data).__woken_seq + uVar17 * 4) = iVar3;
      uVar16 = uVar17;
      if (iVar3 != 0) goto LAB_0010d700;
    }
    do {
      uVar11 = *puVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = uVar11 & 0xfffffffc;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((uVar11 & 3) != 2) {
      return 0;
    }
    bVar7 = false;
    uVar17 = uVar16;
LAB_0010d758:
    uVar14 = uVar8 ^ 0x81;
    uVar15 = 1;
    CallSupervisor(0);
    if ((((uint *)0xffffffffffffefff < puVar1 && __cond != (pthread_cond_t *)0xffffffffffffefe0) &&
        (iVar9 != -0x16)) && (iVar9 != -0xe)) goto LAB_0010d7dc;
    if (!bVar7) {
      return 0;
    }
    puVar13 = &(__cond->__data).__nwaiters + uVar17;
  }
  else {
LAB_0010d700:
    puVar13 = &(__cond->__data).__nwaiters + uVar17;
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar13,0x10);
      if (bVar7) {
        *puVar13 = *puVar13 + 2;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    *(int *)((long)&(__cond->__data).__woken_seq + uVar17 * 4) =
         *(int *)((long)&(__cond->__data).__woken_seq + uVar17 * 4) + -1;
    do {
      uVar11 = *puVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = uVar11 & 0xfffffffc;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((uVar11 & 3) == 2) {
      bVar7 = true;
      goto LAB_0010d758;
    }
  }
  uVar14 = uVar8 ^ 0x81;
  uVar15 = 1;
  CallSupervisor(0);
  if (((puVar13 < (uint *)0xfffffffffffff001) || ((int)puVar13 == -0x16)) || ((int)puVar13 == -0xe))
  {
    return 0;
  }
LAB_0010d7dc:
                    /* WARNING: Subroutine does not return */
  __libc_fatal(0x62,"The futex facility returned an unexpected error code.",uVar14,uVar15,0);
LAB_0010d7f8:
  uVar15 = uVar11 & 0xfffffffc | 2;
  if ((uVar11 & 3) != 2) goto code_r0x0010d808;
  goto LAB_0010d834;
code_r0x0010d808:
  uVar5 = *puVar1;
  bVar7 = false;
  if (uVar5 == uVar11) {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar7) {
      *puVar1 = uVar15;
      cVar6 = ExclusiveMonitorsStatus();
    }
    bVar7 = cVar6 == '\0';
  }
  uVar11 = uVar5;
  if (bVar7) {
    if ((uVar5 & 3) == 0) goto LAB_0010d578;
    uVar15 = uVar5 & 0xfffffffc | 2;
LAB_0010d834:
    CallSupervisor(0);
    if ((puVar1 < (uint *)0xfffffffffffff000 || __cond == (pthread_cond_t *)0xffffffffffffefe0) ||
       (iVar9 == -0xb)) {
      uVar11 = *puVar1;
      goto LAB_0010d7f8;
    }
    if (iVar9 == -4) {
      uVar11 = *puVar1;
      goto LAB_0010d7f8;
    }
    goto LAB_0010d7dc;
  }
  goto LAB_0010d7f8;
}

