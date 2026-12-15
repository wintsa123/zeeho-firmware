// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: ohci_hub_status_data
// address: 0x105c28
// body: available
// range: 0x105c28-0x105cf3 inclusive
// range: 0x105cf8-0x105ebb inclusive
// range: 0x105ec0-0x106037 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ohci_hub_status_data(undefined8 *param_1,byte *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  
  puVar2 = param_1 + 0x45;
  _mcount();
  uVar8 = _raw_spin_lock_irqsave(puVar2);
  if ((param_1[0x24] & 1) == 0) goto LAB_00105e5c;
  if ((param_1[0xc9] & 1) != 0) {
    uVar7 = *(uint *)(param_1[0x46] + 0x48);
    DataSynchronizationBarrier(3,1,0);
    if (uVar7 == 0xffffffff) {
      *(undefined4 *)(param_1 + 0xb5) = 0;
    }
    else {
      if ((param_1[0xc9] & 1) != 0) {
        while ((uVar7 & 0xfc0fe000) != 0) {
          uVar7 = *(uint *)(param_1[0x46] + 0x48);
          DataSynchronizationBarrier(3,1,0);
        }
      }
      if ((uVar7 & 0xff) < 0x10) goto LAB_00105c6c;
    }
    DataSynchronizationBarrier(3,1,0);
    dev_warn(*param_1,"bogus NDP, rereads as NDP=%d\n",(char)*(undefined4 *)(param_1[0x46] + 0x48));
LAB_00105e5c:
    _raw_spin_unlock_irqrestore(puVar2,uVar8);
    return 0;
  }
LAB_00105c6c:
  DataSynchronizationBarrier(3,1,0);
  bVar6 = (*(uint *)(param_1[0x46] + 0x50) & 0x30000) == 0;
  if (bVar6) {
    *param_2 = 0;
  }
  else {
    *param_2 = 1;
  }
  bVar6 = !bVar6;
  uVar13 = 1;
  if (7 < *(int *)((long)param_1 + 0x5ac)) {
    param_2[1] = 0;
    uVar13 = 2;
  }
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[0x46] + 0xc) = 0x40;
  uVar7 = *(uint *)(param_1[0x46] + 0xc);
  DataSynchronizationBarrier(3,1,0);
  if (*(int *)((long)param_1 + 0x5ac) < 1) {
    uVar12 = 0;
  }
  else {
    iVar10 = 0;
    uVar12 = 0;
    uVar11 = 1;
    do {
      while( true ) {
        lVar9 = ((long)iVar10 + 0x10) * 4;
        uVar3 = *(uint *)(param_1[0x46] + lVar9 + 0x14);
        DataSynchronizationBarrier(3,1,0);
        if (uVar3 == 0xffffffff) break;
        if ((param_1[0xc9] & 1) != 0) {
          while ((uVar3 & 0xffe0fce0) != 0) {
            uVar3 = *(uint *)(param_1[0x46] + lVar9 + 0x14);
            DataSynchronizationBarrier(3,1,0);
          }
        }
        uVar12 = uVar3 & 1 | uVar12;
        if ((uVar3 & 0x1f0000) != 0) goto joined_r0x00105d88;
LAB_00105d0c:
        iVar10 = iVar10 + 1;
        bVar1 = *(int *)((long)param_1 + 0x5ac) <= (int)uVar11;
        uVar11 = uVar11 + 1;
        if (bVar1) goto LAB_00105db8;
      }
      *(undefined4 *)(param_1 + 0xb5) = 0;
      uVar12 = 1;
joined_r0x00105d88:
      if (6 < iVar10) {
        bVar6 = true;
        param_2[1] = (byte)(1 << (ulong)(iVar10 - 7U & 0x1f)) | param_2[1];
        goto LAB_00105d0c;
      }
      bVar6 = true;
      iVar10 = iVar10 + 1;
      *param_2 = (byte)(1 << (ulong)(uVar11 & 0x1f)) | *param_2;
      bVar1 = (int)uVar11 < *(int *)((long)param_1 + 0x5ac);
      uVar11 = uVar11 + 1;
    } while (bVar1);
  }
LAB_00105db8:
  uVar4 = *(uint *)(param_1[0x46] + 0x10);
  DataSynchronizationBarrier(3,1,0);
  uVar11 = uVar4 & 0x40;
  uVar3 = *(uint *)(param_1 + 0xc6) & 0xc0;
  if (uVar3 == 0x80) {
    if (((uVar7 | uVar4) & 0x40) == 0 && !bVar6) {
      DataSynchronizationBarrier(3,2,0);
      uVar11 = 0x40;
      *(undefined4 *)(param_1[0x46] + 0x10) = 0x40;
    }
    bVar5 = *(byte *)((long)param_1 + 0x644);
    if ((bVar5 & 1) == 0) {
      if (((uVar12 == 0) && ((*(byte *)(param_1[0xc] + 0x144) & 1) != 0)) &&
         (*(long *)(param_1[0xc] + 0x180) != 0)) {
        *(byte *)((long)param_1 + 0x644) = bVar5 | 1;
        param_1[199] = _jiffies + 0xfa;
      }
      else {
joined_r0x00105fe8:
        if (uVar11 != 0) goto LAB_00105f9c;
      }
    }
    else if (uVar12 != 0 || bVar6) {
      *(byte *)((long)param_1 + 0x644) = bVar5 & 0xfe;
      param_1[199] = _jiffies + 0x4b;
    }
    else if (((-1 < _jiffies - param_1[199]) && (param_1[0x49] == 0)) &&
            ((*(uint *)(param_1 + 0xc6) & 0x3c) == 0)) {
      FUN_001026a8(puVar2,1);
      goto joined_r0x00105fe8;
    }
  }
  else if ((uVar3 == 0xc0) || (uVar3 == 0x40)) {
    if (!bVar6) {
      if (((*(byte *)((long)param_1 + 0x644) & 1) != 0) ||
         ((*(byte *)(param_1[0xc] + 0x4d8) & 1) != 0)) {
        if (((uVar7 | uVar4) >> 6 & 1) != 0) goto joined_r0x00105fe8;
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(param_1[0x46] + 0x10) = 0x40;
      }
LAB_00105f9c:
      clear_bit(2,param_1 + 0x24);
      goto LAB_00105df8;
    }
    if ((*(byte *)((long)param_1 + 0x644) & 1) == 0) {
      usb_hcd_resume_root_hub(param_1);
    }
    else {
      FUN_00105840(puVar2);
    }
  }
  set_bit(2,param_1 + 0x24);
LAB_00105df8:
  _raw_spin_unlock_irqrestore(puVar2,uVar8);
  if (!bVar6) {
    uVar13 = 0;
  }
  return uVar13;
}

