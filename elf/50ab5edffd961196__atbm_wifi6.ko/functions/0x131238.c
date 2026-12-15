// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_00131238
// address: 0x131238
// body: available
// range: 0x131238-0x1312fb inclusive
// range: 0x131300-0x1313f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00131238(long param_1,undefined8 param_2,ulong *param_3,char *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined4 local_98;
  undefined2 local_94;
  ulong local_90;
  ulong local_88;
  char local_80 [128];
  
  _mcount();
  local_94 = 0;
  local_80[0] = '\0';
  local_80[1] = '\0';
  local_80[2] = '\0';
  local_80[3] = '\0';
  local_80[4] = '\0';
  local_80[5] = '\0';
  local_80[6] = '\0';
  local_80[7] = '\0';
  local_80[8] = '\0';
  local_80[9] = '\0';
  local_80[10] = '\0';
  local_80[0xb] = '\0';
  local_80[0xc] = '\0';
  local_80[0xd] = '\0';
  local_80[0xe] = '\0';
  local_80[0xf] = '\0';
  local_80[0x10] = '\0';
  local_80[0x11] = '\0';
  local_80[0x12] = '\0';
  local_80[0x13] = '\0';
  local_80[0x14] = '\0';
  local_80[0x15] = '\0';
  local_80[0x16] = '\0';
  local_80[0x17] = '\0';
  local_80[0x18] = '\0';
  local_80[0x19] = '\0';
  local_80[0x1a] = '\0';
  local_80[0x1b] = '\0';
  local_80[0x1c] = '\0';
  local_80[0x1d] = '\0';
  local_80[0x1e] = '\0';
  local_80[0x1f] = '\0';
  local_80[0x20] = '\0';
  local_80[0x21] = '\0';
  local_80[0x22] = '\0';
  local_80[0x23] = '\0';
  local_80[0x24] = '\0';
  local_80[0x25] = '\0';
  local_80[0x26] = '\0';
  local_80[0x27] = '\0';
  local_80[0x28] = '\0';
  local_80[0x29] = '\0';
  local_80[0x2a] = '\0';
  local_80[0x2b] = '\0';
  local_80[0x2c] = '\0';
  local_80[0x2d] = '\0';
  local_80[0x2e] = '\0';
  local_80[0x2f] = '\0';
  local_80[0x30] = '\0';
  local_80[0x31] = '\0';
  local_80[0x32] = '\0';
  local_80[0x33] = '\0';
  local_80[0x34] = '\0';
  local_80[0x35] = '\0';
  local_80[0x36] = '\0';
  local_80[0x37] = '\0';
  local_80[0x38] = '\0';
  local_80[0x39] = '\0';
  local_80[0x3a] = '\0';
  local_80[0x3b] = '\0';
  local_80[0x3c] = '\0';
  local_80[0x3d] = '\0';
  local_80[0x3e] = '\0';
  local_80[0x3f] = '\0';
  local_80[0x40] = '\0';
  local_80[0x41] = '\0';
  local_80[0x42] = '\0';
  local_80[0x43] = '\0';
  local_80[0x44] = '\0';
  local_80[0x45] = '\0';
  local_80[0x46] = '\0';
  local_80[0x47] = '\0';
  local_80[0x48] = '\0';
  local_80[0x49] = '\0';
  local_80[0x4a] = '\0';
  local_80[0x4b] = '\0';
  local_80[0x4c] = '\0';
  local_80[0x4d] = '\0';
  local_80[0x4e] = '\0';
  local_80[0x4f] = '\0';
  local_80[0x50] = '\0';
  local_80[0x51] = '\0';
  local_80[0x52] = '\0';
  local_80[0x53] = '\0';
  local_80[0x54] = '\0';
  local_80[0x55] = '\0';
  local_80[0x56] = '\0';
  local_80[0x57] = '\0';
  local_80[0x58] = '\0';
  local_80[0x59] = '\0';
  local_80[0x5a] = '\0';
  local_80[0x5b] = '\0';
  local_80[0x5c] = '\0';
  local_80[0x5d] = '\0';
  local_80[0x5e] = '\0';
  local_80[0x5f] = '\0';
  local_80[0x60] = '\0';
  local_80[0x61] = '\0';
  local_80[0x62] = '\0';
  local_80[99] = '\0';
  local_80[100] = '\0';
  local_80[0x65] = '\0';
  local_80[0x66] = '\0';
  local_80[0x67] = '\0';
  local_80[0x68] = '\0';
  local_80[0x69] = '\0';
  local_80[0x6a] = '\0';
  local_80[0x6b] = '\0';
  local_80[0x6c] = '\0';
  local_80[0x6d] = '\0';
  local_80[0x6e] = '\0';
  local_80[0x6f] = '\0';
  local_80[0x70] = '\0';
  local_80[0x71] = '\0';
  local_80[0x72] = '\0';
  local_80[0x73] = '\0';
  local_80[0x74] = '\0';
  local_80[0x75] = '\0';
  local_80[0x76] = '\0';
  local_80[0x77] = '\0';
  local_80[0x78] = '\0';
  local_80[0x79] = '\0';
  local_80[0x7a] = '\0';
  local_80[0x7b] = '\0';
  local_80[0x7c] = '\0';
  local_80[0x7d] = '\0';
  local_80[0x7e] = '\0';
  local_80[0x7f] = '\0';
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  if (*(int *)(param_1 + 0x14f0) == 3) {
    uVar9 = *param_3;
    iVar5 = (ushort)param_3[1] - 1;
    lVar3 = sp_el0;
    uVar7 = (ulong)iVar5;
    bVar4 = CARRY8(uVar9,uVar7);
    uVar1 = uVar9 + uVar7;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar3 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
      uVar7 = __arch_copy_from_user(local_80,uVar9,uVar7);
    }
    if (uVar7 != 0) {
      return 0xffffffea;
    }
    printk(&DAT_002ba1e8,atbm_log,local_80);
    if (iVar5 != 0x1f) {
      printk(&DAT_002ba220,atbm_log,iVar5);
      return 0xffffffff;
    }
    sscanf(local_80,"get_tx_status,%02x:%02x:%02x:%02x:%02x:%02x",&local_98,(long)&local_98 + 1,
           (long)&local_98 + 2,(long)&local_98 + 3,&local_94,(long)&local_94 + 1);
    printk(&DAT_002ba270,atbm_log,&local_98);
  }
  iVar5 = atbm_internal_get_tx_pkt_status(param_1 + 0x880,&local_98,&local_90,&local_88);
  if (iVar5 < 0) {
    printk(&DAT_002ba288,atbm_log);
    uVar8 = 0xffffffff;
  }
  else if (param_4 == (char *)0x0) {
    uVar8 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x14f0) == 3) {
      sprintf(param_4,"\n[AP MODE]sta_mac:%pM , tx_pkt=%lu , tx_fail_pkt=%lu\n",&local_98,local_90,
              local_88);
    }
    else {
      sprintf(param_4,"\n[STA MODE]tx_pkt=%lu , tx_fail_pkt=%lu\n",local_90,local_88);
    }
    sVar6 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar6;
    uVar8 = 0;
  }
  return uVar8;
}

