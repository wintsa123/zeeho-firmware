// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_tx_80211_status
// address: 0x102718
// body: available
// range: 0x102718-0x102913 inclusive
// range: 0x102918-0x102957 inclusive
// range: 0x10295c-0x10299b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_tx_80211_status(long param_1,long param_2)

{
  long *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long lVar4;
  ushort uVar5;
  long *plVar6;
  bool bVar7;
  long lVar8;
  
  _mcount();
  uVar5 = **(ushort **)(param_2 + 200);
  if ((*(uint *)(param_2 + 0x28) >> 0x15 & 1) != 0) {
    printk(&DAT_002b6098,atbm_log,uVar5,*(uint *)(param_2 + 0x28) >> 9 & 1);
    cfg80211_mgmt_tx_status
              (*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x300),param_2,
               *(undefined8 *)(param_2 + 200),*(undefined4 *)(param_2 + 0x78),
               *(uint *)(param_2 + 0x28) >> 9 & 1,0x2080020);
  }
  if (*(code **)(param_2 + 0x60) == (code *)0x0) {
    if (*(long *)(param_2 + 0x18) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x102914);
      (*pcVar2)();
    }
  }
  else {
    (**(code **)(param_2 + 0x60))(param_2);
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined8 *)(param_2 + 0x60) = 0;
  }
  if ((*(uint *)(param_2 + 0x28) & 0x80) == 0 && (uVar5 & 0xc) == 8) {
    bVar7 = false;
    if (*(int *)(param_1 + 0x240) == 0) {
      consume_skb(param_2);
      return;
    }
  }
  else {
    bVar7 = true;
    if ((*(int *)(param_1 + 0x240) == 0) && (bVar7 = true, *(int *)(param_1 + 0x244) == 0)) {
      consume_skb(param_2);
      return;
    }
  }
  lVar8 = *(long *)(param_2 + 200);
  if ((uint)((int)lVar8 - (int)*(undefined8 *)(param_2 + 0xc0)) < 0xb) {
    if (DAT_002d0998 == '\0') {
      DAT_002d0998 = 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x102958);
      (*pcVar2)();
    }
  }
  else {
    puVar3 = (undefined8 *)skb_push(param_2,0xb);
    *puVar3 = 0;
    *(undefined2 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 10) = 0;
    *(undefined4 *)((long)puVar3 + 4) = 0x28000;
    *(undefined2 *)((long)puVar3 + 2) = 0xb;
    if ((*(uint *)(param_2 + 0x28) >> 9 & 1) == 0) {
      uVar5 = (ushort)*(undefined4 *)(lVar8 + 4) & 1 ^ 1;
    }
    else {
      uVar5 = 0;
    }
    *(ushort *)(puVar3 + 1) = uVar5;
    *(undefined1 *)((long)puVar3 + 10) = 0;
    plVar1 = (long *)(param_1 + 0xdf8);
    *(undefined2 *)(param_2 + 0xb0) = 0x400;
    lVar8 = 0;
    *(short *)(param_2 + 0xb6) =
         (short)*(undefined8 *)(param_2 + 200) - (short)*(undefined8 *)(param_2 + 0xc0);
    *(byte *)(param_2 + 0x89) = *(byte *)(param_2 + 0x89) & 0xfc | 1;
    *(byte *)(param_2 + 0x88) = *(byte *)(param_2 + 0x88) & 0xf8 | 3;
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined8 *)(param_2 + 0x30) = 0;
    *(undefined8 *)(param_2 + 0x38) = 0;
    *(undefined8 *)(param_2 + 0x40) = 0;
    *(undefined8 *)(param_2 + 0x48) = 0;
    *(undefined8 *)(param_2 + 0x50) = 0;
    plVar6 = *(long **)(param_1 + 0xdf8);
    if (plVar6 != plVar1) {
      do {
        while ((((int)plVar6[0x18e] == 6 && ((plVar6[0x2e] & 1U) != 0)) &&
               ((((ulong)*(uint *)(plVar6 + 0x90) ^ 0x20) >> 5 & 1) != 0 || bVar7))) {
          if ((lVar8 != 0) && (lVar4 = skb_clone(param_2,0x2080020), lVar4 != 0)) {
            *(long *)(lVar4 + 0x20) = lVar8;
            netif_rx();
          }
          lVar8 = plVar6[0x2b];
          plVar6 = (long *)*plVar6;
          if (plVar6 == plVar1) goto LAB_001028a8;
        }
        plVar6 = (long *)*plVar6;
      } while (plVar6 != plVar1);
LAB_001028a8:
      if (lVar8 != 0) {
        *(long *)(param_2 + 0x20) = lVar8;
        netif_rx(param_2);
        param_2 = 0;
      }
    }
  }
  consume_skb(param_2);
  return;
}

