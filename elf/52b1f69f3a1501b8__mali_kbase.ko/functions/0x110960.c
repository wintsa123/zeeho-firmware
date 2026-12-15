// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_00110960
// address: 0x110960
// body: available
// range: 0x110960-0x110a77 inclusive
// range: 0x110a7c-0x110a8b inclusive
// range: 0x110a90-0x110b43 inclusive
// range: 0x110b48-0x110b93 inclusive
// range: 0x110b98-0x110beb inclusive
// range: 0x110bf0-0x110c4b inclusive
// range: 0x110c50-0x110c63 inclusive
// range: 0x110c68-0x110ca3 inclusive
// range: 0x110ca8-0x110d3b inclusive
// range: 0x110d40-0x110d5b inclusive
// range: 0x110d60-0x110d63 inclusive
// range: 0x110d70-0x110dd7 inclusive
// range: 0x110ddc-0x110df3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00110960(long param_1,undefined8 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long *plVar13;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [12];
  int local_4;
  
  _mcount();
  if (((param_1 == 0) || (((uint)((ulong)param_2 >> 8) & 0xff) != 0xbe)) ||
     (plVar13 = *(long **)(param_1 + 200), plVar13 == (long *)0x0)) {
    return -0x16;
  }
  uVar11 = (uint)param_2;
  if (0x4004be41 < uVar11) {
    if (uVar11 == 0x8004be00) {
      iVar6 = (int)**(undefined8 **)(*(long *)(*plVar13 + 8) + 8);
      if (iVar6 == 0x10) {
        uVar9 = 4;
      }
      else {
        if (iVar6 != 0x11) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0x110d64);
          (*pcVar4)();
        }
        uVar9 = 5;
      }
      lVar8 = sp_el0;
      bVar5 = (undefined4 *)0xfffffffffffffffb < param_3;
      puVar2 = param_3 + 1;
      uVar12 = 0;
      if (!bVar5 || puVar2 == (undefined4 *)0x0) {
        uVar12 = *(ulong *)(lVar8 + 8);
      }
      if (bVar5) {
        puVar2 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar2,~uVar12) || CARRY8((long)puVar2 + ~uVar12,(ulong)bVar5)) &&
          puVar2 != (undefined4 *)(uVar12 + !bVar5)) {
        return -0xe;
      }
      if (((ulong)param_3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_3 = (undefined4 *)0x0;
      }
      *param_3 = uVar9;
      return 0;
    }
    if (uVar11 < 0x8004be01) {
      if (uVar11 == 0x4004beff) {
        lVar8 = sp_el0;
        bVar5 = (undefined4 *)0xfffffffffffffffb < param_3;
        puVar2 = param_3 + 1;
        uVar12 = 0;
        if (!bVar5 || puVar2 == (undefined4 *)0x0) {
          uVar12 = *(ulong *)(lVar8 + 8);
        }
        if (bVar5) {
          puVar2 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar2,~uVar12) || CARRY8((long)puVar2 + ~uVar12,(ulong)bVar5)) &&
            puVar2 != (undefined4 *)(uVar12 + !bVar5)) {
          return -0xe;
        }
        if (((ulong)param_3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_3 = (undefined4 *)0x0;
        }
        *param_3 = 1;
        return 0;
      }
      if (uVar11 == 0x4010be21) {
        uVar11 = *(uint *)((long)plVar13 + 0x6c);
        uVar12 = plVar13[10];
        iVar6 = 0;
        if (uVar12 != 0) {
          iVar6 = (int)(uVar11 / uVar12);
        }
        if (uVar11 == *(uint *)(plVar13 + 0xd)) {
          return -1;
        }
        lVar8 = sp_el0;
        bVar5 = (undefined4 *)0xffffffffffffffef < param_3;
        puVar2 = param_3 + 4;
        uVar10 = 0;
        if (!bVar5 || puVar2 == (undefined4 *)0x0) {
          uVar10 = *(ulong *)(lVar8 + 8);
        }
        if (bVar5) {
          puVar2 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar2,~uVar10) || CARRY8((long)puVar2 + ~uVar10,(ulong)bVar5)) &&
            puVar2 != (undefined4 *)(uVar10 + !bVar5)) {
          return -0xe;
        }
        lVar8 = __arch_copy_from_user(auStack_10,param_3,0x10);
        if (lVar8 != 0) {
          return -0xe;
        }
        if (uVar11 - iVar6 * (int)uVar12 != local_4) {
          return -0x16;
        }
        piVar1 = (int *)((long)plVar13 + 0x6c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        return 0;
      }
    }
    else {
      if (uVar11 == 0x8004be01) {
        lVar8 = sp_el0;
        bVar5 = (undefined4 *)0xfffffffffffffffb < param_3;
        puVar2 = param_3 + 1;
        uVar12 = 0;
        if (!bVar5 || puVar2 == (undefined4 *)0x0) {
          uVar12 = *(ulong *)(lVar8 + 8);
        }
        if (bVar5) {
          puVar2 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar2,~uVar12) || CARRY8((long)puVar2 + ~uVar12,(ulong)bVar5)) &&
            puVar2 != (undefined4 *)(uVar12 + !bVar5)) {
          return -0xe;
        }
        if (((ulong)param_3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_3 = (undefined4 *)0x0;
        }
        *param_3 = (int)*(undefined8 *)(*(long *)(*plVar13 + 8) + 0x18);
        return 0;
      }
      if (uVar11 == 0x8010be20) {
        uVar11 = *(uint *)(plVar13 + 0xd);
        uVar10 = plVar13[10];
        uVar12 = 0;
        if (uVar10 != 0) {
          uVar12 = uVar11 / uVar10;
        }
        lVar7 = (ulong)uVar11 - uVar12 * uVar10;
        lVar8 = plVar13[0xc] + lVar7 * 0x10;
        if (*(int *)(lVar8 + 0xc) != (int)lVar7) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0x110dd8);
          (*pcVar4)();
        }
        if (uVar11 == *(uint *)(plVar13 + 0xe)) {
          return -0xb;
        }
        if (uVar11 != *(uint *)((long)plVar13 + 0x6c)) {
          return -0x10;
        }
        lVar7 = sp_el0;
        bVar5 = (undefined4 *)0xffffffffffffffef < param_3;
        puVar2 = param_3 + 4;
        uVar12 = 0;
        if (!bVar5 || puVar2 == (undefined4 *)0x0) {
          uVar12 = *(ulong *)(lVar7 + 8);
        }
        if (bVar5) {
          puVar2 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar2,~uVar12) || CARRY8((long)puVar2 + ~uVar12,(ulong)bVar5)) &&
            puVar2 != (undefined4 *)(uVar12 + !bVar5)) {
          return -0xe;
        }
        lVar8 = __arch_copy_to_user(param_3,lVar8,0x10);
        if (lVar8 != 0) {
          return -0xe;
        }
        plVar13 = plVar13 + 0xd;
        Hint_Prefetch(plVar13,2,0,1);
        do {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar13,0x10);
          if (bVar5) {
            *(int *)plVar13 = (int)*plVar13 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        return 0;
      }
    }
