// 功能：功能未能确认；可见对 _mcount、ktime_get 的调用。
// rea decompile_all
// name: mmc_start_req
// address: 0x103140
// body: available
// range: 0x103140-0x10349b inclusive
// range: 0x1034a0-0x1034ab inclusive
// range: 0x1034b0-0x1034cb inclusive
// range: 0x1034d0-0x1034db inclusive
// range: 0x1034e0-0x1034fb inclusive
// range: 0x103500-0x103523 inclusive
// range: 0x103528-0x10358f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * mmc_start_req(long param_1,long *param_2,int *param_3)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  code *pcVar9;
  undefined4 *puVar10;
  long *plVar11;
  long lVar12;
  undefined1 auStack_28 [40];
  
  _mcount();
  plVar11 = *(long **)(param_1 + 0x4c0);
  plVar6 = plVar11;
  if (param_2 == (long *)0x0) {
    iVar4 = 0;
    if (plVar11 != (long *)0x0) goto LAB_001031a0;
  }
  else {
    pcVar9 = *(code **)(*(long *)(param_1 + 0x2c0) + 8);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(param_1,*param_2,plVar11 == (long *)0x0);
      plVar6 = *(long **)(param_1 + 0x4c0);
    }
    if (plVar6 == (long *)0x0) {
LAB_00103398:
      if (*(int *)(param_1 + 0x508) == 0) {
        *(undefined4 *)(*param_2 + 0x80) = 0;
      }
      else {
        lVar12 = *param_2;
        uVar7 = ktime_get();
        *(undefined8 *)(lVar12 + 0x78) = uVar7;
        *(undefined4 *)(*param_2 + 0x80) = 1;
      }
      lVar12 = *param_2;
      if (*(long *)(param_1 + 0x4f0) != 0) {
        lVar8 = *(long *)(param_1 + 0x4f0) + 0x40;
        cVar3 = completion_done(lVar8);
        if (cVar3 == '\0') {
          wait_for_completion(lVar8);
        }
      }
      *(code **)(lVar12 + 0x60) = FUN_00101aa8;
      *(long *)(lVar12 + 0x68) = param_1;
      *(undefined4 *)(lVar12 + 0x40) = 0;
      __init_waitqueue_head(lVar12 + 0x48,"&x->wait",&DAT_0011a880);
      iVar5 = FUN_00101990(param_1,lVar12);
      if (iVar5 == 0) {
        bVar2 = true;
        iVar4 = 0;
      }
      else {
        *(int *)(*(long *)(lVar12 + 8) + 0x20) = iVar5;
        if ((*(char *)(lVar12 + 0x70) != '\0') &&
           (cVar3 = completion_done(lVar12 + 0x40), cVar3 == '\0')) {
          complete_all(lVar12 + 0x40);
        }
        lVar12 = *(long *)(lVar12 + 0x68);
        bVar2 = true;
        iVar4 = 0;
        *(undefined1 *)(lVar12 + 0x4c8) = 1;
        __wake_up(lVar12 + 0x4d0,1,1,0);
      }
    }
    else {
LAB_001031a0:
      lVar12 = *plVar6;
      pcVar1 = (char *)(param_1 + 0x4c8);
      cVar3 = *(char *)(param_1 + 0x4c8);
LAB_001031bc:
      if (cVar3 != '\0') goto LAB_001031c8;
LAB_001031c0:
      if (*(char *)(param_1 + 0x4c9) == '\0') {
        init_wait_entry(auStack_28,0);
        while ((lVar8 = prepare_to_wait_event(param_1 + 0x4d0,auStack_28,1), *pcVar1 == '\0' &&
               (*(char *)(param_1 + 0x4c9) == '\0'))) {
          if (lVar8 != 0) goto LAB_001031c8;
          schedule();
        }
        finish_wait(param_1 + 0x4d0,auStack_28);
      }
LAB_001031c8:
      uVar7 = _raw_spin_lock_irqsave(param_1 + 0x4e8);
      *(undefined1 *)(param_1 + 0x4ca) = 0;
      _raw_spin_unlock_irqrestore(param_1 + 0x4e8,uVar7);
      if (*pcVar1 == '\0') {
        if ((*(char *)(param_1 + 0x4c9) != '\0') &&
           (*(undefined1 *)(param_1 + 0x4c9) = 0, param_2 == (long *)0x0)) goto LAB_00103310;
        goto LAB_001031c0;
      }
      *pcVar1 = '\0';
      *(undefined1 *)(param_1 + 0x4c9) = 0;
      puVar10 = *(undefined4 **)(lVar12 + 8);
      if ((puVar10[8] != 0) && (puVar10[7] != 0)) {
        lVar8 = *(long *)(param_1 + 0x3a0);
        if ((lVar8 != 0) && ((*(uint *)(lVar8 + 0x2c4) >> 4 & 1) != 0)) goto LAB_00103214;
        if (*(int *)(param_1 + 0x360) < 2) {
          *(byte *)(param_1 + 0x350) = *(byte *)(param_1 + 0x350) | 0x20;
        }
        lVar8 = *(long *)(param_1 + 0x58);
        if (lVar8 == 0) {
          lVar8 = *(long *)(param_1 + 0x18);
        }
        printk(&DAT_001164e8,lVar8,*puVar10,puVar10[8]);
        puVar10[7] = puVar10[7] + -1;
        puVar10[8] = 0;
        FUN_001017e0(param_1,lVar12);
        cVar3 = *pcVar1;
        goto LAB_001031bc;
      }
      lVar8 = *(long *)(param_1 + 0x3a0);
LAB_00103214:
      iVar4 = (**(code **)(*(long *)(param_1 + 0x4c0) + 8))(lVar8,*(long *)(param_1 + 0x4c0));
      mmc_retune_release(param_1);
      if (iVar4 == 8) {
LAB_00103310:
        if (param_3 == (int *)0x0) {
          return (long *)0x0;
        }
        *param_3 = 8;
        return (long *)0x0;
      }
      lVar12 = *(long *)(param_1 + 0x3a0);
      if ((((lVar12 == 0) || (*(int *)(lVar12 + 0x2c0) != 0)) ||
          (lVar8 = *(long *)(**(long **)(param_1 + 0x4c0) + 8),
          (*(uint *)(lVar8 + 0x18) & 0x17) != 0x15)) || ((*(uint *)(lVar8 + 8) >> 6 & 1) == 0)) {
LAB_00103268:
        bVar2 = param_2 != (long *)0x0;
        iVar5 = 0;
        if (bVar2 && iVar4 == 0) goto LAB_00103398;
      }
      else {
        if (param_2 != (long *)0x0) {
          if ((code *)**(undefined8 **)(param_1 + 0x2c0) != (code *)0x0) {
            (*(code *)**(undefined8 **)(param_1 + 0x2c0))(param_1,*param_2,0xffffffea);
            lVar12 = *(long *)(param_1 + 0x3a0);
          }
          mmc_start_bkops(lVar12,1);
          pcVar9 = *(code **)(*(long *)(param_1 + 0x2c0) + 8);
          if (pcVar9 != (code *)0x0) {
            (*pcVar9)(param_1,*param_2,*(long *)(param_1 + 0x4c0) == 0);
          }
          goto LAB_00103268;
        }
        bVar2 = false;
        iVar5 = 0;
        mmc_start_bkops(lVar12,1);
      }
    }
    if ((*(undefined8 **)(param_1 + 0x4c0) != (undefined8 *)0x0) &&
       ((code *)**(undefined8 **)(param_1 + 0x2c0) != (code *)0x0)) {
      (*(code *)**(undefined8 **)(param_1 + 0x2c0))(param_1,**(undefined8 **)(param_1 + 0x4c0),0);
    }
    if (iVar5 != 0 || iVar4 != 0) {
      if ((bVar2) && ((code *)**(undefined8 **)(param_1 + 0x2c0) != (code *)0x0)) {
        (*(code *)**(undefined8 **)(param_1 + 0x2c0))(param_1,*param_2,0xffffffea);
      }
      if (iVar4 != 0) {
        *(undefined8 *)(param_1 + 0x4c0) = 0;
        goto LAB_001032d8;
      }
    }
  }
  *(long **)(param_1 + 0x4c0) = param_2;
LAB_001032d8:
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4;
  }
  return plVar11;
}

