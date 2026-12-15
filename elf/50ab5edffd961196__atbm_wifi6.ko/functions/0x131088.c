// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00131088
// address: 0x131088
// body: available
// range: 0x131088-0x1311b3 inclusive
// range: 0x1311b8-0x1311eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00131088(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint local_44;
  char local_40 [64];
  
  _mcount();
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_40[8] = '\0';
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  local_40[0xc] = '\0';
  local_40[0xd] = '\0';
  local_40[0xe] = '\0';
  local_40[0xf] = '\0';
  uVar8 = (ulong)(int)((ushort)param_3[1] - 1);
  local_40[0x10] = '\0';
  local_40[0x11] = '\0';
  local_40[0x12] = '\0';
  local_40[0x13] = '\0';
  local_40[0x14] = '\0';
  local_40[0x15] = '\0';
  local_40[0x16] = '\0';
  local_40[0x17] = '\0';
  local_40[0x18] = '\0';
  local_40[0x19] = '\0';
  local_40[0x1a] = '\0';
  local_40[0x1b] = '\0';
  local_40[0x1c] = '\0';
  local_40[0x1d] = '\0';
  local_40[0x1e] = '\0';
  local_40[0x1f] = '\0';
  local_40[0x20] = '\0';
  local_40[0x21] = '\0';
  local_40[0x22] = '\0';
  local_40[0x23] = '\0';
  local_40[0x24] = '\0';
  local_40[0x25] = '\0';
  local_40[0x26] = '\0';
  local_40[0x27] = '\0';
  local_40[0x28] = '\0';
  local_40[0x29] = '\0';
  local_40[0x2a] = '\0';
  local_40[0x2b] = '\0';
  local_40[0x2c] = '\0';
  local_40[0x2d] = '\0';
  local_40[0x2e] = '\0';
  local_40[0x2f] = '\0';
  local_40[0x30] = '\0';
  local_40[0x31] = '\0';
  local_40[0x32] = '\0';
  local_40[0x33] = '\0';
  local_40[0x34] = '\0';
  local_40[0x35] = '\0';
  local_40[0x36] = '\0';
  local_40[0x37] = '\0';
  local_40[0x38] = '\0';
  local_40[0x39] = '\0';
  local_40[0x3a] = '\0';
  local_40[0x3b] = '\0';
  local_40[0x3c] = '\0';
  local_40[0x3d] = '\0';
  local_40[0x3e] = '\0';
  local_40[0x3f] = '\0';
  local_44 = 0;
  printk(&DAT_002ba148,atbm_log);
  uVar6 = *param_3;
  lVar2 = sp_el0;
  bVar3 = CARRY8(uVar6,uVar8);
  uVar5 = uVar6 + uVar8;
  uVar1 = 0;
  if (!bVar3 || uVar5 == 0) {
    uVar1 = *(ulong *)(lVar2 + 8);
  }
  if (bVar3) {
    uVar5 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar5,~uVar1) || CARRY8(uVar5 + ~uVar1,(ulong)bVar3)) && uVar5 != uVar1 + !bVar3) {
    uVar5 = uVar8;
  }
  else {
    uVar5 = __arch_copy_from_user(local_40,uVar6,uVar8);
  }
  if (uVar5 == 0) {
    printk(&DAT_002ba1e8,atbm_log,local_40);
    sscanf(local_40,"beacon_loss_cnt,%d",(int *)&local_44);
    printk(&DAT_002ba210,atbm_log,local_44);
    if (local_44 < 0x100) {
      iVar4 = atbm_internal_wsm_set_beacon_loss_cnt(param_1 + 0x880,local_44);
      uVar7 = 0;
      if (iVar4 < 0) {
        printk(&DAT_002ba1c0,atbm_log,"atbm_ioctl_update_beacon_loss_conter");
        uVar7 = 0xffffffea;
      }
    }
    else {
      printk(&DAT_002ba190,atbm_log,"atbm_ioctl_update_beacon_loss_conter");
      uVar7 = 0xffffffea;
    }
  }
  else {
    memset(local_40 + (uVar8 - uVar5),0,uVar5);
    printk(&DAT_002ba168,atbm_log,"atbm_ioctl_update_beacon_loss_conter");
    uVar7 = 0xffffffea;
  }
  return uVar7;
}