LAB_00110a74:
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x110a78);
    (*pcVar4)();
  }
  if (0x4004be3f < uVar11) {
    return 0;
  }
  if (uVar11 == 0x4004be11) {
    mutex_lock(*plVar13 + 0x10);
    iVar6 = kbase_hwcnt_virtualizer_client_dump(plVar13[1],auStack_18,auStack_10,0);
LAB_00110c80:
    mutex_unlock(*plVar13 + 0x10);
    return (long)iVar6;
  }
  if (uVar11 != 0x4004be30) {
    if (uVar11 != 0x4004be10) goto LAB_00110a74;
    mutex_lock(*plVar13 + 0x10);
    iVar6 = FUN_001104f0(plVar13,0);
    goto LAB_00110c80;
  }
  mutex_lock(*plVar13 + 0x10);
  iVar6 = (int)param_3;
  if (iVar6 - 1U < 99999) {
    plVar13[4] = 0;
    *(undefined4 *)(plVar13 + 5) = 100000;
  }
  else {
    plVar13[4] = 0;
    *(int *)(plVar13 + 5) = iVar6;
    if (iVar6 == 0) {
      lVar8 = *plVar13;
      goto LAB_00110b84;
    }
  }
  lVar8 = *plVar13;
  if (*(long *)(lVar8 + 0x38) == 0) {
    queue_work_on(4,_system_highpri_wq,lVar8 + 0x98);
    lVar8 = *plVar13;
  }
LAB_00110b84:
  mutex_unlock(lVar8 + 0x10);
  return 0;
}

