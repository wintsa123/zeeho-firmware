// 功能：分配清零的内存。
// rea decompile_all
// name: calloc
// address: 0x1749c8
// body: available
// range: 0x1749c8-0x174ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x246d48 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x174c28 to 0x1799c0 memset (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x174c98 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x174cc8 to 0x1799c0 memset (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x174ce8 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void * calloc(size_t __nmemb,size_t __size)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 *__s;
  void *pvVar6;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  uVar9 = __nmemb * __size;
  if ((__size != 0 && 0xfffffffe < (__nmemb | __size)) &&
      (__size == 0 || (__nmemb | __size) != 0xffffffff)) {
    uVar10 = 0;
    if (__size != 0) {
      uVar10 = uVar9 / __size;
    }
    if (uVar10 != __nmemb) {
      puVar5 = PTR_00246e40;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar5 + lVar4) = 0xc;
      return (void *)0x0;
    }
  }
  if (__malloc_hook == (undefined *)0x0) {
    puVar5 = PTR_00246d48;
    lVar4 = tpidr_el0;
    piVar8 = *(int **)(puVar5 + lVar4);
    if ((piVar8 == (int *)0x0) || (((uint)piVar8[1] >> 2 & 1) != 0)) {
      piVar8 = (int *)FUN_00170550(uVar9,0);
      if (piVar8 != (int *)0x0) goto LAB_00174a3c;
      __s = (undefined8 *)FUN_00172620(0,uVar9);
      if (__s == (undefined8 *)0x0) goto LAB_00174ca4;
      puVar11 = (undefined8 *)0x0;
      uVar10 = 0;
LAB_00174b18:
      uVar7 = __s[-1];
      if (((uint)uVar7 >> 1 & 1) == 0) {
        if (((uint)uVar7 >> 2 & 1) == 0) goto LAB_00174c7c;
LAB_00174b24:
        if (*(int **)((ulong)(__s + -2) & 0xfffffffffc000000) != piVar8) {
LAB_00174c7c:
                    /* WARNING: Subroutine does not return */
          FUN_0016f9c0("!mem || chunk_is_mmapped (mem2chunk (mem)) || av == arena_for_chunk (mem2chunk (mem))"
                       ,"malloc.c",0xcaf,"__libc_calloc");
        }
        if (piVar8 == (int *)0x0) goto LAB_00174b44;
LAB_00174aa8:
        do {
          iVar1 = *piVar8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (1 < iVar1) {
          CallSupervisor(0);
        }
        goto LAB_00174abc;
      }
      if (piVar8 != (int *)0x0) goto LAB_00174aa8;
    }
    else {
      do {
        iVar1 = *piVar8;
        if (iVar1 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 != 0) {
        FUN_001d5870(piVar8);
      }
LAB_00174a3c:
      puVar11 = *(undefined8 **)(piVar8 + 0x16);
      uVar10 = puVar11[1] & 0xfffffffffffffff8;
      if (piVar8 == &DAT_002479a0) {
        __s = (undefined8 *)FUN_00172620(&DAT_002479a0,uVar9);
        if (__s != (undefined8 *)0x0) {
          uVar7 = __s[-1];
          if ((((uint)uVar7 >> 1 & 1) != 0) || (((uint)uVar7 >> 2 & 1) == 0)) goto LAB_00174aa8;
          goto LAB_00174b24;
        }
      }
      else {
        uVar7 = (((ulong)puVar11 & 0xfffffffffc000000) +
                *(long *)(((ulong)puVar11 & 0xfffffffffc000000) + 0x18)) - (long)puVar11;
        if (uVar10 < uVar7) {
          uVar10 = uVar7;
        }
        __s = (undefined8 *)FUN_00172620(piVar8,uVar9);
        if (__s != (undefined8 *)0x0) goto LAB_00174b18;
      }
      piVar8 = (int *)FUN_00170b58(piVar8,uVar9);
      __s = (undefined8 *)FUN_00172620(piVar8,uVar9);
      if (piVar8 != (int *)0x0) goto LAB_00174aa8;
LAB_00174abc:
      if (__s == (undefined8 *)0x0) goto LAB_00174ca4;
      uVar7 = __s[-1];
      if (((uint)uVar7 >> 1 & 1) == 0) {
LAB_00174b44:
        uVar7 = uVar7 & 0xfffffffffffffff8;
        if ((DAT_00249548 == 0) && (__s + -2 == puVar11 && uVar10 < uVar7)) {
          uVar7 = uVar10;
        }
        uVar9 = uVar7 - 8 >> 3;
        if (uVar9 < 3) {
                    /* WARNING: Subroutine does not return */
          FUN_0016f9c0("nclears >= 3","malloc.c",0xcda,"__libc_calloc");
        }
        if (9 < uVar9) {
          pvVar6 = memset(__s,0,uVar7 - 8);
          return pvVar6;
        }
        *__s = 0;
        __s[1] = 0;
        __s[2] = 0;
        if (uVar9 < 5) {
          return __s;
        }
        __s[3] = 0;
        __s[4] = 0;
        if (uVar9 < 7) {
          return __s;
        }
        __s[5] = 0;
        __s[6] = 0;
        if (uVar9 == 9) {
          __s[7] = 0;
          __s[8] = 0;
          return __s;
        }
        return __s;
      }
    }
    if (DAT_00249548 != 0) {
      pvVar6 = memset(__s,0,uVar9);
      return pvVar6;
    }
  }
  else {
    pvVar6 = (void *)(*(code *)__malloc_hook)(uVar9);
    if (pvVar6 != (void *)0x0) {
      pvVar6 = memset(pvVar6,0,uVar9);
      return pvVar6;
    }
LAB_00174ca4:
    __s = (undefined8 *)0x0;
  }
  return __s;
}

