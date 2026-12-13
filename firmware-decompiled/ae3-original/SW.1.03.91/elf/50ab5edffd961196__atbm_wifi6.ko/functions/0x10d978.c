// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: ieee80211_mgd_pre_sta
// address: 0x10d978
// body: available
// range: 0x10d978-0x10d9e3 inclusive
// range: 0x10d9e8-0x10db2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ieee80211_mgd_pre_sta(long param_1,long param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  short *psVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  long lVar11;
  
  lVar8 = param_2 + 0x38;
  _mcount();
  __rcu_read_lock();
  lVar6 = sta_info_get_rx(param_1,lVar8);
  if (lVar6 == 0) {
    __rcu_read_unlock();
    lVar6 = sta_info_alloc(param_1,lVar8,0x24000c0);
    if (lVar6 == 0) {
      uVar5 = 0xfffffff4;
    }
    else {
      lVar11 = *(long *)(*(long *)(*(long *)(param_1 + 0x160) + 0x20) +
                         (ulong)*(uint *)(param_2 + 0xc0) * 8 + 0xf8);
      if (*(long *)(param_2 + 0x98) == 0) {
        uVar5 = 0;
      }
      else {
        uVar3 = *(uint *)(lVar11 + 0x18);
        pbVar10 = (byte *)(param_2 + 0x78);
        pbVar2 = (byte *)(param_2 + *(long *)(param_2 + 0x98) + 0x78);
        uVar5 = 0;
LAB_0010da3c:
        do {
          if (0 < (int)uVar3) {
            uVar9 = 0;
            psVar7 = (short *)(*(long *)(lVar11 + 8) + 4);
            do {
              if (((psVar7[2] & 1U) == 0) && ((ushort)((*pbVar10 & 0x7f) * 5) == *psVar7)) {
                pbVar10 = pbVar10 + 1;
                uVar5 = uVar5 | (uint)(1L << (uVar9 & 0x3f));
                if (pbVar2 == pbVar10) goto LAB_0010da8c;
                goto LAB_0010da3c;
              }
              uVar1 = (int)uVar9 + 1;
              uVar9 = (ulong)uVar1;
              psVar7 = psVar7 + 6;
            } while (uVar1 != uVar3);
          }
          pbVar10 = pbVar10 + 1;
        } while (pbVar2 != pbVar10);
      }
LAB_0010da8c:
      *(uint *)(lVar6 + ((ulong)*(uint *)(param_2 + 0xc0) + 0x400) * 4) = uVar5;
      *(undefined1 *)(lVar6 + 0xfc8) = 1;
      uVar5 = sta_info_insert(lVar6);
      if (uVar5 == 0) {
        __rcu_read_lock();
        lVar8 = sta_info_get_rx(param_1,lVar8);
        if (lVar8 == 0) {
          uVar5 = 0xffffffff;
          __rcu_read_unlock();
        }
        else {
          uVar5 = *(byte *)(lVar8 + 0xab) ^ 1;
          __rcu_read_unlock();
        }
        return uVar5;
      }
      printk(&DAT_002b6c28,atbm_log,param_1 + 0x180);
    }
  }
  else {
    bVar4 = *(byte *)(lVar6 + 0xab);
    __rcu_read_unlock();
    uVar5 = bVar4 ^ 1;
    printk(&DAT_002b6c08,atbm_log,uVar5);
  }
  return uVar5;
}

