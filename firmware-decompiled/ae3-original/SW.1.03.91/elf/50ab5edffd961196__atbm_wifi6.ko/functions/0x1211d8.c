// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: ieee80211_tx_pending
// address: 0x1211d8
// body: available
// range: 0x1211d8-0x121383 inclusive
// range: 0x121388-0x1213a3 inclusive
// range: 0x1213b0-0x1213db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_tx_pending(long param_1)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  long local_8;
  
  lVar1 = param_1 + 0x238;
  _mcount();
  __rcu_read_lock();
  uVar6 = _raw_spin_lock_irqsave(lVar1);
  uVar7 = (uint)*(ushort *)(param_1 + 0x6c);
  if (*(ushort *)(param_1 + 0x6c) != 0) {
    plVar12 = (long *)(param_1 + 0x1b8);
    plVar9 = (long *)(param_1 + 0xc08);
    iVar11 = 0;
    do {
      if ((*plVar12 == 0) && (plVar8 = (long *)*plVar9, plVar8 != plVar9)) {
        do {
          if (plVar8 != (long *)0x0) {
            *(int *)(plVar9 + 2) = (int)plVar9[2] + -1;
            lVar10 = *plVar8;
            plVar2 = (long *)plVar8[1];
            *plVar8 = 0;
            plVar8[1] = 0;
            *(long **)(lVar10 + 8) = plVar2;
            *plVar2 = lVar10;
          }
          if (plVar8[9] == 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1213a4);
            (*pcVar3)();
          }
          _raw_spin_unlock_irqrestore(lVar1,uVar6);
          local_8 = 0;
          lVar10 = plVar8[9] + -0xc70;
          if ((*(uint *)(plVar8 + 5) >> 10 & 1) == 0) {
            if ((*(uint *)(plVar8 + 5) >> 0xe & 1) == 0) {
              local_8 = sta_info_get(lVar10,plVar8[0x19] + 4);
              cVar4 = FUN_0011fb80(lVar10,plVar8,local_8,1);
            }
            else {
              cVar4 = FUN_0011fe40(lVar10,plVar8,1);
            }
LAB_001212b8:
            uVar6 = _raw_spin_lock_irqsave(lVar1);
            if (cVar4 == '\0') {
LAB_00121370:
              if ((long *)*plVar9 != plVar9) {
                uVar7 = (uint)*(ushort *)(param_1 + 0x6c);
                goto LAB_001212e4;
              }
              break;
            }
          }
          else {
            iVar5 = ieee80211_lookup_sta(lVar10,plVar8,&local_8);
            if ((iVar5 == 0) && ((local_8 == 0 || (*(char *)(local_8 + 0xab) != '\0')))) {
              if ((*(uint *)(plVar8 + 5) >> 0xe & 1) == 0) {
                cVar4 = FUN_0011fb80(lVar10,plVar8,local_8,1);
                goto LAB_001212b8;
              }
              cVar4 = FUN_00120158(lVar10,plVar8,local_8,1);
              uVar6 = _raw_spin_lock_irqsave(lVar1);
              if (cVar4 != '\0') goto LAB_001212c8;
              goto LAB_00121370;
            }
            consume_skb(plVar8);
            uVar6 = _raw_spin_lock_irqsave(lVar1);
          }
LAB_001212c8:
          plVar8 = (long *)*plVar9;
        } while (plVar8 != plVar9);
        ieee80211_propagate_queue_wake(param_1,iVar11);
        uVar7 = (uint)*(ushort *)(param_1 + 0x6c);
      }
LAB_001212e4:
      iVar11 = iVar11 + 1;
      plVar12 = plVar12 + 1;
      plVar9 = plVar9 + 3;
    } while (iVar11 < (int)uVar7);
  }
  _raw_spin_unlock_irqrestore(lVar1,uVar6);
  __rcu_read_unlock();
  return;
}

