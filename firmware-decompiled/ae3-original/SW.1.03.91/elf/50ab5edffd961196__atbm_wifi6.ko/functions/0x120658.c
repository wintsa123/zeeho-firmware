// 功能：功能未能确认；可见对 _mcount、skb_clone 的调用。
// rea decompile_all
// name: ieee80211_monitor_start_xmit
// address: 0x120658
// body: available
// range: 0x120658-0x1207bb inclusive
// range: 0x1207c0-0x12084b inclusive
// range: 0x120850-0x120853 inclusive
// range: 0x120858-0x120923 inclusive
// range: 0x120928-0x1209d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ieee80211_monitor_start_xmit(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  undefined1 auStack_58 [48];
  ushort *local_28;
  int local_20;
  int local_14;
  
  _mcount();
  if (*(long **)(param_2 + 0x300) == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x120854);
    (*pcVar7)();
  }
  lVar12 = **(long **)(param_2 + 0x300);
  if (lVar12 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x12085c);
    (*pcVar7)();
  }
  pcVar13 = *(char **)(param_1 + 200);
  if ((*(int *)(param_1 + 0xd4) == 1) || (lVar9 = skb_clone(param_1,0x2080020), lVar9 == 0)) {
    if (param_1 == 0) {
      return 0;
    }
    lVar9 = param_1;
  }
  else {
    kfree_skb(param_1);
  }
  uVar2 = *(uint *)(lVar9 + 0x78);
  if ((7 < uVar2) && (*pcVar13 == '\0')) {
    lVar11 = *(long *)(lVar9 + 200);
    uVar4 = *(ushort *)(lVar11 + 2);
    if (uVar4 <= uVar2) {
      sVar6 = uVar4 + ((short)lVar11 - (short)*(undefined8 *)(lVar9 + 0xc0));
      *(short *)(lVar9 + 0xb6) = sVar6;
      *(short *)(lVar9 + 0xb4) = sVar6;
      *(short *)(lVar9 + 0xb2) = sVar6;
      if (uVar4 + 2 <= uVar2) {
        lVar1 = lVar11 + (ulong)uVar4;
        uVar5 = *(ushort *)(lVar11 + (ulong)uVar4);
        iVar8 = ieee80211_hdrlen(uVar5);
        if ((uint)uVar4 + iVar8 <= uVar2) {
          if ((((uVar5 & 0xc) == 8) && ((long)(int)((uint)uVar4 + iVar8) + 8U <= (ulong)uVar2)) &&
             (lVar11 = lVar1 + iVar8,
             (*(short *)(lVar1 + iVar8) == _rfc1042_header &&
             *(short *)(lVar11 + 2) == _DAT_002d25da) && *(short *)(lVar11 + 4) == _DAT_002d25dc)) {
            *(short *)(lVar9 + 0xb0) =
                 (short)CONCAT21(CONCAT11(*(undefined1 *)(lVar11 + 6),*(undefined1 *)(lVar11 + 7)),
                                 *(undefined1 *)(lVar11 + 6));
          }
          *(undefined8 *)(param_1 + 0x28) = 0;
          *(undefined8 *)(param_1 + 0x30) = 0;
          *(undefined8 *)(param_1 + 0x38) = 0;
          *(undefined8 *)(param_1 + 0x40) = 0;
          *(undefined8 *)(param_1 + 0x48) = 0;
          *(undefined8 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x28) = 0x81;
          iVar8 = ieee80211_radiotap_iterator_init
                            (auStack_58,*(undefined8 *)(lVar9 + 200),*(undefined4 *)(lVar9 + 0x78),0
                            );
          *(uint *)(lVar9 + 0x28) = *(uint *)(lVar9 + 0x28) | 0x40010000;
          if (iVar8 == 0) {
            while (iVar8 = ieee80211_radiotap_iterator_next(auStack_58), iVar8 == 0) {
              if (local_20 == 1) {
                bVar3 = (byte)*local_28;
                if ((bVar3 >> 4 & 1) != 0) {
                  if (*(uint *)(lVar9 + 0x78) < local_14 + 4U) goto LAB_0012078c;
                  skb_trim(lVar9,*(uint *)(lVar9 + 0x78) - 4);
                  bVar3 = (byte)*local_28;
                }
                if ((bVar3 >> 2 & 1) != 0) {
                  *(uint *)(lVar9 + 0x28) = *(uint *)(lVar9 + 0x28) & 0xfffeffff;
                  bVar3 = (byte)*local_28;
                }
                if ((bVar3 >> 3 & 1) != 0) {
                  *(uint *)(lVar9 + 0x28) = *(uint *)(lVar9 + 0x28) & 0xbfffffff;
                }
              }
              else if ((local_20 == 0xf) && ((*local_28 >> 3 & 1) != 0)) {
                *(uint *)(lVar9 + 0x28) = *(uint *)(lVar9 + 0x28) | 4;
              }
            }
          }
          if (iVar8 == -2) {
            skb_pull(lVar9,local_14);
            __rcu_read_lock();
            for (plVar10 = *(long **)(lVar12 + 0x1238); plVar10 != (long *)(lVar12 + 0x1238);
                plVar10 = (long *)*plVar10) {
              if ((((plVar10[0x2e] & 1U) != 0) && (plVar10 != (long *)*(long *)(lVar12 + 0x690))) &&
                 ((2 < *(int *)(plVar10 + 0x18e) - 4U &&
                  ((*(short *)(plVar10 + 0x1b4) == *(short *)(lVar1 + 10) &&
                   *(short *)((long)plVar10 + 0xda2) == *(short *)(lVar1 + 0xc)) &&
                   *(short *)((long)plVar10 + 0xda4) == *(short *)(lVar1 + 0xe))))) {
                if ((*(uint *)(*(long *)(plVar10[0x2c] + 0x13c0) + 8) & 10) == 0) goto LAB_00120914;
                __rcu_read_unlock();
                goto LAB_0012078c;
              }
            }
            if ((*(uint *)(*(long *)(*(long *)(param_2 + 0x9e0) + 0x13c0) + 8) & 10) == 0) {
              plVar10 = (long *)(param_2 + 0x880);
              if ((plVar10 == (long *)0x0) || ((*(uint *)(param_2 + 0xd00) >> 5 & 1) != 0)) {
                consume_skb(lVar9);
                printk(&DAT_002b8618,atbm_log,param_2 + 0xa00);
                __rcu_read_unlock();
                return 0;
              }
LAB_00120914:
              ieee80211_xmit(plVar10,lVar9);
              __rcu_read_unlock();
              return 0;
            }
            __rcu_read_unlock();
          }
        }
      }
    }
  }
LAB_0012078c:
  consume_skb(lVar9);
  return 0;
}

