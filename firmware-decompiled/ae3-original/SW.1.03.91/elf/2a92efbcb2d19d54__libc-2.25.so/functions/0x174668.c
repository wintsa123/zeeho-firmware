// 功能：调整已分配内存的大小。
// rea decompile_all
// name: realloc
// address: 0x174668
// body: available
// range: 0x174668-0x1749ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1748e4 to 0x1741a8 malloc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1748ec to 0x1754f0 FUN_001754f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1749a8 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * realloc(void *__ptr,size_t __size)

{
  size_t __n;
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  uint uVar5;
  ulong uVar6;
  void *pvVar7;
  int *piVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (__realloc_hook != (undefined *)0x0) {
    pvVar7 = (void *)(*(code *)__realloc_hook)();
    return pvVar7;
  }
  if (__ptr == (void *)0x0 || __size != 0) {
    if (__ptr == (void *)0x0) {
      pvVar7 = malloc(__size);
      return pvVar7;
    }
    uVar10 = (long)__ptr - 0x10;
    uVar6 = *(ulong *)((long)__ptr + -8);
    piVar11 = (int *)0x0;
    uVar13 = uVar6 & 0xfffffffffffffff8;
    if (((uint)uVar6 >> 1 & 1) == 0) {
      if (((uint)uVar6 >> 2 & 1) == 0) {
        piVar11 = &DAT_002479a0;
      }
      else {
        piVar11 = *(int **)(uVar10 & 0xfffffffffc000000);
      }
    }
    if (((-uVar13 < uVar10) || ((uVar10 & 0xf) != 0)) &&
       ((uVar10 < DAT_00249520 || (DAT_00249528 <= uVar10)))) {
      FUN_0016fd88(DAT_00247120,"realloc(): invalid pointer",__ptr,piVar11);
      pvVar7 = (void *)0x0;
    }
    else {
      uVar12 = 0x20;
      bVar3 = false;
      if (0x1f < __size + 0x17) {
        uVar12 = __size + 0x17 & 0xfffffffffffffff0;
        bVar3 = 0xffffffffffffffbf < uVar12;
      }
      if (bVar3 || uVar12 < __size) {
        puVar4 = PTR_00246e40;
        lVar9 = tpidr_el0;
        *(undefined4 *)(puVar4 + lVar9) = 0xc;
        pvVar7 = (void *)0x0;
      }
      else if ((uVar6 & 2) == 0) {
        do {
          iVar1 = *piVar11;
          if (iVar1 != 0) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar3) {
            *piVar11 = 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 != 0) {
          FUN_001d5870(piVar11);
        }
        pvVar7 = (void *)FUN_00173898(piVar11,uVar10,uVar13,uVar12);
        do {
          iVar1 = *piVar11;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar3) {
            *piVar11 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (1 < iVar1) {
          CallSupervisor(0);
        }
        if (pvVar7 == (void *)0x0) {
          pvVar7 = malloc(__size);
          if (pvVar7 != (void *)0x0) {
            memcpy(pvVar7,__ptr,uVar13 - 8);
            FUN_00171128(piVar11,uVar10,0);
          }
        }
        else {
          uVar5 = (uint)*(undefined8 *)((long)pvVar7 + -8);
          if ((uVar5 >> 1 & 1) == 0) {
            if ((uVar5 >> 2 & 1) == 0) {
              piVar8 = &DAT_002479a0;
            }
            else {
              piVar8 = *(int **)((long)pvVar7 - 0x10U & 0xfffffffffc000000);
            }
            if (piVar8 != piVar11) {
                    /* WARNING: Subroutine does not return */
              FUN_0016f9c0("!newp || chunk_is_mmapped (mem2chunk (newp)) || ar_ptr == arena_for_chunk (mem2chunk (newp))"
                           ,"malloc.c",0xbf0,"__libc_realloc");
            }
          }
        }
      }
      else if ((uVar10 < DAT_00249520) || (DAT_00249528 <= uVar10)) {
        lVar9 = FUN_0016fc08(uVar10,uVar12);
        if (lVar9 != 0) {
          return (void *)(lVar9 + 0x10);
        }
        pvVar7 = __ptr;
        if ((uVar13 - 8 < uVar12) && (pvVar7 = malloc(__size), pvVar7 != (void *)0x0)) {
          memcpy(pvVar7,__ptr,uVar13 - 0x10);
          FUN_00170030(uVar10);
        }
      }
      else {
        pvVar7 = malloc(__size);
        if (pvVar7 != (void *)0x0) {
          __n = uVar13 - 8;
          if (__size < uVar13 - 8) {
            __n = __size;
          }
          memcpy(pvVar7,__ptr,__n);
        }
      }
    }
  }
  else {
    free(__ptr);
    pvVar7 = (void *)0x0;
  }
  return pvVar7;
}

