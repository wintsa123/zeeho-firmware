// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00106820
// address: 0x106820
// body: available
// range: 0x106820-0x10696b inclusive
// range: 0x106970-0x1069e3 inclusive
// range: 0x1069e8-0x1069fb inclusive
// range: 0x106a00-0x106a0b inclusive
// range: 0x106a10-0x106a2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00106820(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  
  puVar1 = param_1 + 0x45;
  _mcount();
  lVar5 = param_1[0x46];
  puVar2 = (uint *)(lVar5 + 0xc);
  DataSynchronizationBarrier(3,1,0);
  if (*puVar2 == 0xffffffff) {
    *(undefined4 *)(param_1 + 0xb5) = 0;
    usb_hc_died(param_1);
    return 1;
  }
  DataSynchronizationBarrier(3,1,0);
  uVar3 = *(uint *)(lVar5 + 0x10) & *puVar2;
  if (uVar3 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xb5) == 0) {
    return 0;
  }
  if ((uVar3 >> 4 & 1) == 0) {
    if ((uVar3 >> 6 & 1) != 0) goto LAB_0010690c;
LAB_00106884:
    if ((uVar3 >> 3 & 1) != 0) {
      DataSynchronizationBarrier(3,2,0);
      *puVar2 = 8;
      set_bit(2,param_1 + 0x24);
      if ((*(byte *)((long)param_1 + 0x644) & 1) == 0) {
        usb_hcd_resume_root_hub(param_1);
      }
      else {
        _raw_spin_lock(puVar1);
        FUN_00105840(puVar1);
        _raw_spin_unlock(puVar1);
      }
    }
    _raw_spin_lock(puVar1);
    if ((uVar3 >> 1 & 1) != 0) goto LAB_00106950;
LAB_00106898:
    bVar4 = *(byte *)((long)param_1 + 0x644);
    if ((bVar4 >> 1 & 1) == 0) goto LAB_00106960;
LAB_001068a0:
    *(byte *)((long)param_1 + 0x644) = bVar4 | 4;
  }
  else {
    dev_err(*param_1,"OHCI Unrecoverable Error, disabled\n");
    *(undefined4 *)(param_1 + 0xb5) = 0;
    usb_hc_died(param_1);
    FUN_00104948(puVar1);
    FUN_00100410(puVar1);
    if ((uVar3 >> 6 & 1) == 0) goto LAB_00106884;
LAB_0010690c:
    param_1[199] = _jiffies + 0x4b;
    DataSynchronizationBarrier(3,2,0);
    *puVar2 = 0x48;
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(lVar5 + 0x14) = 0x40;
    usb_hcd_poll_rh_status(param_1);
    _raw_spin_lock(puVar1);
    if ((uVar3 >> 1 & 1) == 0) goto LAB_00106898;
LAB_00106950:
    FUN_00102028(puVar1);
    bVar4 = *(byte *)((long)param_1 + 0x644);
    if ((bVar4 >> 1 & 1) != 0) goto LAB_001068a0;
LAB_00106960:
    FUN_001021d0(puVar1);
  }
  if (((uVar3 >> 2 & 1) != 0) && (param_1[0x49] == 0)) {
    if (*(int *)(param_1 + 0xb5) != 2) goto LAB_001068c0;
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(lVar5 + 0x14) = 4;
  }
  if (*(int *)(param_1 + 0xb5) == 2) {
    DataSynchronizationBarrier(3,2,0);
    *puVar2 = uVar3;
    if ((uVar3 & 2) != 0) {
      *(int *)((long)param_1 + 0x654) = *(int *)((long)param_1 + 0x654) + 1;
    }
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(lVar5 + 0x10) = 0x80000000;
    DataSynchronizationBarrier(3,1,0);
  }
LAB_001068c0:
  _raw_spin_unlock(puVar1);
  return 1;
}

