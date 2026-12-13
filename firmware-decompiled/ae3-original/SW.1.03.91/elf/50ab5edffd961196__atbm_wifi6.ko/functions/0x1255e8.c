// 功能：功能未能确认；可见对 _mcount、__netdev_alloc_skb 的调用。
// rea decompile_all
// name: ieee80211_sta_triger_passive_scan
// address: 0x1255e8
// body: available
// range: 0x1255e8-0x12563b inclusive
// range: 0x125640-0x125683 inclusive
// range: 0x125688-0x1256d3 inclusive
// range: 0x1256d8-0x1257b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ieee80211_sta_triger_passive_scan(long param_1,byte *param_2,ulong param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  
  _mcount();
  if ((((*(ulong *)(param_1 + 0x170) & 1) != 0) && (*(int *)(param_1 + 0xc70) == 2)) &&
     (param_3 < 0x100 && (param_2 != (byte *)0x0) == (param_3 != 0))) {
    if (param_3 == 0) {
      lVar4 = __netdev_alloc_skb(0,0,0x2080020);
      if (lVar4 != 0) {
        *(byte *)(lVar4 + 0x88) = *(byte *)(lVar4 + 0x88) & 0xf8 | 4;
        *(undefined8 *)(lVar4 + 0x28) = 0;
        *(undefined8 *)(lVar4 + 0x30) = 0;
        *(undefined8 *)(lVar4 + 0x38) = 0;
        *(undefined8 *)(lVar4 + 0x40) = 0;
        *(undefined8 *)(lVar4 + 0x48) = 0;
        *(undefined8 *)(lVar4 + 0x50) = 0;
        *(long *)(lVar4 + 0x28) = param_1;
LAB_0012571c:
        skb_queue_tail(*(long *)(param_1 + 0x160) + 0x1510,lVar4);
        queue_work_on(4,_system_wq,*(long *)(param_1 + 0x160) + 0x14f0);
        return 1;
      }
    }
    else {
      bVar1 = *param_2;
      lVar4 = *(long *)(param_1 + 0x160);
      if (bVar1 != 0) {
        pbVar5 = param_2;
        do {
          uVar2 = (uint)bVar1;
          pbVar5 = pbVar5 + 1;
          if (bVar1 < 0xe) {
            iVar3 = (uVar2 - 1) * 5 + 0x96c;
          }
          else {
            iVar3 = uVar2 * 5 + 5000;
            if (uVar2 == 0xe) {
              iVar3 = 0x9b4;
            }
          }
          lVar4 = __ieee80211_get_channel(*(undefined8 *)(lVar4 + 0x20),iVar3);
          if (lVar4 == 0) {
            return 0;
          }
          if (param_2 + param_3 == pbVar5) {
            lVar4 = __netdev_alloc_skb(0,param_3 & 0xffffffff,0x2080020);
            if (lVar4 == 0) {
              return 0;
            }
            *(byte *)(lVar4 + 0x88) = *(byte *)(lVar4 + 0x88) & 0xf8 | 4;
            *(undefined8 *)(lVar4 + 0x28) = 0;
            *(undefined8 *)(lVar4 + 0x30) = 0;
            *(undefined8 *)(lVar4 + 0x38) = 0;
            *(undefined8 *)(lVar4 + 0x40) = 0;
            *(undefined8 *)(lVar4 + 0x48) = 0;
            *(undefined8 *)(lVar4 + 0x50) = 0;
            *(long *)(lVar4 + 0x28) = param_1;
            if (param_2 != (byte *)0x0) {
              *(void **)(lVar4 + 0x30) = *(void **)(lVar4 + 200);
              memcpy(*(void **)(lVar4 + 200),param_2,param_3);
              *(char *)(lVar4 + 0x50) = (char)param_3;
            }
            goto LAB_0012571c;
          }
          bVar1 = *pbVar5;
          lVar4 = *(long *)(param_1 + 0x160);
        } while (bVar1 != 0);
      }
    }
  }
  return 0;
}

