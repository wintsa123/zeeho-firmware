// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: FUN_00120ad8
// address: 0x120ad8
// body: available
// range: 0x120ad8-0x120c4b inclusive
// range: 0x120c50-0x120c9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00120ad8(long param_1,long param_2)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long local_8;
  
  _mcount();
  local_8 = 0;
  __rcu_read_lock();
  if ((*(uint *)(param_1 + 0x78) < 0xe) ||
     (iVar3 = ieee80211_lookup_sta(param_2 + 0x880,param_1,&local_8), iVar3 != 0)) {
LAB_00120c2c:
    __rcu_read_unlock();
    consume_skb(param_1);
    return 0;
  }
  lVar4 = *(long *)(param_1 + 200);
  uVar1 = *(undefined1 *)(lVar4 + 0xc);
  sVar2 = CONCAT11(uVar1,*(undefined1 *)(lVar4 + 0xd));
  if (local_8 == 0) {
    *(long *)(param_2 + 0x138) = *(long *)(param_2 + 0x138) + 1;
    *(ulong *)(param_2 + 0x148) = *(long *)(param_2 + 0x148) + (ulong)*(uint *)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0x400;
    if (sVar2 != -0x7772) goto LAB_00120ba4;
  }
  else {
    uVar5 = *(undefined8 *)(local_8 + 0xb0);
    if (((uint)*(undefined8 *)(local_8 + 0xb0) >> 3 & 1) == 0) {
      if ((*(short *)(lVar4 + 0xc) != *(short *)(param_2 + 0xc02)) ||
         ((*(short *)(param_2 + 0x1620) != *(short *)(lVar4 + 6) ||
          *(short *)(param_2 + 0x1622) != *(short *)(lVar4 + 8)) ||
          *(short *)(param_2 + 0x1624) != *(short *)(lVar4 + 10))) {
        printk(&DAT_002b8668,atbm_log,(short)CONCAT21(sVar2,uVar1),*(short *)(param_2 + 0xc02),
               param_2 + 0x1620,lVar4 + 6);
        goto LAB_00120c2c;
      }
    }
    *(long *)(param_2 + 0x138) = *(long *)(param_2 + 0x138) + 1;
    *(ulong *)(param_2 + 0x148) = *(long *)(param_2 + 0x148) + (ulong)*(uint *)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0x400;
    if (sVar2 != -0x7772) {
      if ((((uint)uVar5 >> 6 & 1) != 0) && (DAT_002caad4 != 0)) {
        *(undefined4 *)(param_1 + 0x28) = 0x500;
      }
      goto LAB_00120ba4;
    }
  }
  *(undefined4 *)(param_1 + 0x28) = 0x20000401;
LAB_00120ba4:
  ieee80211_xmit_8023(param_2 + 0x880,local_8,param_1);
  __rcu_read_unlock();
  return 0;
}

