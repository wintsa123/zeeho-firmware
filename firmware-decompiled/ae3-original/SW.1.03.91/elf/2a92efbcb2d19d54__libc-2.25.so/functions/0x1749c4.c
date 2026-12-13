// 功能：功能未能确认；可见对 CallSupervisor 的调用。
// rea decompile_all
// name: FUN_001749c4
// address: 0x1749c4
// body: available
// range: 0x1749c4-0x1749c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001749c4(ulong param_1,ulong param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  void *__s;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  uVar9 = param_1 * param_2;
  if ((param_2 != 0 && 0xfffffffe < (param_1 | param_2)) &&
      (param_2 == 0 || (param_1 | param_2) != 0xffffffff)) {
    uVar10 = 0;
    if (param_2 != 0) {
      uVar10 = uVar9 / param_2;
    }
    if (uVar10 != param_1) {
      puVar5 = PTR_00246e40;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar5 + lVar4) = 0xc;
      return (undefined8 *)0x0;
    }
  }
  if (__malloc_hook == (undefined *)0x0) {
    puVar5 = PTR_00246d48;
    lVar4 = tpidr_el0;
    piVar8 = *(int **)(puVar5 + lVar4);
    if ((piVar8 == (int *)0x0) || (((uint)piVar8[1] >> 2 & 1) != 0)) {
      piVar8 = (int *)FUN_00170550(uVar9,0);
      if (piVar8 != (int *)0x0) goto LAB_00174a3c;
      puVar6 = (undefined8 *)FUN_00172620(0,uVar9);
      if (puVar6 == (undefined8 *)0x0) goto LAB_00174ca4;
      puVar11 = (undefined8 *)0x0;
      uVar10 = 0;
LAB_00174b18:
      uVar7 = puVar6[-1];
      if (((uint)uVar7 >> 1 & 1) == 0) {
        if (((uint)uVar7 >> 2 & 1) == 0) goto LAB_00174c7c;
LAB_00174b24:
        if (*(int **)((ulong)(puVar6 + -2) & 0xfffffffffc000000) != piVar8) {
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
        puVar6 = (undefined8 *)FUN_00172620(&DAT_002479a0,uVar9);
        if (puVar6 != (undefined8 *)0x0) {
          uVar7 = puVar6[-1];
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
        puVar6 = (undefined8 *)FUN_00172620(piVar8,uVar9);
        if (puVar6 != (undefined8 *)0x0) goto LAB_00174b18;
      }
      piVar8 = (int *)FUN_00170b58(piVar8,uVar9);
      puVar6 = (undefined8 *)FUN_00172620(piVar8,uVar9);
      if (piVar8 != (int *)0x0) goto LAB_00174aa8;
LAB_00174abc:
      if (puVar6 == (undefined8 *)0x0) goto LAB_00174ca4;
      uVar7 = puVar6[-1];
      if (((uint)uVar7 >> 1 & 1) == 0) {
LAB_00174b44:
        uVar7 = uVar7 & 0xfffffffffffffff8;
        if ((DAT_00249548 == 0) && (puVar6 + -2 == puVar11 && uVar10 < uVar7)) {
          uVar7 = uVar10;
        }
        uVar9 = uVar7 - 8 >> 3;
        if (uVar9 < 3) {
                    /* WARNING: Subroutine does not return */
          FUN_0016f9c0("nclears >= 3","malloc.c",0xcda,"__libc_calloc");
        }
        if (9 < uVar9) {
          puVar6 = memset(puVar6,0,uVar7 - 8);
          return puVar6;
        }
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        if (uVar9 < 5) {
          return puVar6;
        }
        puVar6[3] = 0;
        puVar6[4] = 0;
        if (uVar9 < 7) {
          return puVar6;
        }
        puVar6[5] = 0;
        puVar6[6] = 0;
        if (uVar9 == 9) {
          puVar6[7] = 0;
          puVar6[8] = 0;
          return puVar6;
        }
        return puVar6;
      }
    }
    if (DAT_00249548 != 0) {
      puVar6 = memset(puVar6,0,uVar9);
      return puVar6;
    }
  }
  else {
    __s = (void *)(*(code *)__malloc_hook)(uVar9);
    if (__s != (void *)0x0) {
      puVar6 = memset(__s,0,uVar9);
      return puVar6;
    }
LAB_00174ca4:
    puVar6 = (undefined8 *)0x0;
  }
  return puVar6;
}

