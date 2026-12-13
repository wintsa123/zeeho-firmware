// 功能：功能未能确认；可见对 _mcount、clear_bit 的调用。
// rea decompile_all
// name: ieee80211_tx_ba_session_handle_start
// address: 0x1472d0
// body: available
// range: 0x1472d0-0x14753b inclusive
// range: 0x147540-0x147593 inclusive
// range: 0x147598-0x14759b inclusive
// range: 0x1475a8-0x1475bb inclusive
// range: 0x1475c0-0x1475d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ieee80211_tx_ba_session_handle_start(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  undefined8 *puVar8;
  code *pcVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ushort local_2;
  
  lVar12 = (long)(int)param_2;
  _mcount();
  uVar11 = param_2 & 0xffff;
  lVar1 = *(long *)(param_1 + 0x18);
  lVar2 = *(long *)(param_1 + 0x20);
  lVar10 = *(long *)(param_1 + lVar12 * 8 + 0xc18);
  clear_bit(4,lVar10 + 0x70);
  synchronize_net();
  pcVar9 = *(code **)(*(long *)(lVar1 + 0x100) + 0x120);
  local_2 = *(ushort *)(param_1 + lVar12 * 2 + 0xb1c) >> 4;
  if (pcVar9 != (code *)0x0) {
    iVar7 = (*pcVar9)(lVar1,lVar2 + 0xc70,2,param_1 + 0x1000,uVar11,&local_2,0,
                      *(undefined1 *)(lVar10 + 0x81));
    if (iVar7 == 0) {
      mod_timer(lVar10 + 0x10,_jiffies + 0xfa);
      *(undefined8 *)(lVar10 + 0x50) = *(undefined8 *)(lVar10 + 0x20);
      iVar7 = test_and_set_bit(0,lVar10 + 0x70);
      if (iVar7 != 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0x14759c);
        (*pcVar9)();
      }
      _raw_spin_lock_bh(param_1 + 0x80);
      *(char *)(param_1 + lVar12 + 0xd18) = *(char *)(param_1 + lVar12 + 0xd18) + '\x01';
      _raw_spin_unlock_bh(param_1 + 0x80);
      uVar6 = local_2;
      lVar13 = *(long *)(lVar2 + 0x160);
      bVar3 = *(byte *)(lVar1 + 0x79);
      uVar4 = *(undefined1 *)(lVar10 + 0x7a);
      uVar5 = *(undefined2 *)(lVar10 + 0x78);
      lVar12 = __netdev_alloc_skb(0,*(int *)(lVar13 + 0x5c) + 0x2c,0x2080020);
      if (lVar12 != 0) {
        iVar7 = *(int *)(lVar13 + 0x5c);
        *(long *)(lVar12 + 200) = *(long *)(lVar12 + 200) + (long)iVar7;
        *(int *)(lVar12 + 0xb8) = *(int *)(lVar12 + 0xb8) + iVar7;
        puVar8 = (undefined8 *)skb_put(lVar12,0x18);
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *(undefined4 *)((long)puVar8 + 4) = *(undefined4 *)(param_1 + 0x1008);
        *(undefined4 *)((long)puVar8 + 6) = *(undefined4 *)(param_1 + 0x100a);
        *(undefined4 *)((long)puVar8 + 10) = *(undefined4 *)(lVar2 + 0xda0);
        *(undefined4 *)((long)puVar8 + 0xc) = *(undefined4 *)(lVar2 + 0xda2);
        if (*(int *)(lVar2 + 0xc70) - 3U < 2) {
          *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(lVar2 + 0xda0);
          *(undefined4 *)((long)puVar8 + 0x12) = *(undefined4 *)(lVar2 + 0xda2);
        }
        else if (*(int *)(lVar2 + 0xc70) == 2) {
          *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(lVar2 + 0x578);
          *(undefined4 *)((long)puVar8 + 0x12) = *(undefined4 *)(lVar2 + 0x57a);
        }
        *(undefined2 *)puVar8 = 0xd0;
        skb_put(lVar12,9);
        *(undefined1 *)((long)puVar8 + 0x1a) = uVar4;
        *(ushort *)((long)puVar8 + 0x1f) = uVar6 << 4;
        *(undefined2 *)((long)puVar8 + 0x1d) = uVar5;
        *(undefined1 *)(puVar8 + 3) = 3;
        *(undefined1 *)((long)puVar8 + 0x19) = 0;
        *(ushort *)((long)puVar8 + 0x1b) = (ushort)bVar3 << 6 | 2 | (short)param_2 << 2;
        *(undefined1 *)(lVar12 + 0x2e) = 5;
        ieee80211_tx_skb(lVar2,lVar12);
      }
      pcVar9 = *(code **)(*(long *)(lVar1 + 0x100) + 0x148);
      if (pcVar9 != (code *)0x0) {
        (*pcVar9)(lVar1,lVar2 + 0xc70,0);
      }
      goto LAB_00147500;
    }
  }
  _raw_spin_lock_bh(param_1 + 0x80);
  FUN_00146df0(lVar2,lVar10,uVar11);
  *(undefined8 *)(param_1 + (lVar12 + 0x182) * 8 + 8) = 0;
  FUN_00146f38(lVar2,param_2 & 0xffff);
  _raw_spin_unlock_bh(param_1 + 0x80);
  kfree_call_rcu(lVar10,0);
LAB_00147500:
  _raw_spin_lock_bh(param_1 + 0x80);
  FUN_00146fb8(param_1,lVar10,uVar11);
  _raw_spin_unlock_bh(param_1 + 0x80);
  return;
}

