// 功能：功能未能确认；可见对 _mcount、skb_clone 的调用。
// rea decompile_all
// name: ieee80211_subif_start_xmit
// address: 0x120cb8
// body: available
// range: 0x120cb8-0x120ddb inclusive
// range: 0x120de0-0x120f3b inclusive
// range: 0x120f40-0x120f6b inclusive
// range: 0x120f70-0x120f8b inclusive
// range: 0x120f90-0x120fa3 inclusive
// range: 0x120fa8-0x120fe3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_subif_start_xmit(long param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  
  _mcount();
  if ((*(int *)(param_1 + 0xd4) == 1) || (lVar5 = skb_clone(param_1,0x2080020), lVar5 == 0)) {
    if (param_1 == 0) {
      return 0;
    }
  }
  else {
    kfree_skb(param_1);
    param_1 = lVar5;
  }
  lVar5 = *(long *)(param_1 + 0xc0);
  if (*(short *)(lVar5 + (ulong)*(uint *)(param_1 + 0xbc) + 2) == 0) {
    if (((*(byte *)(param_1 + 0x89) & 3) == 3) && (iVar4 = skb_checksum_help(param_1), iVar4 != 0))
    {
      printk(&DAT_002b8698,atbm_log);
      goto LAB_00120e44;
    }
  }
  else {
    if (*(short *)(param_1 + 0xb0) != 8) {
      printk(&DAT_002b86b8,atbm_log);
LAB_00120e44:
      printk(&DAT_002b86f8,atbm_log);
      consume_skb(param_1);
      return 0;
    }
    uVar9 = *(uint *)(param_1 + 0x78);
    uVar8 = uVar9 - *(int *)(param_1 + 0x7c);
    if (uVar8 < 0x14) {
      if ((uVar9 < 0x14) || (lVar5 = __pskb_pull_tail(param_1,0x14 - uVar8), lVar5 == 0))
      goto LAB_00120e44;
      uVar9 = *(uint *)(param_1 + 0x78);
      lVar5 = *(long *)(param_1 + 0xc0);
      uVar8 = uVar9 - *(int *)(param_1 + 0x7c);
    }
    uVar1 = *(ushort *)(param_1 + 0xb4);
    uVar2 = (*(byte *)(lVar5 + (ulong)uVar1) & 0xf) * 4;
    if ((uVar8 < uVar2) &&
       ((uVar9 < uVar2 || (lVar7 = __pskb_pull_tail(param_1,uVar2 - uVar8), lVar7 == 0))))
    goto LAB_00120e44;
    if (*(char *)(lVar5 + (ulong)uVar1 + 9) != '\x06') {
      printk(&DAT_002b86e0,atbm_log);
      goto LAB_00120e44;
    }
    uVar9 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if (((uVar9 < 0x14) &&
        ((*(uint *)(param_1 + 0x78) < 0x14 ||
         (lVar5 = __pskb_pull_tail(param_1,0x14 - uVar9), lVar5 == 0)))) ||
       (uVar9 = (uint)(*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2) +
                                0xc) >> 4) * 4, uVar9 < 0x14)) goto LAB_00120e44;
    uVar8 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if ((uVar8 < uVar9) &&
       ((*(uint *)(param_1 + 0x78) < uVar9 ||
        (lVar5 = __pskb_pull_tail(param_1,uVar9 - uVar8), lVar5 == 0)))) goto LAB_00120e44;
  }
  cVar3 = ieee80211_dhcp_running(param_2 + 0x880);
  if ((cVar3 != '\0') && (*(short *)(param_1 + 0xb0) == 8)) {
    lVar5 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
    if (*(char *)(lVar5 + 9) == '\x11') {
      iVar4 = (*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4)) & 0xf) << 2
      ;
      lVar7 = lVar5 + iVar4;
      uVar1 = *(ushort *)(lVar5 + iVar4);
      uVar1 = uVar1 >> 8 | uVar1 << 8;
      if (uVar1 == 0x43) {
        uVar1 = *(ushort *)(lVar7 + 2);
        if ((ushort)(uVar1 >> 8 | uVar1 << 8) != 0x44) goto LAB_00120dc0;
      }
      else if ((uVar1 != 0x44) ||
              (uVar1 = *(ushort *)(lVar7 + 2), (ushort)(uVar1 >> 8 | uVar1 << 8) != 0x43))
      goto LAB_00120dc0;
      lVar5 = atbm_mem_zalloc(0xf8,0x2080020);
      if (lVar5 != 0) {
        *(long *)(lVar5 + 0x20) = param_2 + 0x880;
        *(code **)(lVar5 + 0x28) = FUN_0011fdf0;
        *(undefined2 *)(lVar5 + 0x50) = 0;
        *(code **)(lVar5 + 0x30) = FUN_001210a0;
        *(undefined8 *)(lVar5 + 0x38) = 0;
        *(undefined4 *)(lVar5 + 0x70) = 0xd;
        *(undefined4 *)(lVar5 + 0x8c) = 5;
        *(long *)(lVar5 + 0x90) = param_1;
        *(undefined4 *)(lVar5 + 0x74) = *(undefined4 *)(param_2 + 0x1620);
        *(undefined4 *)(lVar5 + 0x76) = *(undefined4 *)(param_2 + 0x1622);
        *(undefined4 *)(lVar5 + 0x7a) = *(undefined4 *)(param_2 + 0x1620);
        *(undefined4 *)(lVar5 + 0x7c) = *(undefined4 *)(param_2 + 0x1622);
        ieee80211_add_work();
        return 0;
      }
    }
  }
LAB_00120dc0:
  uVar6 = FUN_00120ad8(param_1,param_2);
  return uVar6;
}

