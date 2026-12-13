// 功能：功能未能确认；可见对 mmap、mprotect 的调用。
// rea decompile_all
// name: FUN_00171d50
// address: 0x171d50
// body: available
// range: 0x171d50-0x17261f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x172504 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x172528 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x172580 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1725a0 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1725d4 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 * FUN_00171d50(ulong param_1,undefined4 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 *puVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long local_10;
  
  lVar12 = __dl_starting_up;
  if (param_2 == (undefined4 *)0x0) {
    uVar17 = __dl_starting_up + 7 + param_1 & -__dl_starting_up;
    if ((uVar17 <= param_1) ||
       (puVar11 = mmap((void *)0x0,uVar17,3,0x22,-1,0), puVar11 == (undefined8 *)0xffffffffffffffff)
       ) {
      return (undefined8 *)0x0;
    }
LAB_00171fe8:
    puVar16 = puVar11 + 2;
    if (((ulong)puVar16 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0016f9c0("((INTERNAL_SIZE_T) chunk2mem (mm) & MALLOC_ALIGN_MASK) == 0","malloc.c",0x911,
                   "sysmalloc");
    }
    *puVar11 = 0;
    puVar11[1] = uVar17 | 2;
    do {
      iVar9 = DAT_002470f8;
      cVar3 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(0x2470f8,0x10);
      if (bVar8) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_002470f8 = DAT_002470f8 + 1;
      }
    } while (cVar3 != '\0');
    do {
      iVar5 = DAT_00247100;
      if (iVar9 + 1 <= DAT_00247100) break;
      do {
        bVar8 = DAT_00247100 != iVar5;
        if (bVar8) break;
        cVar3 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(0x247100,0x10);
        if (bVar7) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_00247100 = iVar9 + 1;
        }
      } while (cVar3 != '\0');
    } while (bVar8);
    do {
      lVar12 = DAT_00247108;
      cVar3 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(0x247108,0x10);
      if (bVar8) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_00247108 = DAT_00247108 + uVar17;
      }
    } while (cVar3 != '\0');
    do {
      uVar14 = DAT_00247110;
      if (lVar12 + uVar17 <= DAT_00247110) {
        return puVar16;
      }
      do {
        bVar8 = DAT_00247110 != uVar14;
        if (bVar8) break;
        cVar3 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(0x247110,0x10);
        if (bVar7) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_00247110 = lVar12 + uVar17;
        }
      } while (cVar3 != '\0');
      if (!bVar8) {
        return puVar16;
      }
    } while( true );
  }
  uVar14 = __dl_starting_up - 1;
  if ((param_1 < DAT_002470e0) || (DAT_002470fc <= DAT_002470f8)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
    uVar17 = __dl_starting_up + 7 + param_1 & -__dl_starting_up;
    if ((param_1 < uVar17) &&
       (puVar11 = mmap((void *)0x0,uVar17,3,0x22,-1,0), puVar11 != (undefined8 *)0xffffffffffffffff)
       ) goto LAB_00171fe8;
  }
  uVar1 = param_1 + 0x20;
  uVar17 = lVar12 + 7 + param_1 & -lVar12;
  do {
    puVar16 = *(undefined8 **)(param_2 + 0x16);
    uVar15 = puVar16[1] & 0xfffffffffffffff8;
    bVar7 = uVar15 == 0;
    puVar11 = (undefined8 *)((long)puVar16 + uVar15);
    if ((!bVar7 || (undefined8 *)(param_2 + 0x16) != puVar16) &&
       (((uVar15 < 0x20 || ((puVar16[1] & 1) == 0)) || (((ulong)puVar11 & uVar14) != 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_0016f9c0("(old_top == initial_top (av) && old_size == 0) || ((unsigned long) (old_size) >= MINSIZE && prev_inuse (old_top) && ((unsigned long) old_end & (pagesize - 1)) == 0)"
                   ,"malloc.c",0x948,"sysmalloc");
    }
    if (uVar1 <= uVar15) {
                    /* WARNING: Subroutine does not return */
      FUN_0016f9c0("(unsigned long) (old_size) < (unsigned long) (nb + MINSIZE)","malloc.c",0x94b,
                   "sysmalloc");
    }
    if (param_2 == &DAT_002479a0) {
      lVar13 = DAT_002470d8 + 0x20 + param_1;
      if ((DAT_002479a4 >> 1 & 1) == 0) {
        uVar17 = (lVar13 - uVar15) + uVar14 & -lVar12;
        if (0 < (long)uVar17) goto LAB_001720c0;
LAB_00172168:
        uVar17 = uVar14 + uVar15 + uVar17 & -lVar12;
LAB_00172174:
        if (uVar17 < 0x100001) {
          uVar17 = 0x100000;
        }
        if ((uVar17 <= param_1) ||
           (puVar18 = mmap((void *)0x0,uVar17,3,0x22,-1,0),
           puVar18 == (undefined8 *)0xffffffffffffffff)) {
          uVar10 = DAT_00248220;
          puVar18 = DAT_002479f8;
          goto LAB_00171e74;
        }
        DAT_002479a4 = DAT_002479a4 | 2;
        if (puVar18 == (undefined8 *)0x0) {
          uVar10 = DAT_00248220;
          puVar18 = DAT_002479f8;
          goto LAB_00171e74;
        }
        local_10 = (long)puVar18 + uVar17;
        bVar8 = local_10 == 0;
      }
      else {
        uVar17 = uVar14 + lVar13 & -lVar12;
        if ((long)uVar17 < 1) goto LAB_00172174;
LAB_001720c0:
        puVar18 = (undefined8 *)(*(code *)__morecore)(uVar17);
        if (puVar18 == (undefined8 *)0x0) {
          if ((DAT_002479a4 >> 1 & 1) == 0) goto LAB_00172168;
          goto LAB_00172174;
        }
        bVar8 = true;
        local_10 = 0;
        if (__after_morecore_hook != (code *)0x0) {
          local_10 = 0;
          (*__after_morecore_hook)();
        }
      }
      puVar6 = DAT_002479f8;
      if (DAT_00247118 == (undefined8 *)0x0) {
        DAT_00247118 = puVar18;
      }
      uVar10 = uVar17 + DAT_00248220;
      DAT_00248220 = uVar10;
      if (bVar8 && puVar11 == puVar18) {
        puVar16[1] = uVar15 + uVar17 | 1;
        puVar18 = puVar6;
        goto LAB_00171e74;
      }
      if ((DAT_002479a4 >> 1 & 1) == 0) {
        if ((!bVar7 && puVar18 <= puVar11) && (bVar7 || puVar11 != puVar18)) {
          FUN_0016fd88(3,"break adjusted to free malloc space",puVar18,&DAT_002479a0);
          uVar10 = DAT_00248220;
          puVar18 = DAT_002479f8;
          goto LAB_00171e74;
        }
        if (uVar15 != 0) {
          DAT_00248220 = (long)puVar18 + (uVar10 - (long)puVar11);
        }
        if (((ulong)puVar18 & 0xf) == 0) {
          uVar10 = uVar15;
          puVar11 = puVar18;
        }
        else {
          lVar13 = 0x10 - ((ulong)puVar18 & 0xf);
          uVar10 = lVar13 + uVar15;
          puVar11 = (undefined8 *)((long)puVar18 + lVar13);
        }
        lVar13 = (long)puVar18 + uVar17 + uVar10;
        lVar12 = (uVar14 + lVar13 & -lVar12) + (uVar10 - lVar13);
        if (lVar12 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0016f9c0("correction >= 0","malloc.c",0xa25,"sysmalloc");
        }
        local_10 = (*(code *)__morecore)(lVar12);
        puVar18 = puVar11;
        if (local_10 == 0) {
          local_10 = (*(code *)__morecore)();
          goto LAB_001722b0;
        }
        if (__after_morecore_hook == (code *)0x0) {
        }
        else {
          (*__after_morecore_hook)();
        }
      }
      else {
        if (((ulong)puVar18 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0016f9c0("((unsigned long) chunk2mem (brk) & MALLOC_ALIGN_MASK) == 0","malloc.c",0xa45
                       ,"sysmalloc");
        }
        if (local_10 == 0) {
          local_10 = (*(code *)__morecore)(0);
LAB_001722b0:
          if (local_10 == 0) {
            uVar10 = DAT_00248220;
            puVar18 = DAT_002479f8;
            goto LAB_00171e74;
          }
          lVar12 = 0;
        }
        else {
          lVar12 = 0;
        }
      }
      uVar10 = DAT_00248220 + lVar12;
      DAT_002479f8 = puVar18;
      puVar18[1] = (local_10 - (long)puVar18) + lVar12 | 1;
      DAT_00248220 = uVar10;
      if (uVar15 != 0) {
        uVar14 = uVar15 - 0x20 & 0xfffffffffffffff0;
        puVar16[1] = uVar14 | 1;
        *(undefined8 *)((long)puVar16 + uVar14 + 8) = 0x11;
        *(undefined8 *)((long)puVar16 + uVar14 + 0x18) = 0x11;
        if (0x1f < uVar14) {
          FUN_00171128(&DAT_002479a0,puVar16,1);
          uVar10 = DAT_00248220;
          puVar18 = DAT_002479f8;
        }
      }
LAB_00171e74:
      if (*(ulong *)(param_2 + 0x222) < uVar10) {
        *(ulong *)(param_2 + 0x222) = uVar10;
      }
      uVar14 = puVar18[1];
      if ((uVar14 & 0xfffffffffffffff8) < uVar1) {
        puVar4 = PTR_00246e40;
        lVar12 = tpidr_el0;
        *(undefined4 *)(puVar4 + lVar12) = 0xc;
        return (undefined8 *)0x0;
      }
      *(ulong *)(param_2 + 0x16) = (long)puVar18 + param_1;
      puVar18[1] = param_1 | 1 | (ulong)(param_2 != &DAT_002479a0) << 2;
      *(ulong *)((long)puVar18 + param_1 + 8) = (uVar14 & 0xfffffffffffffff8) - param_1 | 1;
      return puVar18 + 2;
    }
    uVar19 = (ulong)puVar16 & 0xfffffffffc000000;
    if (0 < (long)(uVar1 - uVar15)) {
      lVar13 = *(long *)(uVar19 + 0x10);
      uVar2 = (uVar14 + (uVar1 - uVar15) & -lVar12) + lVar13;
      if (uVar2 < 0x4000001) {
        uVar10 = *(ulong *)(uVar19 + 0x18);
        if (uVar10 < uVar2) {
          iVar9 = mprotect((void *)(uVar19 + uVar10),uVar2 - uVar10,3);
          if (iVar9 != 0) goto LAB_00171f28;
          puVar18 = *(undefined8 **)(param_2 + 0x16);
          *(ulong *)(uVar19 + 0x18) = uVar2;
        }
        else {
          puVar18 = puVar16;
        }
        lVar12 = *(long *)(param_2 + 0x220);
        *(ulong *)(uVar19 + 0x10) = uVar2;
        uVar10 = (lVar12 - lVar13) + uVar2;
        *(ulong *)(param_2 + 0x220) = uVar10;
        puVar16[1] = (uVar19 + uVar2) - (long)puVar16 | 1;
        goto LAB_00171e74;
      }
    }
LAB_00171f28:
    puVar11 = (undefined8 *)FUN_0016fa30(param_1 + 0x40,DAT_002470d8);
    if (puVar11 != (undefined8 *)0x0) {
      lVar13 = *(long *)(param_2 + 0x220);
      uVar17 = uVar15 - 0x20 & 0xfffffffffffffff0;
      uVar14 = uVar17 + 0x10;
      lVar12 = puVar11[2];
      *puVar11 = param_2;
      puVar11[1] = uVar19;
      uVar10 = lVar12 + lVar13;
      *(undefined8 **)(param_2 + 0x16) = puVar11 + 4;
      *(ulong *)(param_2 + 0x220) = uVar10;
      puVar11[5] = lVar12 - 0x20U | 1;
      *(undefined8 *)((long)puVar16 + uVar17 + 0x18) = 1;
      if (uVar17 < 0x20) {
        puVar16[1] = uVar14 | 1;
        *(ulong *)((long)puVar16 + uVar14) = uVar14;
        puVar18 = puVar11 + 4;
      }
      else {
        *(undefined8 *)((long)puVar16 + uVar17 + 8) = 0x11;
        *(undefined8 *)((long)puVar16 + uVar14) = 0x10;
        puVar16[1] = uVar17 | 5;
        FUN_00171128(param_2,puVar16);
        uVar10 = *(ulong *)(param_2 + 0x220);
        puVar18 = *(undefined8 **)(param_2 + 0x16);
      }
      goto LAB_00171e74;
    }
    if (bVar8) {
      uVar10 = *(ulong *)(param_2 + 0x220);
      puVar18 = *(undefined8 **)(param_2 + 0x16);
      goto LAB_00171e74;
    }
    if ((param_1 < uVar17) &&
       (puVar11 = mmap((void *)0x0,uVar17,3,0x22,-1,0), puVar11 != (undefined8 *)0xffffffffffffffff)
       ) goto LAB_00171fe8;
    bVar8 = true;
  } while( true );
}

