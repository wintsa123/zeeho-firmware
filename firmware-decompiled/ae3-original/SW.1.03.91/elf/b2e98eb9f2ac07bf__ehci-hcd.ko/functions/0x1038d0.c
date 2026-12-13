// 功能：功能未能确认；可见对 _mcount、msleep 的调用。
// rea decompile_all
// name: FUN_001038d0
// address: 0x1038d0
// body: available
// range: 0x1038d0-0x103c2b inclusive
// range: 0x103c30-0x103c53 inclusive
// range: 0x103c58-0x103c73 inclusive
// range: 0x103c78-0x103cbb inclusive
// range: 0x103cc0-0x103e7b inclusive
// range: 0x103e80-0x103ee3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001038d0(long param_1)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  undefined1 auStack_c [4];
  ulong local_8;
  
  _mcount();
  local_8 = 0;
  if (_jiffies - *(long *)(param_1 + 0x4c8) < 0) {
    msleep(5);
  }
  lVar1 = param_1 + 0x2fc;
  _raw_spin_lock_irq(lVar1);
  if (((*(ulong *)(param_1 + 0x120) & 1) == 0) || ((*(byte *)(param_1 + 0x304) >> 5 & 1) != 0))
  goto LAB_00103c98;
  DataSynchronizationBarrier(3,1,0);
  if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) == 0) {
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 0x2e8) + 8) = 0;
    if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) != 0) goto LAB_00103c30;
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 0x2e8) + 0x10) = 0;
    if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) != 0) goto LAB_00103c30;
    DataSynchronizationBarrier(3,2,0);
    *(int *)(*(long *)(param_1 + 0x2e8) + 0x14) = (int)*(undefined8 *)(param_1 + 0x360);
    if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) != 0) goto LAB_00103c30;
    DataSynchronizationBarrier(3,2,0);
    *(int *)(*(long *)(param_1 + 0x2e8) + 0x18) =
         (int)*(undefined8 *)(*(long *)(param_1 + 0x310) + 8);
    uVar7 = *(uint *)(param_1 + 0x4d8) | 1;
    *(uint *)(param_1 + 0x4d8) = uVar7;
    if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      **(uint **)(param_1 + 0x2e8) = uVar7;
    }
  }
  else {
LAB_00103c30:
    *(uint *)(param_1 + 0x4d8) = *(uint *)(param_1 + 0x4d8) | 1;
  }
  uVar7 = *(uint *)(param_1 + 0x2f8) & 0xf;
  *(undefined4 *)(param_1 + 0x300) = 2;
  do {
    uVar7 = uVar7 - 1;
    if (uVar7 == 0xffffffff) goto LAB_00103a14;
    DataSynchronizationBarrier(3,1,0);
  } while ((*(uint *)(*(long *)(param_1 + 0x2e8) + ((long)(int)uVar7 + 0x10) * 4 + 4) & 0xc4) != 4);
  _raw_spin_unlock_irq(lVar1);
  msleep(8);
  _raw_spin_lock_irq(lVar1);
LAB_00103a14:
  if ((*(byte *)(param_1 + 0x304) >> 5 & 1) != 0) {
LAB_00103c98:
    _raw_spin_unlock_irq(lVar1);
    return 0xffffff94;
  }
  if ((*(long *)(param_1 + 0x470) != 0) && ((*(byte *)(param_1 + 0x4e8) >> 1 & 1) != 0)) {
    uVar5 = (ulong)(*(uint *)(param_1 + 0x2f8) & 0xf);
LAB_00103a34:
    uVar7 = (int)uVar5 - 1;
    if (uVar7 != 0xffffffff) {
      while( true ) {
        uVar5 = (ulong)uVar7;
        if ((*(ulong *)(param_1 + 0x470) >> (uVar5 & 0x3f) & 1) == 0) break;
        puVar2 = (uint *)(*(long *)(param_1 + 0x2e8) + ((long)(int)uVar7 + 0x20) * 4 + 4);
        DataSynchronizationBarrier(3,1,0);
        if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) != 0) break;
        DataSynchronizationBarrier(3,2,0);
        *puVar2 = *puVar2 & 0xffbfffff;
        uVar7 = uVar7 - 1;
        if (uVar7 == 0xffffffff) goto LAB_00103a90;
      }
      goto LAB_00103a34;
    }
LAB_00103a90:
    _raw_spin_unlock_irq(lVar1);
    msleep(5);
    _raw_spin_lock_irq(lVar1);
    if ((*(byte *)(param_1 + 0x304) >> 5 & 1) != 0) goto LAB_00103c98;
  }
  uVar5 = (ulong)(*(uint *)(param_1 + 0x2f8) & 0xf);
  while (uVar7 = (int)uVar5 - 1, uVar7 != 0xffffffff) {
    while( true ) {
      uVar5 = (ulong)uVar7;
      uVar3 = *(uint *)(*(long *)(param_1 + 0x2e8) + ((long)(int)uVar7 + 0x10) * 4 + 4);
      DataSynchronizationBarrier(3,1,0);
      uVar9 = uVar3 & 0xff8fffd5;
      if (((*(ulong *)(param_1 + 0x470) >> (uVar5 & 0x3f) & 1) != 0) && ((uVar3 >> 7 & 1) != 0)) {
        uVar9 = uVar9 | 0x40;
        set_bit(uVar5,&local_8);
      }
      if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) != 0) break;
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(*(long *)(param_1 + 0x2e8) + ((long)(int)uVar7 + 0x10) * 4 + 4) = uVar9;
      uVar7 = uVar7 - 1;
      if (uVar7 == 0xffffffff) goto LAB_00103b30;
    }
  }
