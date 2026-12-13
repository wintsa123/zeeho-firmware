// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00109470
// address: 0x109470
// body: available
// range: 0x109470-0x10967b inclusive
// range: 0x109680-0x109753 inclusive
// range: 0x109758-0x109783 inclusive
// range: 0x109788-0x1097b3 inclusive
// range: 0x1097b8-0x1097c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00109470(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  
  lVar1 = (long)param_1 + 0x2fc;
  puVar2 = param_1 + 0x45;
  _mcount();
  uVar5 = _raw_spin_lock_irqsave(lVar1);
  uVar3 = *(uint *)(param_1[0x5d] + 4);
  DataSynchronizationBarrier(3,1,0);
  if (uVar3 == 0xffffffff) {
    uVar7 = 0;
  }
  else {
    if (((uVar3 & 0x3f) == 0) || (*(int *)(param_1 + 0x60) == 0)) {
      _raw_spin_unlock_irqrestore(lVar1,uVar5);
      return 0;
    }
    if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(param_1[0x5d] + 4) = uVar3 & 0x3f;
    }
    DataSynchronizationBarrier(3,1,0);
    if ((uVar3 >> 5 & 1) != 0) {
      *(uint *)((long)param_1 + 0x22c) = *(uint *)((long)param_1 + 0x22c) & 0xfffffeff;
      if (*(int *)(param_1 + 0x45) == 8) {
        *(undefined4 *)(param_1 + 0x45) = 9;
      }
      FUN_00105a48(puVar2);
    }
    uVar7 = 0;
    if ((uVar3 >> 2 & 1) != 0) {
      uVar6 = (ulong)(*(uint *)(param_1 + 0x5f) & 0xf);
      DataSynchronizationBarrier(3,1,0);
      uVar7 = *(uint *)(param_1[0x5d] + 0x44) & 3;
      if (uVar7 == 3) {
        _dev_info(*param_1,"ehci_irq: highspeed device connect\n");
      }
      else if (uVar7 == 2) {
        _dev_info(*param_1,"ehci_irq: highspeed device disconnect\n");
      }
      if (*(int *)(param_1 + 0x60) == 1) {
        usb_hcd_resume_root_hub(param_1);
      }
      uVar7 = uVar3 >> 0x10;
      if ((*(byte *)(param_1 + 0x9d) & 4) == 0) {
        uVar7 = 0xffffffff;
      }
      while( true ) {
        uVar4 = (int)uVar6 - 1;
        uVar6 = (ulong)uVar4;
        if (uVar4 == 0xffffffff) break;
        if ((1 << (ulong)(uVar4 & 0x1f) & uVar7) != 0) {
          uVar4 = *(uint *)(param_1[0x5d] + (uVar6 + 0x10) * 4 + 4);
          DataSynchronizationBarrier(3,1,0);
          if (((((uVar4 >> 0xd & 1) == 0) && (((ulong)param_1[0x92] >> (uVar6 & 0x3f) & 1) != 0)) &&
              ((uVar4 & 0xc0) != 0x80)) && (((uVar4 >> 2 & 1) != 0 && (param_1[uVar6 + 0x7f] == 0)))
             ) {
            param_1[uVar6 + 0x7f] = _jiffies + 10;
            set_bit(uVar6,param_1 + 0x93);
            usb_hcd_start_port_resume(param_1,uVar6);
            mod_timer(param_1 + 0x16,param_1[uVar6 + 0x7f]);
          }
        }
      }
      uVar7 = uVar3;
    }
    if ((uVar3 >> 4 & 1) == 0) {
      if ((uVar3 & 3) != 0) {
        if ((*(byte *)((long)param_1 + 0x304) & 1) == 0) {
          FUN_001086e0(puVar2);
          _raw_spin_unlock_irqrestore(lVar1,uVar5);
          goto joined_r0x00109770;
        }
        *(byte *)((long)param_1 + 0x304) = *(byte *)((long)param_1 + 0x304) | 2;
      }
      _raw_spin_unlock_irqrestore(lVar1,uVar5);
      goto joined_r0x00109770;
    }
    dev_err(*param_1,"fatal error\n");
  }
  usb_hc_died(param_1);
  uVar3 = *(uint *)(param_1 + 0x9b);
  *(byte *)((long)param_1 + 0x304) = *(byte *)((long)param_1 + 0x304) | 0x20;
  *(undefined4 *)(param_1 + 0x60) = 3;
  *(uint *)(param_1 + 0x9b) = uVar3 & 0xffffffce;
  if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
    DataSynchronizationBarrier(3,2,0);
    *(uint *)param_1[0x5d] = uVar3 & 0xffffffce;
    if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(param_1[0x5d] + 8) = 0;
    }
  }
  FUN_00108f78(puVar2);
  _raw_spin_unlock_irqrestore(lVar1,uVar5);
joined_r0x00109770:
  if (uVar7 == 0) {
    return 1;
  }
  usb_hcd_poll_rh_status(param_1);
  return 1;
}

