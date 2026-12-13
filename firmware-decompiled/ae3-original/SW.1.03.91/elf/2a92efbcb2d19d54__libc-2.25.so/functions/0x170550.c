// 功能：功能未能确认；可见对 CallSupervisor、get_nprocs 的调用。
// rea decompile_all
// name: FUN_00170550
// address: 0x170550
// body: available
// range: 0x170550-0x170b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x246d48 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x170af4 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x170b30 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00170550(long param_1,int *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined *puVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined8 *puVar9;
  char cVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  
  if (DAT_00249518 != (int *)0x0) {
    puVar3 = PTR_00246d48;
    lVar13 = tpidr_el0;
    lVar15 = *(long *)(puVar3 + lVar13);
    do {
      iVar6 = DAT_00249510;
      if (DAT_00249510 != 0) break;
      cVar10 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x249510,0x10);
      if (bVar2) {
        DAT_00249510 = 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar6 != 0) {
      FUN_001d5870();
    }
    piVar7 = DAT_00249518;
    if (DAT_00249518 == (int *)0x0) {
      do {
        iVar6 = DAT_00249510;
        cVar10 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x249510,0x10);
        if (bVar2) {
          DAT_00249510 = 0;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar6 < 2) goto LAB_00170680;
    }
    else {
      piVar14 = *(int **)(DAT_00249518 + 0x21c);
      if (*(long *)(DAT_00249518 + 0x21e) != 0) goto LAB_00170b14;
      DAT_00249518 = *(int **)(DAT_00249518 + 0x21c);
      piVar7[0x21e] = 1;
      piVar7[0x21f] = 0;
      if (lVar15 == 0) {
        do {
          iVar6 = DAT_00249510;
          cVar10 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x249510,0x10);
          if (bVar2) {
            DAT_00249510 = 0;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
      }
      else {
        if (*(long *)(lVar15 + 0x878) == 0) goto LAB_00170b10;
        *(long *)(lVar15 + 0x878) = *(long *)(lVar15 + 0x878) + -1;
        do {
          iVar6 = DAT_00249510;
          cVar10 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x249510,0x10);
          if (bVar2) {
            DAT_00249510 = 0;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
      }
      cVar10 = '\0';
      if (iVar6 < 2) goto LAB_00170608;
    }
    cVar10 = '\x01';
    CallSupervisor(0);
    if (piVar7 != (int *)0x0) {
LAB_00170608:
      do {
        iVar6 = *piVar7;
        if (iVar6 != 0) break;
        cVar10 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar6 != 0) {
        FUN_001d5870(piVar7,iVar6,cVar10,0);
      }
      *(int **)(puVar3 + lVar13) = piVar7;
      return piVar7;
    }
  }
LAB_00170680:
  lVar13 = DAT_00249530;
  if (DAT_00249530 == 0) {
    lVar13 = DAT_002470f0;
    if (DAT_002470f0 == 0) {
      if (DAT_002470e8 < DAT_00247128) {
        iVar6 = get_nprocs();
        if (iVar6 < 1) {
          lVar13 = 0x10;
          DAT_00249530 = 0x10;
        }
        else {
          lVar13 = (long)(iVar6 << 3);
          DAT_00249530 = lVar13;
        }
      }
    }
    else {
      DAT_00249530 = DAT_002470f0;
    }
  }
  while (uVar4 = DAT_00247128, DAT_00247128 <= lVar13 - 1U) {
    uVar11 = DAT_00247128 + 1;
    do {
      uVar5 = DAT_00247128;
      if (DAT_00247128 != uVar4) break;
      cVar10 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x247128,0x10);
      if (bVar2) {
        cVar10 = ExclusiveMonitorsStatus();
        DAT_00247128 = uVar11;
      }
    } while (cVar10 != '\0');
    if (uVar5 == uVar4) {
      puVar9 = (undefined8 *)FUN_0016fa30(param_1 + 0x8c0,DAT_002470d8);
      if ((puVar9 == (undefined8 *)0x0) &&
         (puVar9 = (undefined8 *)FUN_0016fa30(0x8c0,DAT_002470d8), puVar9 == (undefined8 *)0x0))
      goto LAB_00170a80;
      piVar7 = (int *)(puVar9 + 4);
      *puVar9 = piVar7;
      puVar12 = puVar9;
      FUN_0016f6b8(piVar7);
      lVar13 = puVar12[2];
      puVar3 = PTR_00246d48;
      puVar1 = (undefined8 *)((long)(puVar12 + 0x116) + (0x10 - ((ulong)puVar12 & 0xf)));
      if (((ulong)puVar12 & 0xf) == 0) {
        puVar1 = puVar12 + 0x116;
      }
      puVar9[0xf] = puVar1;
      lVar15 = tpidr_el0;
      puVar9[0x113] = 1;
      puVar9[0x114] = lVar13;
      puVar9[0x115] = lVar13;
      puVar1[1] = (long)puVar12 + (lVar13 - (long)puVar1) | 1;
      lVar13 = *(long *)(puVar3 + lVar15);
      *(undefined4 *)(puVar12 + 4) = 0;
      *(int **)(puVar3 + lVar15) = piVar7;
      goto LAB_001709b0;
    }
    lVar13 = DAT_00249530;
  }
  piVar7 = DAT_00249540;
  if (DAT_00249540 == (int *)0x0) {
    DAT_00249540 = &DAT_002479a0;
    piVar7 = DAT_00249540;
  }
  do {
    if (((uint)piVar7[1] >> 2 & 1) == 0) {
      do {
        iVar6 = *piVar7;
        if (iVar6 != 0) break;
        cVar10 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar6 == 0) goto LAB_00170734;
    }
    piVar14 = *(int **)(piVar7 + 0x21a);
    piVar7 = piVar14;
  } while (piVar14 != DAT_00249540);
  if (param_2 == piVar14) {
    piVar14 = *(int **)(param_2 + 0x21a);
  }
  piVar7 = piVar14;
  while ((piVar7[1] & 4U) != 0 || param_2 == piVar7) {
    piVar7 = *(int **)(piVar7 + 0x21a);
    if (piVar7 == piVar14) {
      return (int *)0x0;
    }
  }
  do {
    iVar6 = *piVar7;
    if (iVar6 != 0) break;
    cVar10 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
    if (bVar2) {
      *piVar7 = 1;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  if (iVar6 != 0) {
    FUN_001d5870();
  }
LAB_00170734:
  puVar3 = PTR_00246d48;
  lVar13 = tpidr_el0;
  lVar15 = *(long *)(puVar3 + lVar13);
  do {
    iVar6 = DAT_00249510;
    if (DAT_00249510 != 0) break;
    cVar10 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x249510,0x10);
    if (bVar2) {
      DAT_00249510 = 1;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  if (iVar6 != 0) {
    FUN_001d5870();
  }
  if (lVar15 == 0) {
LAB_0017077c:
    if (DAT_00249518 != (int *)0x0) {
      if (*(long *)(DAT_00249518 + 0x21e) != 0) {
LAB_00170ad8:
                    /* WARNING: Subroutine does not return */
        FUN_0016f9c0("p->attached_threads == 0","arena.c",800,"remove_from_free_list");
      }
      piVar14 = DAT_00249518;
      if (piVar7 == DAT_00249518) {
        piVar14 = (int *)&DAT_00249518;
        piVar8 = DAT_00249518;
LAB_00170868:
        *(undefined8 *)piVar14 = *(undefined8 *)(piVar8 + 0x21c);
      }
      else {
        while (piVar8 = *(int **)(piVar14 + 0x21c), piVar8 != (int *)0x0) {
          if (*(long *)(piVar8 + 0x21e) != 0) goto LAB_00170ad8;
          if (piVar7 == piVar8) {
            piVar14 = piVar14 + 0x21c;
            piVar8 = piVar7;
            goto LAB_00170868;
          }
          piVar14 = piVar8;
        }
      }
    }
    *(long *)(piVar7 + 0x21e) = *(long *)(piVar7 + 0x21e) + 1;
    do {
      iVar6 = DAT_00249510;
      cVar10 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x249510,0x10);
      if (bVar2) {
        DAT_00249510 = 0;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (1 < iVar6) {
      CallSupervisor(0);
    }
    *(int **)(puVar3 + lVar13) = piVar7;
    DAT_00249540 = (int *)*(undefined8 *)(piVar7 + 0x21a);
    return piVar7;
  }
  if (*(long *)(lVar15 + 0x878) != 0) {
    *(long *)(lVar15 + 0x878) = *(long *)(lVar15 + 0x878) + -1;
    goto LAB_0017077c;
  }
  goto LAB_00170b10;
  while( true ) {
    cVar10 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x249538,0x10);
    if (bVar2) {
      DAT_00249538 = 1;
      cVar10 = ExclusiveMonitorsStatus();
    }
    if (cVar10 == '\0') break;
LAB_001709b0:
    iVar6 = DAT_00249538;
    if (DAT_00249538 != 0) break;
  }
  if (iVar6 != 0) {
    FUN_001d5870();
  }
  puVar9[0x111] = PTR_DAT_00248208;
  DataMemoryBarrier(2,3);
  do {
    iVar6 = DAT_00249538;
    cVar10 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x249538,0x10);
    if (bVar2) {
      DAT_00249538 = 0;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  if (1 < iVar6) {
    CallSupervisor(0);
  }
  do {
    iVar6 = DAT_00249510;
    if (DAT_00249510 != 0) break;
    cVar10 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x249510,0x10);
    if (bVar2) {
      DAT_00249510 = 1;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  PTR_DAT_00248208 = (undefined *)piVar7;
  if (iVar6 != 0) {
    FUN_001d5870();
  }
  if (lVar13 == 0) {
LAB_00170a44:
    do {
      iVar6 = DAT_00249510;
      cVar10 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x249510,0x10);
      if (bVar2) {
        DAT_00249510 = 0;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    cVar10 = 1 < iVar6;
    if ((bool)cVar10) {
      CallSupervisor(0);
    }
    do {
      iVar6 = *piVar7;
      if (iVar6 != 0) break;
      cVar10 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar6 != 0) {
      FUN_001d5870(piVar7,iVar6,cVar10,0);
    }
    if (piVar7 == (int *)0x0) {
LAB_00170a80:
      do {
        uVar4 = DAT_00247128;
        uVar11 = DAT_00247128 - 1;
        do {
          uVar5 = DAT_00247128;
          if (DAT_00247128 != uVar4) break;
          cVar10 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x247128,0x10);
          if (bVar2) {
            cVar10 = ExclusiveMonitorsStatus();
            DAT_00247128 = uVar11;
          }
        } while (cVar10 != '\0');
      } while (uVar4 != uVar5);
      piVar7 = (int *)0x0;
    }
    return piVar7;
  }
  if (*(long *)(lVar13 + 0x878) != 0) {
    *(long *)(lVar13 + 0x878) = *(long *)(lVar13 + 0x878) + -1;
    goto LAB_00170a44;
  }
LAB_00170b10:
  FUN_0011f430();
  piVar14 = DAT_00249518;
LAB_00170b14:
  DAT_00249518 = piVar14;
                    /* WARNING: Subroutine does not return */
  FUN_0016f9c0("result->attached_threads == 0","arena.c",0x306,"get_free_list");
}

