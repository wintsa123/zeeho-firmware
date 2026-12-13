// 功能：功能未能确认；可见对 memmove、_IO_doallocbuf 的调用。
// rea decompile_all
// name: _IO_wfile_underflow
// address: 0x165898
// body: available
// range: 0x165898-0x165e87 inclusive
// range: 0x165eb0-0x165ec7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x165e84 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_wfile_underflow(uint *param_1)

{
  size_t __n;
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong extraout_x1;
  int *piVar14;
  void *pvVar15;
  code *pcVar16;
  long lVar17;
  void *pvVar18;
  size_t sVar19;
  long lVar20;
  size_t __n_00;
  void *local_18;
  void *local_10 [2];
  
  if ((*param_1 >> 2 & 1) != 0) {
    puVar5 = PTR_00246e40;
    lVar20 = tpidr_el0;
    *param_1 = *param_1 | 0x20;
    *(undefined4 *)(puVar5 + lVar20) = 9;
    return 0xffffffff;
  }
  puVar11 = *(ulong **)(param_1 + 0x28);
  if ((uint *)*puVar11 < (uint *)puVar11[1]) {
    return (ulong)*(uint *)*puVar11;
  }
  pvVar15 = *(void **)(param_1 + 2);
  lVar20 = *(long *)(param_1 + 0x26);
  if (pvVar15 < *(void **)(param_1 + 4)) {
    pcVar16 = *(code **)(lVar20 + 0x18);
    *puVar11 = puVar11[6];
    puVar11[2] = puVar11[6];
    puVar11[0xc] = puVar11[0xb];
    local_10[0] = pvVar15;
    iVar6 = (*pcVar16)(lVar20);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 2);
    puVar1 = (uint *)**(ulong **)(param_1 + 0x28);
    puVar2 = (uint *)(*(ulong **)(param_1 + 0x28))[1];
    *(void **)(param_1 + 2) = local_10[0];
    if (puVar1 < puVar2) {
      return (ulong)*puVar1;
    }
    if (iVar6 == 2) {
      puVar5 = PTR_00246e40;
      lVar20 = tpidr_el0;
      uVar10 = *param_1;
      *(undefined4 *)(puVar5 + lVar20) = 0x54;
      *param_1 = uVar10 | 0x20;
      return 0xffffffff;
    }
    memmove(*(void **)(param_1 + 0xe),local_10[0],*(long *)(param_1 + 4) - (long)local_10[0]);
    lVar17 = *(long *)(param_1 + 2);
    lVar7 = *(long *)(param_1 + 0xe);
    *(long *)(param_1 + 6) = lVar7;
    *(long *)(param_1 + 2) = lVar7;
    *(long *)(param_1 + 4) = lVar7 + (*(long *)(param_1 + 4) - lVar17);
  }
  else {
    lVar7 = *(long *)(param_1 + 0xe);
    *(long *)(param_1 + 2) = lVar7;
    *(long *)(param_1 + 4) = lVar7;
    *(long *)(param_1 + 6) = lVar7;
  }
  if (lVar7 == 0) {
    if (*(void **)(param_1 + 0x12) != (void *)0x0) {
      free(*(void **)(param_1 + 0x12));
      *param_1 = *param_1 & 0xfffffeff;
    }
    _IO_doallocbuf(param_1);
    lVar7 = *(long *)(param_1 + 0xe);
    *(long *)(param_1 + 2) = lVar7;
    *(long *)(param_1 + 4) = lVar7;
    *(long *)(param_1 + 6) = lVar7;
  }
  *(long *)(param_1 + 8) = lVar7;
  *(long *)(param_1 + 10) = lVar7;
  *(long *)(param_1 + 0xc) = lVar7;
  if (*(long *)(*(long *)(param_1 + 0x28) + 0x30) == 0) {
    pvVar15 = *(void **)(*(long *)(param_1 + 0x28) + 0x40);
    if (pvVar15 != (void *)0x0) {
      free(pvVar15);
      *param_1 = *param_1 & 0xfffffeff;
    }
    _IO_wdoallocbuf(param_1);
  }
  puVar5 = stdout;
  uVar12 = (ulong)*param_1;
  if ((*param_1 & 0x202) != 0) {
    uVar10 = *(uint *)stdout;
    puVar8 = stdout;
    if ((uVar10 >> 0xf & 1) == 0) {
      piVar14 = *(int **)(stdout + 0x88);
      lVar7 = tpidr_el0;
      if (*(long *)(piVar14 + 2) != lVar7 + -0x6f0) {
        do {
          iVar6 = *piVar14;
          if (iVar6 != 0) break;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar4) {
            *piVar14 = 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar6 != 0) {
          FUN_001d5870(piVar14);
        }
        puVar8 = stdout;
        piVar14 = *(int **)(puVar5 + 0x88);
        uVar10 = *(uint *)stdout;
        *(long *)(piVar14 + 2) = lVar7 + -0x6f0;
      }
      piVar14[1] = piVar14[1] + 1;
    }
    uVar12 = (ulong)(uVar10 & 0x288);
    if ((uVar10 & 0x288) == 0x280) {
      lVar7 = *(long *)(puVar8 + 0xd8);
      if (0xbcf < lVar7 - 0x243db0U) {
        FUN_0016a2d8();
        puVar8 = stdout;
      }
                    /* try { // try from 00165e48 to 00165e5f has its CatchHandler @ 00165e88 */
      (**(code **)(lVar7 + 0x18))(puVar8,0xffffffff);
      uVar12 = extraout_x1;
    }
    if ((*(uint *)puVar5 >> 0xf & 1) == 0) {
      piVar14 = *(int **)(puVar5 + 0x88);
      uVar10 = piVar14[1] - 1;
      uVar12 = (ulong)uVar10;
      piVar14[1] = uVar10;
      if (uVar10 == 0) {
        piVar14[2] = 0;
        piVar14[3] = 0;
        do {
          iVar6 = *piVar14;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar4) {
            *piVar14 = 0;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (1 < iVar6) {
          uVar12 = 0x81;
          CallSupervisor(0);
        }
      }
    }
  }
  _IO_switch_to_get_mode(param_1,uVar12);
  puVar9 = *(undefined8 **)(param_1 + 0x28);
  sVar19 = 0;
  uVar13 = puVar9[6];
  *puVar9 = uVar13;
  puVar9[1] = uVar13;
  puVar9[2] = uVar13;
  puVar9[3] = uVar13;
  puVar9[4] = uVar13;
  puVar9[5] = uVar13;
LAB_00165b14:
  lVar7 = *(long *)(param_1 + 0x36);
  __n_00 = sVar19;
  do {
    if (0xbcf < lVar7 - 0x243db0U) {
      FUN_0016a2d8();
    }
    uVar12 = (**(code **)(lVar7 + 0x70))
                       (param_1,*(long *)(param_1 + 4),
                        *(long *)(param_1 + 0x10) - *(long *)(param_1 + 4));
    if ((long)uVar12 < 1) {
      if (__n_00 != 0 || uVar12 != 0) {
        *param_1 = *param_1 | 0x20;
        if (__n_00 == 0) {
          return 0xffffffff;
        }
        puVar5 = PTR_00246e40;
        lVar20 = tpidr_el0;
        *(undefined4 *)(puVar5 + lVar20) = 0x54;
        return 0xffffffff;
      }
      uVar10 = *param_1 | 0x10;
      uVar12 = 0xffffffffffffffff;
      param_1[0x24] = 0xffffffff;
      param_1[0x25] = 0xffffffff;
      goto LAB_00165c54;
    }
    lVar7 = *(long *)(param_1 + 4);
    *(ulong *)(param_1 + 4) = lVar7 + uVar12;
    if (*(long *)(param_1 + 0x24) != -1) {
      *(ulong *)(param_1 + 0x24) = *(long *)(param_1 + 0x24) + uVar12;
    }
    lVar17 = *(long *)(param_1 + 0x28);
    pvVar15 = *(void **)(param_1 + 2);
    *(undefined8 *)(lVar17 + 0x60) = *(undefined8 *)(lVar17 + 0x58);
    *(void **)(param_1 + 6) = pvVar15;
    if (__n_00 == 0) {
      iVar6 = (**(code **)(lVar20 + 0x18))
                        (lVar20,lVar17 + 0x58,pvVar15,lVar7 + uVar12,&local_18,
                         *(undefined8 *)(lVar17 + 8),*(undefined8 *)(lVar17 + 0x38));
LAB_00165ba4:
      sVar19 = 0;
      *(void **)(param_1 + 2) = local_18;
    }
    else {
      pvVar18 = (void *)((long)local_10 + __n_00);
      __n = 0x10 - __n_00;
      if (uVar12 < 0x10 - __n_00) {
        __n = uVar12;
      }
      sVar19 = __n_00 + __n;
      pvVar15 = memcpy(pvVar18,pvVar15,__n);
      iVar6 = (**(code **)(lVar20 + 0x18))
                        (lVar20,lVar17 + 0x58,local_10,(long)pvVar15 + __n,&local_18,
                         *(undefined8 *)(lVar17 + 8),*(undefined8 *)(lVar17 + 0x38),lVar17 + 8);
      if (sVar19 == 0) goto LAB_00165ba4;
      lVar7 = (long)local_18 - (long)pvVar18;
      if (lVar7 < 0) {
        lVar7 = 0;
      }
      *(long *)(param_1 + 2) = *(long *)(param_1 + 2) + lVar7;
    }
    puVar9 = *(undefined8 **)(param_1 + 0x28);
    if (puVar9[1] != puVar9[6]) {
      return (ulong)*(uint *)*puVar9;
    }
    if (iVar6 == 2) {
LAB_00165d58:
      puVar5 = PTR_00246e40;
      lVar20 = tpidr_el0;
      uVar12 = 0xffffffff;
      uVar10 = *param_1 | 0x20;
      *(undefined4 *)(puVar5 + lVar20) = 0x54;
LAB_00165c54:
      *param_1 = uVar10;
      return uVar12;
    }
    if (iVar6 != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("status == __codecvt_partial","wfileops.c",0x135,"_IO_wfile_underflow");
    }
    if (sVar19 == 0) {
      pvVar15 = *(void **)(param_1 + 2);
      pvVar18 = *(void **)(param_1 + 6);
      __n_00 = *(long *)(param_1 + 4) - (long)pvVar15;
      if (pvVar18 < pvVar15) break;
      if (0xf < __n_00) goto LAB_00165d58;
      memcpy(local_10,pvVar15,__n_00);
      *(void **)(param_1 + 2) = pvVar18;
      *(void **)(param_1 + 4) = pvVar18;
    }
    else {
      lVar7 = (long)local_18 - (long)local_10;
      __n_00 = sVar19;
      if (lVar7 != 0) {
        __n_00 = sVar19 - lVar7;
        memmove(local_10,local_18,__n_00);
      }
      if (__n_00 == 0x10) goto LAB_00165d58;
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 6);
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 6);
    }
    lVar7 = *(long *)(param_1 + 0x36);
  } while( true );
  memmove(pvVar18,pvVar15,__n_00);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 6);
  *(size_t *)(param_1 + 4) = *(long *)(param_1 + 4) - __n_00;
  goto LAB_00165b14;
}

