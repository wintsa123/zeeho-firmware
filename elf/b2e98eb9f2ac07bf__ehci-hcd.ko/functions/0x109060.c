// 功能：功能未能确认；可见对 _mcount、msleep 的调用。
// rea decompile_all
// name: FUN_00109060
// address: 0x109060
// body: available
// range: 0x109060-0x109243 inclusive
// range: 0x109248-0x109263 inclusive
// range: 0x109268-0x10938b inclusive
// range: 0x109390-0x109443 inclusive
// range: 0x109448-0x10944b inclusive
// range: 0x109450-0x109467 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00109060(long param_1)

{
  long lVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  
  lVar1 = param_1 + 0x228;
  _mcount();
  if (_jiffies - *(long *)(param_1 + 0x4c8) < 0) {
    msleep(5);
  }
  if (*(int *)(param_1 + 0x300) == 2) {
    FUN_00102500(lVar1);
  }
  lVar2 = param_1 + 0x2fc;
  _raw_spin_lock_irq();
  if (*(uint *)(param_1 + 0x300) < 2) goto LAB_001091d4;
  if (((*(byte *)(*(long *)(param_1 + 0x60) + 0x4d8) & 1) != 0) && (*(long *)(param_1 + 0x498) != 0)
     ) {
    _raw_spin_unlock_irq(lVar2);
    return 0xfffffff0;
  }
  uVar13 = *(uint *)(param_1 + 0x2f8) & 0xf;
  bVar6 = false;
  bVar5 = false;
  *(undefined8 *)(param_1 + 0x470) = 0;
  *(undefined8 *)(param_1 + 0x480) = 0;
LAB_00109108:
  uVar13 = uVar13 - 1;
  if (uVar13 != 0xffffffff) {
    while( true ) {
      puVar3 = (uint *)(*(long *)(param_1 + 0x2e8) + ((long)(int)uVar13 + 0x10) * 4 + 4);
      uVar4 = *puVar3;
      DataSynchronizationBarrier(3,1,0);
      uVar14 = uVar4 & 0xff8fffd5;
      if ((uVar4 >> 0xd & 1) == 0) {
        if ((uVar4 & 0x84) == 4) {
          uVar14 = uVar14 | 0x80;
          set_bit(uVar13,param_1 + 0x470);
        }
      }
      else {
        set_bit(uVar13,param_1 + 0x480);
      }
      if ((*(byte *)(*(long *)(param_1 + 0x60) + 0x4d8) & 1) != 0) {
        if ((uVar4 & 1) == 0) {
          uVar14 = uVar14 | 0x500000;
        }
        else {
          uVar14 = uVar14 | 0x600000;
        }
      }
      if (uVar14 == (uVar4 & 0xffffffd5)) break;
      bVar5 = true;
      if ((uVar14 & 0x200000) != 0) {
        bVar6 = true;
      }
      if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) != 0) break;
      DataSynchronizationBarrier(3,2,0);
      *puVar3 = uVar14;
      uVar13 = uVar13 - 1;
      if (uVar13 == 0xffffffff) goto LAB_0010918c;
    }
    goto LAB_00109108;
  }
LAB_0010918c:
  _raw_spin_unlock_irq(lVar2);
  if (bVar5) {
    if ((((*(byte *)(param_1 + 0x4e8) >> 1 & 1) == 0) && (!bVar6)) ||
       (usleep_range(5000,0x157c), (*(byte *)(param_1 + 0x4e8) >> 1 & 1) == 0)) goto LAB_001091a8;
    _raw_spin_lock_irq(lVar2);
    uVar13 = *(uint *)(param_1 + 0x2f8) & 0xf;
    iVar8 = uVar13 - 1;
    if (uVar13 != 0) {
      do {
        puVar3 = (uint *)(*(long *)(param_1 + 0x2e8) + ((long)iVar8 + 0x20) * 4 + 4);
        DataSynchronizationBarrier(3,1,0);
        if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) == 0) {
          DataSynchronizationBarrier(3,2,0);
          *puVar3 = *puVar3 | 0x400000;
        }
        DataSynchronizationBarrier(3,1,0);
        iVar8 = iVar8 + -1;
      } while (iVar8 != -1);
    }
    _raw_spin_unlock_irq(lVar2);
    if (*(long *)(param_1 + 0x470) == 0) goto LAB_001091b0;
LAB_00109308:
    __const_udelay(0x9d49a);
    FUN_00100a88(lVar1);
    _raw_spin_lock_irq(lVar2);
    if ((*(uint *)(param_1 + 0x22c) >> 2 & 1) == 0) goto LAB_001091c8;
LAB_0010932c:
    FUN_00108f78(lVar1);
    iVar8 = *(int *)(param_1 + 0x300);
  }
  else {
    if (bVar6) {
      usleep_range(5000,0x157c);
    }
LAB_001091a8:
    if (*(long *)(param_1 + 0x470) != 0) goto LAB_00109308;
LAB_001091b0:
    FUN_00100a88(lVar1);
    _raw_spin_lock_irq(lVar2);
    if ((*(uint *)(param_1 + 0x22c) >> 2 & 1) != 0) goto LAB_0010932c;
LAB_001091c8:
    iVar8 = *(int *)(param_1 + 0x300);
  }
  if (iVar8 == 2) {
    *(undefined4 *)(param_1 + 0x300) = 1;
    while (puVar12 = *(undefined8 **)(*(long *)(param_1 + 0x310) + 0x10),
          puVar12 != (undefined8 *)0x0) {
      while( true ) {
        if (puVar12 + 3 != (undefined8 *)puVar12[3]) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0x10944c);
          (*pcVar7)();
        }
        *(undefined1 *)((long)puVar12 + 0x84) = 4;
        plVar10 = *(long **)(param_1 + 0x328);
        *(undefined8 **)(param_1 + 0x328) = puVar12 + 8;
        puVar12[8] = param_1 + 800;
        puVar12[9] = plVar10;
        *plVar10 = (long)(puVar12 + 8);
        puVar11 = *(undefined8 **)(param_1 + 0x310);
        while (puVar12 != (undefined8 *)puVar11[2]) {
          puVar11 = (undefined8 *)puVar11[2];
        }
        *(undefined4 *)*puVar11 = *(undefined4 *)*puVar12;
        puVar11[2] = puVar12[2];
        if (puVar12 != *(undefined8 **)(param_1 + 0x308)) break;
        *(undefined8 *)(param_1 + 0x308) = puVar12[2];
        puVar12 = *(undefined8 **)(*(long *)(param_1 + 0x310) + 0x10);
        if (puVar12 == (undefined8 *)0x0) goto LAB_001093d8;
      }
    }
LAB_001093d8:
    FUN_00105a48(lVar1);
    FUN_00108620(lVar1);
    FUN_00107510(lVar1);
    FUN_00104e50(lVar1);
    uVar9 = 0x33;
    if ((*(byte *)(*(long *)(param_1 + 0x60) + 0x4d8) & 1) != 0) {
      uVar9 = 0x37;
    }
    if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 0x2e8) + 8) = uVar9;
    }
    DataSynchronizationBarrier(3,1,0);
  }
LAB_001091d4:
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(long *)(param_1 + 0x4c8) = _jiffies + 3;
  *(undefined4 *)(param_1 + 0x228) = 99;
  _raw_spin_unlock_irq(lVar2);
  hrtimer_cancel(param_1 + 0x290);
  return 0;
}