LAB_00103b30:
  if (local_8 != 0) {
    _raw_spin_unlock_irq(lVar1);
    msleep(0x28);
    _raw_spin_lock_irq(lVar1);
    if ((*(byte *)(param_1 + 0x304) >> 5 & 1) != 0) goto LAB_00103c98;
  }
  uVar5 = (ulong)(*(uint *)(param_1 + 0x2f8) & 0xf);
  do {
    uVar7 = (uint)uVar5;
    while( true ) {
      uVar7 = uVar7 - 1;
      if (uVar7 == 0xffffffff) {
        *(long *)(param_1 + 0x4c8) = _jiffies + 2;
        _raw_spin_unlock_irq(lVar1);
        if ((*(long *)(param_1 + 0x480) == 0) ||
           (iVar4 = usb_for_each_dev(0,FUN_00100110), iVar4 == 0)) goto LAB_00103bcc;
        uVar5 = (ulong)(*(uint *)(param_1 + 0x2f8) & 0xf);
        goto LAB_00103cd8;
      }
      uVar5 = (ulong)uVar7;
      lVar6 = ((long)(int)uVar7 + 0x10) * 4;
      DataSynchronizationBarrier(3,1,0);
      if (((local_8 >> (uVar5 & 0x3f) & 1) == 0) || ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) != 0))
      break;
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(*(long *)(param_1 + 0x2e8) + lVar6 + 4) =
           *(uint *)(*(long *)(param_1 + 0x2e8) + lVar6 + 4) & 0xffffff15;
    }
  } while( true );
LAB_00103cd8:
  uVar7 = (int)uVar5 - 1;
  if (uVar7 != 0xffffffff) {
    while( true ) {
      uVar5 = (ulong)uVar7;
      if (((*(ulong *)(param_1 + 0x480) >> (uVar5 & 0x3f) & 1) == 0) ||
         (DataSynchronizationBarrier(3,1,0),
         (*(uint *)(*(long *)(param_1 + 0x2e8) + ((long)(int)uVar7 + 0x10) * 4 + 4) >> 0xc & 1) != 0
         )) break;
      uVar7 = uVar7 - 1;
      FUN_001001b8(param_1 + 0x228,uVar5,1);
      if (uVar7 == 0xffffffff) goto LAB_00103d34;
    }
    goto LAB_00103cd8;
  }
LAB_00103d34:
  msleep(0x14);
  _raw_spin_lock_irq(lVar1);
  uVar5 = (ulong)(*(uint *)(param_1 + 0x2f8) & 0xf);
LAB_00103d54:
  uVar7 = (int)uVar5 - 1;
  if (uVar7 != 0xffffffff) {
    while( true ) {
      uVar5 = (ulong)uVar7;
      if ((*(ulong *)(param_1 + 0x480) >> (uVar5 & 0x3f) & 1) == 0) break;
      puVar2 = (uint *)(*(long *)(param_1 + 0x2e8) + ((long)(int)uVar7 + 0x10) * 4 + 4);
      uVar9 = *puVar2;
      DataSynchronizationBarrier(3,1,0);
      if ((uVar9 >> 0xd & 1) != 0) {
        clear_bit(uVar5,param_1 + 0x480);
        break;
      }
      if ((*(ulong *)(param_1 + 0x478) >> (uVar5 & 0x3f) & 1) == 0) {
        _raw_spin_unlock_irq(lVar1);
        ehci_hub_control(param_1,0x2303,4,uVar7 + 1,0,0);
        _raw_spin_lock_irq(lVar1);
        break;
      }
      if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) != 0) break;
      DataSynchronizationBarrier(3,2,0);
      *puVar2 = uVar9 & 0xffffffd1;
      uVar7 = uVar7 - 1;
      if (uVar7 == 0xffffffff) goto LAB_00103dc0;
    }
    goto LAB_00103d54;
  }
LAB_00103dc0:
  _raw_spin_unlock_irq(lVar1);
  if (*(long *)(param_1 + 0x480) != 0) {
    msleep(0x5a);
    _raw_spin_lock_irq(lVar1);
    uVar5 = (ulong)(*(uint *)(param_1 + 0x2f8) & 0xf);
    while( true ) {
      uVar8 = uVar5;
      uVar7 = (int)uVar8 - 1;
      uVar5 = (ulong)uVar7;
      if (uVar7 == 0xffffffff) break;
      if ((*(ulong *)(param_1 + 0x480) >> (uVar5 & 0x3f) & 1) != 0) {
        _raw_spin_unlock_irq(lVar1);
        ehci_hub_control(param_1,0xffffa300,0,uVar8,auStack_c,4);
        _raw_spin_lock_irq(lVar1);
        puVar2 = (uint *)(*(long *)(param_1 + 0x2e8) + ((long)(int)uVar7 + 0x10) * 4 + 4);
        uVar7 = *puVar2;
        DataSynchronizationBarrier(3,1,0);
        if ((uVar7 >> 0xd & 1) == 0) {
          if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) == 0) {
            DataSynchronizationBarrier(3,2,0);
            *puVar2 = uVar7 & 0xffffffd1;
          }
        }
        else if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) == 0) {
          DataSynchronizationBarrier(3,2,0);
          *puVar2 = uVar7 & 0xffffffd5 | 2;
        }
      }
    }
    *(undefined8 *)(param_1 + 0x480) = 0;
    _raw_spin_unlock_irq(lVar1);
  }
LAB_00103bcc:
  _raw_spin_lock_irq(lVar1);
  if ((*(byte *)(param_1 + 0x304) >> 5 & 1) == 0) {
    if ((*(byte *)(param_1 + 0x4dd) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 0x2e8) + 8) = 0x37;
    }
    DataSynchronizationBarrier(3,1,0);
    _raw_spin_unlock_irq(lVar1);
    return 0;
  }
  goto LAB_00103c98;
}

