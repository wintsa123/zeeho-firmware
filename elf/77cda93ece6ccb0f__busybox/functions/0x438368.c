// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00438368
// address: 0x438368
// body: available
// range: 0x438368-0x4384e3 inclusive
// range: 0x4384e8-0x43855b inclusive
// range: 0x438560-0x4385cb inclusive
// range: 0x4385d0-0x4385fb inclusive
// range: 0x438600-0x43861b inclusive
// range: 0x438620-0x43865b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43852c to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x438658 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00438368(ulong param_1,ulong param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 *puVar12;
  
  uVar10 = param_1 * param_2;
  if (0xffffffff < (param_1 | param_2) && param_2 != 0) {
    uVar9 = 0;
    if (param_2 != 0) {
      uVar9 = uVar10 / param_2;
    }
    if (param_1 != uVar9) {
      lVar4 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar4) = 0xc;
      return (undefined8 *)0x0;
    }
  }
  if (PTR_FUN_00526268 == (undefined *)0x0) {
    lVar4 = tpidr_el0;
    piVar8 = *(int **)(lVar4 + 0x40);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)FUN_00433728();
      if ((piVar8 == (int *)0x0) && (piVar8 = (int *)FUN_00437390(uVar10,0), piVar8 == (int *)0x0))
      {
        return (undefined8 *)0x0;
      }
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
        FUN_00463408(piVar8);
      }
    }
    puVar12 = *(undefined8 **)(piVar8 + 0x16);
    uVar9 = puVar12[1] & 0xfffffffffffffff8;
    if (piVar8 != &DAT_00525958) {
      uVar5 = (((ulong)puVar12 & 0xfffffffffc000000) +
              *(long *)(((ulong)puVar12 & 0xfffffffffc000000) + 0x18)) - (long)puVar12;
      if (uVar9 < uVar5) {
        uVar9 = uVar5;
      }
    }
    puVar6 = (undefined8 *)FUN_00435230(piVar8,uVar10);
    if (puVar6 == (undefined8 *)0x0) {
      piVar8 = (int *)FUN_004376f0(piVar8,uVar10);
      if (piVar8 == (int *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar6 = (undefined8 *)FUN_00435230(piVar8,uVar10);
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
      if (puVar6 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar7 = puVar6 + -2;
    }
    else {
      puVar7 = puVar6 + -2;
      if (((uint)puVar6[-1] >> 1 & 1) == 0) {
        piVar11 = &DAT_00525958;
        if (((uint)puVar6[-1] >> 2 & 1) != 0) {
          piVar11 = *(int **)((ulong)puVar7 & 0xfffffffffc000000);
        }
        if (piVar11 != piVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_00433858("!mem || ((((mchunkptr)((char*)(mem) - 2*(sizeof(size_t)))))->size & 0x2) || av == (((((mchunkptr)((char*)(mem) - 2*(sizeof(size_t)))))->size & 0x4) ? ((heap_info *) ((unsigned long) (((mchunkptr)((char*)(mem) - 2*(sizeof(size_t))))) & ~((2 * (4 * 1024 * 1024 * sizeof(long))) - 1)))->ar_ptr : &main_arena)"
                       ,"malloc.c",0xc8e,"__libc_calloc");
        }
      }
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
    }
    if (((uint)puVar6[-1] >> 1 & 1) == 0) {
      uVar10 = puVar6[-1] & 0xfffffffffffffff8;
      if ((DAT_00527a70 == 0) && (puVar7 == puVar12 && uVar9 < uVar10)) {
        uVar10 = uVar9;
      }
      uVar10 = uVar10 - 8 >> 3;
      if (uVar10 < 3) {
                    /* WARNING: Subroutine does not return */
        FUN_00433858("nclears >= 3","malloc.c",0xcb9,"__libc_calloc");
      }
      if (9 < uVar10) {
        puVar6 = (undefined8 *)FUN_00401980(puVar6,0);
        return puVar6;
      }
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      if (uVar10 < 5) {
        return puVar6;
      }
      puVar6[3] = 0;
      puVar6[4] = 0;
      if (uVar10 < 7) {
        return puVar6;
      }
      puVar6[5] = 0;
      puVar6[6] = 0;
      if (uVar10 == 9) {
        puVar6[7] = 0;
        puVar6[8] = 0;
        return puVar6;
      }
      return puVar6;
    }
    if (DAT_00527a70 == 0) {
      return puVar6;
    }
  }
  else {
    puVar6 = (undefined8 *)(*(code *)PTR_FUN_00526268)(uVar10);
    if (puVar6 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
  }
  puVar6 = (undefined8 *)FUN_00401980(puVar6,0,uVar10);
  return puVar6;
}

