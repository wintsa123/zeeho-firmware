// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00104990
// address: 0x104990
// body: available
// range: 0x104990-0x104b1b inclusive
// range: 0x104b20-0x104b6b inclusive
// range: 0x104b70-0x104cd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104990(long param_1)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  uint uVar11;
  long *plVar12;
  
  _mcount();
  uVar3 = _raw_spin_lock_irqsave(param_1);
  DataSynchronizationBarrier(3,1,0);
  if ((*(uint *)(*(long *)(param_1 + 8) + 0xc) >> 1 & 1) == 0) {
    bVar1 = false;
    if ((*(int *)(param_1 + 0x42c) != *(int *)(param_1 + 0x430)) ||
       (bVar1 = true, *(int *)(param_1 + 0x434) == 0)) goto LAB_001049e8;
    dev_err(*(undefined8 *)(param_1 + -0x228),"HcDoneHead not written back; disabled\n");
LAB_00104bf4:
    uVar11 = 0xffffff00;
    usb_hc_died(param_1 + -0x228);
    FUN_00104948(param_1);
    FUN_00100b48(param_1 + -0x228);
  }
  else {
    bVar1 = false;
LAB_001049e8:
    for (plVar12 = *(long **)(param_1 + 0x370); (long *)(param_1 + 0x370) != plVar12;
        plVar12 = (long *)*plVar12) {
      plVar6 = (long *)plVar12[4];
      if (plVar6 == (long *)0x0) {
LAB_00104afc:
        plVar10 = plVar12 + -2;
        plVar8 = (long *)*plVar10;
        if ((plVar10 == plVar8) || (plVar6 = plVar8 + -9, plVar8[-4] == 0)) {
          uVar11 = *(uint *)(plVar12 + -7) & 0xffffffe0;
LAB_00104b48:
          lVar4 = plVar12[-2];
          plVar6 = (long *)0x0;
          goto LAB_00104a3c;
        }
        while( true ) {
          plVar5 = (long *)plVar6[9];
          plVar8 = plVar5 + -9;
          if (plVar10 == plVar5) break;
          if (plVar5[-4] == 0) {
            uVar11 = *(uint *)(plVar12 + -7) & 0xffffffe0;
            if (plVar6 != (long *)0x0) goto LAB_00104a48;
            goto LAB_00104b48;
          }
          plVar6 = plVar8;
        }
        uVar11 = *(uint *)(plVar12 + -7) & 0xffffffe0;
        if (plVar6 == (long *)0x0) goto LAB_00104b48;
      }
      else {
        if (((bVar1) || (-1 < *(int *)(param_1 + 0x42c) - *(int *)((long)plVar12 + 0x1c))) &&
           (plVar6[5] == 0)) {
          FUN_00101f68(param_1 + 0x350,param_1 + 0x358);
          plVar6 = (long *)plVar12[4];
          if (plVar6 == (long *)0x0) goto LAB_00104afc;
        }
        lVar4 = plVar6[9];
        uVar11 = *(uint *)(plVar12 + -7) & 0xffffffe0;
LAB_00104a3c:
        plVar8 = (long *)(lVar4 + -0x48);
        if ((long *)lVar4 != plVar12 + -2) {
LAB_00104a48:
          if (uVar11 != (uint)plVar8[7]) {
            while( true ) {
              lVar4 = plVar8[9];
              if ((plVar12 + -2 == (long *)lVar4) ||
                 (uVar11 == (uint)*(undefined8 *)(lVar4 + -0x10))) break;
              plVar8 = (long *)(lVar4 + -0x48);
            }
            if (plVar8 != plVar6) {
              iVar7 = *(int *)(param_1 + 0x42c);
              plVar12[4] = (long)plVar8;
              *(int *)((long)plVar12 + 0x1c) = iVar7 + 2;
            }
          }
        }
      }
    }
    if ((*(byte *)(param_1 + 0x41c) >> 1 & 1) == 0) {
      FUN_001021d0(param_1);
    }
    else {
      *(byte *)(param_1 + 0x41c) = *(byte *)(param_1 + 0x41c) | 4;
    }
    if (*(int *)(param_1 + 0x380) == 2) {
      uVar11 = (uint)*(ushort *)(*(long *)(param_1 + 0x10) + 0x80);
      if ((uVar11 == *(uint *)(param_1 + 0x428)) && (0 < *(int *)(param_1 + 900))) {
        iVar7 = 0;
        iVar9 = 0;
        do {
          lVar4 = ((long)iVar7 + 0x10) * 4;
          uVar2 = *(uint *)(*(long *)(param_1 + 8) + lVar4 + 0x14);
          DataSynchronizationBarrier(3,1,0);
          if (uVar2 == 0xffffffff) {
            *(undefined4 *)(param_1 + 0x380) = 0;
          }
          else {
            if ((*(ulong *)(param_1 + 0x420) & 1) != 0) {
              while ((uVar2 & 0xffe0fce0) != 0) {
                uVar2 = *(uint *)(*(long *)(param_1 + 8) + lVar4 + 0x14);
                DataSynchronizationBarrier(3,1,0);
              }
            }
            if ((uVar2 & 6) == 2) {
              iVar9 = iVar9 + 1;
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(param_1 + 900));
        if (iVar9 != 0) {
          dev_err(*(undefined8 *)(param_1 + -0x228),"frame counter not updating; disabled\n");
          goto LAB_00104bf4;
        }
      }
      if (param_1 + 0x370 != *(long *)(param_1 + 0x370)) {
        *(undefined4 *)(param_1 + 0x430) = *(undefined4 *)(param_1 + 0x42c);
        DataSynchronizationBarrier(3,1,0);
        *(undefined4 *)(param_1 + 0x434) = *(undefined4 *)(*(long *)(param_1 + 8) + 0x30);
        mod_timer(param_1 + 0x438,_jiffies + 0x45);
        goto LAB_00104ac0;
      }
    }
    uVar11 = 0xffffff00;
  }
LAB_00104ac0:
  *(uint *)(param_1 + 0x428) = uVar11;
  _raw_spin_unlock_irqrestore(param_1,uVar3);
  return;
}

